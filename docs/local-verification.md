# Whole-module C-backed candidate

The local snapshot contains all gameplay VM instructions in qagame_program.c, all initialized game data in qagame_data.c, and a C execution backend in qagame_runtime.c. The builder packs the C table initializers and compiles the backend using MinModUrT's QVM tools. It preserves game memory layout and engine calls. The backend interprets the generated instructions. Recovering individual gameplay functions as readable C remains separate work.

From this folder with Python 3 and the local MinModUrT QVM tools:

    $env:PYTHONPATH = '..\GP15E-stock-forgiveness-dev'
    python -B rebuild_snapshot.py ..\preview-minmod-upstream\code\tools full-qagame-rebuild.pk3

The rebuild consumes the generated program, data and layout alongside the project decoder on PYTHONPATH. It does not read the original game PK3 or QVM.

The corrected source-only package loaded and initialized a local Casa dedicated match with 346 entities. In the instrumented comparison, the reference and C backend recorded 67/40/20 Benelli damage to Boa, Raven, and Mantis in order. In the first comparison, the C backend stopped after one hit. Its separate return stack corrected that mismatch with the compiled Windows VM.

This is a functional comparison candidate. Startup and frames have noticeable overhead and broader match parity remains open. The generated program and data contain upstream gameplay material. Keep them local pending permission. The installed test package and GitHub are unchanged.
## Follow-up comparison

The reference and C backend matched in all four additional cases. FR-F1 damage was 76/45/22 and SR8 damage was 100/60/30, with the same SR8 kill credit. Disabling Benelli penetration damaged only the first target. Setting second-hit damage to zero skipped the second target and still dealt 20 HP to the third.

A separate dispatch-order experiment preserved the 67/40/20 Benelli fixture result. Time from dedicated process launch to shot telemetry was 6.46 seconds on the current C backend and 5.39/5.36 seconds in two optimized runs. This measures the whole fixture startup and shot, not sustained frame performance. The modified backend was built into a source-only snapshot under hot-dispatch-experiment/source-snapshot. Only the instrumented fixture variant of that optimization has been exercised.

## Publication tree verification

The Windows build from the SOURCE tree produced the same gameplay QVM as the verified local candidate. SHA-256: b9d0882bccb746183d0a5cc145535b7be9756eede6570addb7f07d2b6deea264.

All 23 SQLite worker tests passed. The preview launcher initialized ut4_casa using a separately installed Urban Terror 4.3.4 dedicated executable and started the Python stats worker. The vendored MinMod engine source is included for building the engine. A fresh compilation of the engine executable itself was not part of this smoke test.

## Editable hook verification

The current default build compiles 14 named C functions. The dedicated C-edit comparison changed only the second-hit penetration policy in a disposable copy of reconstruction/penetration_policy.c. The unchanged fixture recorded 67/40/20 HP, and the edited fixture recorded 67/6/20 HP against the same three targets. The normal package booted Casa with the stats worker, and all 23 worker tests passed. This default build differs from the earlier byte-identical generated snapshot by design. Use -Baseline to build without the editable hook replacements.

## Expanded editable trace verification

The normal build now has 18 editable hooks. Four more trace functions are compiled directly from C: temporary entity skip, ordered entity relink, skeletal-ray setup, and skeletal scratch-buffer initialization. Dedicated tests with the default 100/60/30 percent hit scaling produced Benelli 67/40/20 HP, FR-F1 76/45/22 HP, and SR8 100/60/30 HP in target order. SR8 kill credit was verified. The earlier 67/6/20 result used an intentionally modified 10 percent second-hit policy in a disposable fixture and was never a default.

## Editable skeletal triangle vertex preparation

The normal build now compiles 19 named hooks. The vertex preparation hook replaces the stock in-function sequence that reads compressed frame vertices, interpolates them, and applies the model transform. This is an in-function hook, so the build validates the entry opcodes and resume instruction. The dedicated SR8 comparison still recorded 50 HP and then 30 HP on the same two right lower-leg targets as the stock reference. The baseline and editable variants built, and all 23 worker tests passed.

## Direct-link editable performance validation

The same Casa and three-bot dedicated workload spent 0.078 CPU seconds per five-second sample for the reference, 4.0 seconds for the whole-module C interpreter, and 0.17 seconds for the direct-link editable candidate. No SQLite worker was running. This is an isolated CPU sample, not client FPS or long-duration server benchmarking.

The direct-link path passed Benelli, FR-F1 and SR8 three-target damage checks, the SR8 kill credit check, and the lower-leg 50/30 HP comparison. A disposable C-only change to the second-hit policy changed the Benelli damage sequence from 67/40/20 to 67/6/20 without changing guest instructions manually. The direct-link no-hook baseline was byte-for-byte identical to the reference QVM.

## Node contact and hit selection

Both build modes now compile 21 named hooks. The new C segments calculate the hit point and surface normal, then preserve the nearest/farthest hit and zone values. The native dedicated tests recorded Benelli 67/40/20 HP, FR-F1 76/45/22 HP, and SR8 100/60/30 HP with correct kill credit. The interpreter test still recorded 50/30 HP on the same right lower-leg targets. All 23 Python tests passed.

## Generated whole-module C smoke test

The generator emitted 1,425 functions in 60 C files, with 59 functions using recovered computed jump dispatch. The candidate linked all 23 editable hooks and passed package validation. Both existing build modes reproduced their prior QVM hashes, and all 23 Python tests passed.

The bundled 4 MiB assembler limit required a larger local assembler. The resulting QVM contains about 20 MiB of compiled code. The stock dedicated engine's default JIT failed a zone allocation while loading it. With `vm_game 1` and `com_hunkMegs 512`, the engine loaded the candidate, started Casa, and connected Boa and Raven. This mode interprets the compiled QVM in the engine. The generated gameplay module itself contains no C opcode interpreter or original instruction table. This build is experimental and was kept in buildenv.

The generated build also ran the existing controlled SR8 penetration fixture. The three lined-up targets took 100, 60, and 30 HP, matching the direct-link reference. The same shooter received kill credit for the first target. This verifies one gameplay path across both builds. Broader behavioral parity and JIT performance remain open.

## Optional 40 Hz world updates

The project preview config defaults to 20 Hz and supports opting into 40 Hz through `sv_fps`. The earlier experimental package that accepted arbitrary rates is separate. The supported package keeps the stock fallback to 20 for unsupported values.

The compact JIT package started at both 20 and 40 Hz. Runtime tests also switched from 20 to 40 and confirmed that a request for 60 returned to 20 in the compact, direct-link, and interpreter builds. All three packages passed validation and all 23 Python source tests passed.

The integrated compact JIT fixture measured approximately 20 and 40 world frames per second. Benelli penetration did 67/40/20 HP at both rates. With penetration and explosive Benelli disabled, the first target took 67 HP and the other targets took no slug damage at either rate. The earlier 40 Hz prototype also matched the controlled gravity and floor-contact probe, SR8 and FR-F1 fixtures, and explosive Benelli splash. The manual Casa playtest found no noticeable change to grenades or jumps. These checks do not cover the cost of every optional feature when disabled.
