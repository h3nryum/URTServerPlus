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
