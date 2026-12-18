# C reconstruction workbench

The C files here contain the readable replacements for individual gameplay functions. Some files have multiple entry points selected by compiler definitions. Each link script documents which earlier local PK3 and compiled entry points it expects. The comparison tests record the original call sites and check behavior against specific intermediate local builds.

The main repository build uses the generated whole-module snapshot under gameplay and compiles the editable C hooks listed in gameplay/editable_hooks.json. Read [Editable gameplay hooks](../BUILD.md#editable-gameplay-hooks) before changing a hook. The main build is independent of historical intermediate packages. The workbench scripts are retained for continuing the function-by-function reconstruction. To reproduce their historical comparisons, supply the matching original and intermediate PK3 files from the local development archive. Those intermediate binaries and game test fixtures are not part of this source tree.

On Windows the compiler tools are under engine/code/tools. The general pattern for a leaf function is:

```powershell
q3lcc.exe -S -DQ3_VM -o routine.asm routine.c
q3asm.exe -vq3 -o routine routine.asm
```

Set PYTHONPATH to tools/python when running the Python link scripts.
