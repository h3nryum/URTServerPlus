# URTServerPlus v0.1-rc1

Server-side gameplay, administration, and SQLite player stats for Urban Terror 4.3.4. This is a Windows release candidate for public server testing. It requires a separately installed copy of Urban Terror 4.3.4 and Python 3.10 or newer.

## Run a local server

```powershell
python -B tools/run-server.py --game 'C:/Games/UrbanTerror43'
```

Connect with the original Urban Terror client at `127.0.0.1:27960`. The dedicated server console accepts `quit`. The launcher also writes a **Stop server.cmd** shortcut in the runtime directory. Config and SQLite data are saved in that runtime.

The server defaults to FFA on Casa at 20 Hz. Use `--rate 40` for the opt-in 40 Hz mode, `--mode ctf` or `--mode bomb` for those modes, and `--runtime` to select a dedicated writable directory. The launcher starts the SQLite worker and prepares the ban snapshot.

Optional ACK, snapshot, movement and frame diagnostics are off. Standard console and match file logging are also off in the supplied config. SQLite stats, profiles and moderation data continue to persist. Set `logfile 2` and `g_log "urtserverplus-games.log"` in the runtime config if you want ordinary server logs.

## Public hosting

Start with a clean Urban Terror installation and a fresh writable runtime. For public hosting, choose your bind address and public dedicated mode explicitly.

```powershell
python -B tools/run-server.py --game 'C:/Games/UrbanTerror43' --runtime 'C:/URT/rc1-runtime' --bind 0.0.0.0 --public
```

The first local player can use `!setupadmin` to establish the initial superuser. Check your runtime config, permissions, and backups before opening the server to players. Report issues with the map, game mode, server rate and reproduction steps.

## Build from source

The source tree has the Windows engine code, generated editable C gameplay functions, named C hooks, Python worker, and QVM tooling. See **BUILD.md** in the source tree. The release archive contains the Windows executable and server QVM. It contains no game assets or modified client QVMs.
