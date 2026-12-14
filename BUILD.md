# Building and editing RC1

On Windows, install Visual Studio with Desktop development with C++, the v145 toolset and Windows SDK, plus Python 3.10 or newer.

```powershell
.Build-Server.ps1
.Test-Source.ps1
```

Run the same command in RUN-SERVER.md from the produced `out/server` directory. You can pass `-MSBuild`, `-PlatformToolset`, `-WindowsSdk`, or `-OutputDirectory` to select installed tools and a new build destination. Use `Build-Qagame.ps1` for a QVM-only rebuild and `Build-Engine.ps1` for an engine-only rebuild.

- `engine/code` is the exact accepted engine source, based on the pinned MinMod revision described in NOTICE.md.
- `gameplay/lifted/group_*.c` contains executable C functions for the lifted gameplay module. `reconstruction/` contains the smaller named C hooks. `gameplay/editable_hooks.json` maps those hooks to their call sites.
- The default QVM build compiles the checked-in editable C functions. The generated program and initialized data also remain in the tree for mapping, regeneration and comparison. Generated functions retain the original VM calling conventions and memory layout, so they are more low-level than handwritten gameplay C.
- The original game QVM, stock assets and game download are not required to build the server module. Stock game assets are required to run maps. The bundle does not include them.
- The QVM tools are bundled under `engine/code/tools`. The increased-capacity assembler used for the shipped QVM is accompanied by its C source under `engine/code/tools/large-assembler`. Run its build script from a Visual Studio developer prompt to rebuild that tool.
- Keep changes to the emitted gameplay functions in the checked-in lifted tree. A generator run can replace those files, so review its diff before incorporating it.

The exact expected gameplay QVM hash is in **build-manifest.json**. A specific MSVC version and checkout path can affect a rebuilt Windows executable, so the manifest also lists the hash of the executable shipped in the binary release.
