# Build, verify and release

Use a fresh checkout on a local disk. VERSION controls the installation folder, title, manual and artifact names. The Linux and Windows build entry points produce separate packages.

## Linux

Run `bash build-linux.sh` on x86-64. Setup checks system Python 3.10 or later with Tk and SQLite, xdg-open, GCC, make, unzip and zlib headers. It invokes apt or dnf for missing packages. For other distributions install equivalent development packages first. Do not run the whole build as root.

The build compiles q3lcc and q3asm in temporary storage, prepares bot hooks, rebuilds the server QVM, then compiles the dedicated engine and the desktop launcher. The system Python interpreter is /usr/bin/python3. The binary's glibc requirement depends on the build host. Rebuild locally if needed.

## Windows

Open PowerShell in the source root and run `.\Build-Windows.ps1`. Python with Tk, Visual Studio C++ tools, a Windows SDK and the .NET Framework 4 compiler are used. Missing Python or MSBuild starts WinGet unless -NoInstall is supplied. If an existing toolchain lacks the SDK, add it through Visual Studio Installer. The local gameplay build uses the repository's existing Windows QVM utilities. Use -SharedGameplay only with an already verified out/zzzz_urtserverplus.pk3 made from the same revision. Build-Server.ps1 with no arguments forwards here. Explicit legacy parameters and the baseline switches on Build-Qagame.ps1 are for historical comparisons.

## Automation and isolation

Push, pull request and manual dispatch trigger .github/workflows/build.yml. Linux builds the shared PK3 once. Windows downloads that artifact, builds native programs and runs verification. After both jobs pass the source job archives the exact checkout. Download the workflow artifacts and verify the inner ZIP against its SHA-256 sidecar. No release token or automatic publication is configured.

Use `python -B automation/check_source.py` for a fast service and source check. To repeat packaging after a build run `python -B automation/package.py`. Set PLUS_GUI_TEST=1 in a graphical desktop to add Manager startup checks. CI uses Xvfb on Linux. Tests run in disposable folders. Generated binaries, archives and the staging area belong under out/.

## What is supplied

The Windows QVM utilities are inherited compiler dependencies. Linux builds them from source. The C# launcher reads the interpreter path recorded by Setup-Windows.cmd. Rerun setup after moving Python. The full HTML Atlas and floor reference are bundled resources. No player profiles, personal demo corrections or learned route cache are required. Set URT_GAME_DIR for a custom default game location.

## Gameplay changes

The project retains the reconstructed instruction table and initialized data. They are the fixed input to the editable hooks and lifted functions. Do not edit the table to silence a hash mismatch. Change the source and review the offset mapping, gameplay/editable_hooks.json, memory layout and expected QVM instruction count together. The count guard appears in suite/tools/check2411.py and gameplay/bots/check19.py. Rebuild twice and compare PK3 hashes on the same toolchain. Compiler warnings from reconstructed numeric expressions require review before changing arithmetic.

## Release checklist

1. Check that both platform jobs and the source job passed at the reviewed commit. Keep the source with the tested engine and gameplay packages.
2. Install into empty writable folders. Verify the H and server icons, Python discovery, first-launch backup, restoration and a clean shutdown.
3. Supply real game assets locally. Test a map change, console input, team chat !urtspver, 20 and 40 Hz and a remote stock client with sv_force40Snaps off and on.
4. Exercise 16 and 32 bots, a logging comparison, Atlas updates, Fix Run saving, history removal and restore. Confirm that logs, profile databases and learned data stay isolated.
5. Review notices, distribution permissions and the generated inventory. Publish only after approval. Desktop startup and idle console tests alone cannot establish gameplay compatibility.

## Updating the manual

Edit automation/guide-template.html for both editions. Change the chat command section directly in GUIDE.md between its markers. Run `python3 -B automation/github_guide.py` after changes to either edition, the version, the preset or the catalog. Source validation checks for drift. Offline inventories and checksums are generated separately for each platform.

## Editable gameplay hooks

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
