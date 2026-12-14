# Editable gameplay hooks

The standard Build-Qagame.ps1 command compiles the C functions listed in gameplay/editable_hooks.json from reconstruction and links them into the runtime. Edit a mapped C function, then build into a fresh output directory. There is no bytecode offset to edit for a behavior change at an existing hook.

For example, reconstruction/penetration_policy.c receives the number of preceding hits and the two server-configured percentages. It is called through the penetration_damage_scale hook. Changing this C function affects both saved hits and the final hit. The project tested a temporary edit that forced 10 percent on the second target and observed the difference on a local dedicated match.

The editable registry currently includes penetration damage policy and hit capture, armor interpolation, explosion and radial damage calculations, Benelli splash health, blast launch protection, model hit publication and sorting, pose application, trace bounds, entity skip and relinking, model ray setup and scratch buffers, and skeletal triangle vertex preparation, intersection results, surface normals and hit points, nearest/farthest hit selection, and hit recording.

Each hook has a name, a source file, a C signature, and an internal linkage entry in the pinned generated snapshot. The builder checks the program fingerprint and each hook's entry before compiling. It supports function calls and named code segments inside an existing function. A segment receives explicit frame inputs and resumes at a verified instruction after the replaced range. An existing hook body may call new C helpers in its own translation unit. Introducing an entirely new hook still requires finding and validating its call site once. Keep editable hooks free of global storage until the runtime linker supports relocating it.

The bullet team-damage hook implements the stock teammate eligibility check and can take the existing early-return branch when friendly fire is disabled. The bullet feedback hook fills the existing hit event with shooter and target IDs, hit zone and position, weapon, damage and predicted lethality. Both hooks use the pinned server VM layouts.

The server tick-rate hooks share one C implementation for startup and live cvar changes. The preview config selects 20 Hz by default. The hooks also accept `sv_fps 40`, with the stock reset to 20 for any unsupported value. At 40 Hz the existing engine calls the world frame every 25 ms.

## Reconstruction size

The stock UrT 4.3.4 server gameplay VM contains 1,224 function entries. The current generated gameplay snapshot contains 1,425, including project additions. The editable reconstruction currently has 25 registered hooks across 18 C files. A hook can replace part of a function or a whole function, so hook count alone cannot measure how much stock gameplay remains.

Allow roughly 40–80 C files for the full editable gameplay module if related routines are grouped by subsystem. The QVM does not preserve the original source file boundaries. This estimate covers server gameplay and excludes the engine, client gameplay, headers, and tools.

## Generated whole-module C candidate

Run `Build-Qagame.ps1 -Lifted -OutputDirectory <fresh build directory>` to generate and compile the experimental C implementation. Each recovered function has a C body. Conditional branches become C conditions and labels, while indirect calls and computed jump tables retain explicit dispatch. The common runtime handles the engine ABI and the original gameplay memory layout. The build also compiles the handwritten editable hooks. It packages gameplay data without the original instruction table or C opcode interpreter.

The generated C is in the build directory under `lifted/`. Pass that directory to `-LiftedSourcePath` with `-Lifted` and a fresh output directory to compile local C edits without regenerating the files. Reuse the directory with the same gameplay snapshot, hook registry, and build options. Regenerate after changes to hook entry points. The C is grouped in batches of 24 function entries, so the filenames reflect generation order. Numeric labels and VM memory offsets still need meaningful names, types, and subsystem boundaries.

The compact candidate fits within the bundled assembler's 4 MiB image limit and runs in the stock Windows dedicated server's JIT mode.

Use Build-Qagame.ps1 -Baseline with a separate output directory to build the generated snapshot without editable replacements for comparison. The stock gameplay still represented by the generated program runs through the C execution backend. The linked C hooks replace their registered paths during execution.

## Direct-link build for performance tests

Run Build-Qagame.ps1 -Native to link compiled C hooks into the normal UrT QVM. The stock-format QVM comes from the generated source snapshot, with the original game data layout. The direct-link build uses the same named registry and resolves guest call stubs internally. The whole-module C interpreter remains available with the default build.

Use Build-Qagame.ps1 -Native -Baseline for an exact stock-format reconstruction of this project's known reference input, with no editable hook replacements. This command does not read an original PK3.

