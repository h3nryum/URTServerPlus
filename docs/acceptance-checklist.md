# Logged acceptance test

Open **Launch logged RC acceptance.cmd** and choose 20 or 40 Hz and a Casa game mode. The launcher starts the local dedicated server and an isolated client, using cores 4 and 3. It leaves the base installation and your normal configuration alone. The server only binds to localhost. The run folder printed by the launcher holds both console logs, the game log, SQLite, the worker log and a **Stop server.cmd** shortcut. Type quit in the dedicated server console to stop it normally.

The local profile worker is included. Every launch creates a fresh database for a clean run. Restart and persistence checks require reusing a specific run database in a controlled test. The local acceptance launcher leaves official authentication off.

Suggested order

1. Try ordinary weapons and movement with the conservative defaults. Check the scoped/airborne behavior and ordinary landing injury.
2. Enable explosive Benelli, then compare direct damage, splash damage and blast jumps with HE and HK69. Confirm the first blast landing is protected and a normal fall still hurts. Repeat with an enemy and teammate.
3. Check the dedicated ammo/target fixtures for Benelli, FR-F1 and SR8 penetration and kill credit. Check stamina, wall jumps, knife and scope toggles independently.
4. Try the player commands, profile setup, stats, team controls and moderation while watching for actual private replies. The rebuilt executable verified private help, player list, stats, registration and role replies. Live authenticated permissions still need acceptance.
5. Try moving-target rewind, captures and a populated CTF or Bomb session at 20 and 40 Hz. Keep 60 Hz and above in the network lab until they have a separate release decision.

The build is pending Henry's acceptance. If accepted after the open checks are addressed, reuse the verified engine and QVM with acceptance-only diagnostics disabled, run a final smoke and clean-install check, then prepare public RC1. No public tag has been created.

The exact acceptance executable and package passed the automated Casa route at 40 Hz, including flag pickup and capture. This executable omits the smoke-only weapon event trace, so firing and damage results from other fixtures are not credited to this run. See tests/casa-smoke-40-180925/results.json.
