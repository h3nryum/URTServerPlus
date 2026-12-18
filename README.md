# URTServerPlus

## [Read the URTServerPlus User Guide](GUIDE.md)

[First match](GUIDE.md#run-your-first-match) · [Performance Lab](GUIDE.md#performance-lab) · [Movement Atlas](GUIDE.md#read-the-map) · [Fix Run](GUIDE.md#teach-a-correction) · [Commands](GUIDE.md#command-reference) · [CVAR catalog](GUIDE.md#cvar-catalog)

For the searchable offline guide, open **Overview → Guide** in the Manager. Each platform package includes the manual and a file inventory.

Run an Urban Terror 4.3.4 server, experiment with bot movement, and compare matches with the same starting conditions. The Manager brings server configuration, player statistics, the Workshop, Movement Atlas and Performance Lab together.

**RC24.12 · Release candidate** · [Build instructions](BUILD.md) · [Changes](CHANGELOG.md) · [Notices](NOTICE.md)

## Build a local copy

| Host | Run from the repository root | Output |
| --- | --- | --- |
| Linux x86-64 | `bash build-linux.sh` | Linux server, Manager and verified distribution in out/ |
| Windows x64 | `.\Build-Windows.ps1` | Win32 server, Manager and verified distribution in out/ |

Use a writable checkout. Prerequisite setup may ask for administrator credentials. A build does not need the commercial game data. To play, supply your own Urban Terror installation and choose the folder above q3ut4 in Overview. The H opens the Manager. The Urban Terror icon starts the server.

The included Actions workflow builds and tests packages for review. It does not publish releases. Treat both platforms as previews until a clean installation, a live match and an upgrade have passed on each.

## Where to make changes

| Path | Responsibility |
| --- | --- |
| engine/code | Windows and Linux engine sources, snapshot delivery, console and QVM tools |
| gameplay/bots | Movement, aim, perception, team tactics, memory layout and hook preparation |
| gameplay/lifted and reconstruction | Generated gameplay functions and reconstructed C inputs |
| tools/python and tools/run-server.py | Player services, command generation, launch and verification |
| suite/app | Manager, Workshop, Atlas, Fix Run, Lab, replay and history |
| desktop | Native launchers and Windows Manager icon |
| config and suite | Defaults, managed preset and distributable resources |
| automation and .github/workflows | Compilation, validation, manual generation and packaging |

Keep runtime data out of the checkout. Use the extracted distribution for play. Read [BUILD.md](BUILD.md) before editing gameplay offsets, generated code or the release process.
