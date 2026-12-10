URTServerPlus v0.1 — GP15B (Stage 2D)
=====================================
Server-side gameplay modification for Urban Terror 4.3.4.

WHAT IT DOES
Shoot grenades to detonate them or redirect their flight. Bounce, ground lift,
friction and weapon-specific impulses allow grenade juggling and "Flubber physics".
HE and HK69 have independent impact, fuse, radius and launch-speed settings.
Damage and player knockback can be tuned separately, including harmless kicks
and grenade jumping with different friendly and enemy damage.
Nuke projectiles can be redirected while retaining linear flight.
No modified client is required.

INSTALLATION
1. Stop your server and back up its configuration.
2. Extract the release into the Urban Terror root containing q3ut4.
3. Keep stock game files.
4. Run Start-URTServerPlus.cmd on Windows. For other executable names or Linux,
   use your existing dedicated executable with these arguments:
   +set dedicated 2 +set fs_game q3ut4 +set vm_game 2 +set sv_maxclients 16 +exec urtplus_server.cfg
5. Connect using a compatible stock client. Check server console for errors.

CONFIGURATION
q3ut4/urtplus_server.cfg: server name, slots, passwords, game mode and map.
q3ut4/urtplus.cfg: all URTPlus gameplay settings. Edit and run:
   exec urtplus.cfg
from the server console. This explicitly creates custom CVARs; they are not
all automatically registered. Use set NAME "VALUE" to change one live, and
NAME alone to inspect it. Save changes to the file for subsequent launches.
For remote administration use authenticated RCON. Do not share RCON passwords.
The launcher supplies 16 slots; update both launcher and server config when
changing slots, then restart the process. Keep map startup after config loading.

SHIPPED EXPERIENCE
CTF on Casa, 16 slots, 20 server FPS, no automatic bots, friendly fire off.
Grenade redirection enabled, customized ground impulses, friction 10%, stop
speed 5, ground lift 200, speed cap 10000. Impact detonation and combat
multipliers disabled. This is NOT a completely stock physics preset.

READ NEXT
SETTINGS_REFERENCE.txt — every shipped custom setting, units and interactions.
GAMEPLAY_PRESETS.txt — copy/paste examples and reset instructions.
SERVER_ADMIN_AND_TESTING.txt — server settings, diagnostics and limitations.
DEVELOPMENT_NOTES.txt — implementation, source layout and release provenance.

UNINSTALL
Stop server; remove the Stage 2D PK3, urtplus.cfg, urtplus_server.cfg and launcher.
Start with your original server config. Remove internal source/docs if desired.
Do not remove stock PK3s. Existing server.cfg and q3config.cfg are not replaced.

RELEASE STATUS
Stage 2D was tested by the project operator in gameplay, including harmless
kicks and bot stress testing. Not every setting combination has been tested.
Windows launcher has not been independently runtime-tested here.
C4, neural bots, new client gear and future game modes are not supported features
of this release. Historical code may remain in the binary and source archive.
Modified proprietary game bytecode: verify applicable redistribution permissions
before publishing. No claim of official Urban Terror endorsement.
