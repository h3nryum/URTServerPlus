URTServerPlus @RELEASE@   /   Stock and Plus Performance Lab
Windows x64 and Linux x86-64 preview (glibc 2.34+) • Urban Terror 4.3.4 • Python 3.10+ with Tk

Windows: run Setup-Windows.cmd once. Open URTServerPlusManager.exe.
Linux: run bash linux-setup.sh once. Open URTServerPlus Manager from the
application menu. Run setup again if the folder moves. Linux builds use
apt or dnf for missing packages. Keep Python 3.10+ with Tk installed.

Open URTServerPlus-@RELEASE@-Guide.html in your browser or select Guide on Overview.
If you’re updating, stop the server, close the manager and back up the
entire installation. Extract the update ZIP into the folder containing
URTServerPlus.pyw. Keep the supplied managed preset and reapply personal
changes through the manager. See the guide for verification and rollback.

Movement intelligence
g_plusMoveIQ 1 enables drift correction, earlier crouching, side checks,
sustained air steering and short-term escape memory. Use 0 for baseline.
g_plusWallProbe 0 leaves the experimental wall input off. A value of 1
allows one extra jump request near a side wall during an assisted hop.
Success depends on the map and game physics. Keep this off in normal play
until verified. Neither setting changes player physics or bot aim.

Pre-URTPlus config backups
Open Overview and choose your game folder. Config backups lists original
paths and dates. The manager checks known folders at startup and before
managed launches. It saves the first copy of each loose CFG or INI found
in supported locations, even after an update. It cannot recover older
versions already lost. The backups live outside this installation in
%LOCALAPPDATA%\URTServerPlus\Pre-URTPlus. Keep that folder private.
Close clients and servers before Restore selected. The manager saves
current files separately before replacing them. Export all to ZIP creates
a portable copy of the original files. See the guide for coverage.

Lab verification
Select a trial row to see the specific reason for an incomplete run.
Check sessions/test/verification.log and end.json in that trial. The Lab
verifies map, CTF and bot slots through the live console even when UDP
status is incomplete. It checks sv_fps at startup and finish.

Custom server console
Launch from Custom server to open the manager Console. The manager hides
the supported UrT console and reads its output buffer. Commands such as
status go through the input box. Select Show server window to inspect
the native window, then clear the checkbox to hide it. This applies to
the custom server you launched. Independent servers are left alone.
A brief startup flash can occur. Pipes remain available for other engines.
Use All for troubleshooting. Fast buffer resets can drop lines. Keep game
logging enabled when you need a complete recording.

Quick test
Set the game folder in Overview and open Lab. Check setup launches no game.
Quick test starts immediately using the first map and the Bots field.
For example, 6 or 12 gives four one-minute trials. 6,12 gives eight. Include stock doubles
the count. Quick test compares logging off and on at both 20 and 40 Hz.
Long queue settings do not apply. Leave players out during measurement.
Setup and export count toward the 30-minute cap. The worker requests a stop
at 28 minutes and closes the private process group at 30. The last trial may
be incomplete. Open report for completed results. Review & start runs the
ordinary queue with no 30-minute cap.

Logging overhead
Edit lab-bots.txt beside URTServerPlus.pyw. Enter 6 for 3v3, 12 for 6v6,
or 6,12 to run both in sequence. Save, then click Reload counts in Lab.
For a single queue just change Bots on screen. This file only sets Lab
defaults. Overview has its own roster selector.
Choose Logging off vs on for Plus alone. L pauses console file writes
during measurement and disables replay, movement, timing and diagnostic
recording. P enables those feeds. Startup and shutdown checks remain.
The process sampler and report writer run on both sides. Compare P minus L.
Off trials have no gameplay telemetry for learning or replay. The trial
copies are isolated from normal sessions. Allow extra space for full logging.

Stock and Plus performance
Overview offers 20 or 40 Hz. In Lab choose 20, 40 or Both. Stock matrix
selects Stock + logging and both rates while preserving the Bots field.
Each count and rate runs S, E, L and P. Stock vs Plus omits L and uses
ordinary staged Plus recording settings.
Use a clean stock game folder with a native stock dedicated server. Local tests verify
the reported CTF map, player count and sv_fps. The requested rate is not
a guarantee of frame delivery. Unsupported rates are excluded from pairs.
S = stock engine + stock game. E = Plus engine + stock game. Both use Tiger.
P = full Plus with Plus bots. Keep humans out. Stock files are supplied by
the host. Hashes identify inputs and do not authenticate the installation.
The lab reports server process measurements. Worker, client and launcher
costs are outside this process. Process I/O includes cached and other
transfers. Timing samples on Plus are maxima over reporting windows.
Open report.html for comparisons, process timelines and percentiles.csv.
All CVARs and the offline manual support URTServerPlus only filtering.
Optional gameplay settings require a compatible game module.

Getting started
Extract the full package into a writable directory and open the Manager launcher.
Choose the folder above q3ut4 and the game client. On Overview, start four
bots on ut4_casa. Join game or enter /connect 127.0.0.1:27970 in the client.
Inform players about recording before play. Use Stop & process after play.
Use archive in Users & stats before the first launch only if you intend to
initialize the new shared database from one trusted older session.

Console
The Console dropdown defaults to Quiet. It filters telemetry and routine
game events while keeping warnings, errors and normal command output.
Alerts only keeps commands, warnings and errors. Silent suppresses all new
manager console lines, even errors. Switch to Quiet before troubleshooting.
All and Telemetry include high-volume records received while those filters
are selected. They do not backfill earlier hidden output. Mode is saved
when you close the manager normally. The choice changes only the display.

Keep logfile 2 and the recording controls intact for a full data capture.
The live session still writes q3ut4/qconsole.log. Atlas, movement learning,
route scoring, Fix Run suggestions, replay rebuilding and session reports
need those records. Turning off the replay stream separately drops recorded
frames. Hidden windows and filters do not eliminate engine formatting or
disk writes. The native engine console is separate from the manager.

Overview > Compress finished logs is enabled by default for managed runs.
After successful processing it writes qconsole.log.gz and checks decompressed
bytes against the original before removing the plaintext file. Leave it off
for external programs that require qconsole.log. Built-in Fix Run suggestions
and replay rebuilding accept both formats. The setting does not remove
existing logs or compress replays, independent Fix Runs or the SQLite data.
Keep sessions and backups private.

Workshop
Choose a template and click Load preset. Edit one numeric assignment per
line. Type g_plus and press Tab or Ctrl+Space to complete a name. Double-click
a suggestion for a specific match. Use // for comments. Check validates the
assignment format, duplicate names, known names and selected mode values.
Engine-specific ranges and behavior still require in-game verification.
Save as CFG stores your own file. Open CFG loads it. The editor saves a
working draft under workshop when the manager saves the workspace.

Stage for Overview queues supported managed CTF settings. Review the values
and start a new session. Stage for Custom server queues values for your own
dedicated executable. Check the base CFG and map order in launch preview.
Both buttons share staged settings and only replace named keys. To keep
experiments separate, save and load named profiles. No preset executes while
typing. Custom mode support depends on the selected server and game module.
For arbitrary commands, strings and scripts use Config Explorer.

Team tactics
g_plusTactics 1 is on in the managed profile. Use g_plusRoutes 1 for
automatic lane selection. Forced lanes, combat aim and ordinary recovery
are unchanged. Try the Team tactics preset and compare the same match with
only g_plusTactics set to 0. Keep the same learned data for comparisons.
A cluster requires three different victim slots killed by opponents within
45 seconds and within 192 horizontal and 64 vertical units of a recent bot
loss on the proposed lane. That bot must have used the route within 3 seconds.
Only a CTF crossing with valid route choices can be diverted. A new crossing
can choose a different lane. Existing reachability checks still apply.
This is temporary team memory, not a permanent door blacklist. Look in
summary.txt under team risk diversions for attempted changes. A diversion
does not guarantee that an alternate entrance is reachable.

Performance Lab
Set the game folder and local port on Overview, then open Lab. The default
test compares recording off and on with six then twelve bots on ut4_casa.
Review & start runs four trials in sequence. Allow ten minutes per side plus startup
and processing. The clock starts after the roster and rate checks. Leave the manager open and keep players out. Stop queue ends
the current test and exports its partial session. Cancelled runs are unpaired.

Enter comma-separated maps and bot counts (any whole number from 0 through 64). Three maps and
Reload counts fill those fields. Repeats alternate A/B and B/A order. Allow
space for one private workspace plus recordings for each trial. Start small.
For overnight runs try three maps, 4 bots, 30 minutes and 2 repeats (6 hours
plus processing). Watch disk usage on the first pair before scaling up.

The movement test also enables smoothing, assisted jumps, recovery and
perception on both sides and disables wall trials. The wall trial enables
movement intelligence, assisted jumps and smoothing on both sides.
Comparisons use Overview's staged managed settings for both sides. Team
tactics and learned routes enable automatic lane choice. The tested feature
is off for A and on for B. Staged only runs a single configuration. Staged
vs Workshop adds your current managed CFG draft to B. Leave that draft
unstaged. Workshop comparisons support managed CTF only.
The lab fixes timescale at 1, removes match limits and enables recording
and timing except on L. Each trial starts from the same snapshot of routes, fixes,
movement and failure data. Stats and learning stay inside the trial folder.

Open report after each trial. Refresh the page to see further results.
In lab/<batch>, plan.json holds the queue, seed holds the starting files,
trials.csv lists observations and changes.csv holds valid B minus A pairs.
The report flags missing timing, CPU, unexpected movement slot counts and
startup setting mismatches. A map change, extended startup delay or rate mismatch interrupts a trial. Launch failures halt the queue.
Each numbered folder contains sessions/test with summary.txt, settings.csv,
launcher.log, recovery19.csv, timing and available replay files. Use All lab
runs to browse older batches. Normal sessions and player records stay separate.

CPU is measured for the server process only. Process sampling begins after the initial check.
Stall counts are reports, not unique obstacles. AAS areas identify locations
within the selected map. Diversions count attempted lane changes. Compare
multiple pairs and check route selections before drawing conclusions.
The Lab shares the installed game assets. The tests use one server at a time.

Offline checks
python -B tools/check249.py
python -B tools/check248.py
python -B tools/check247.py
python -B tools/check246.py
python -B tools/check245.py
python -B tools/check23.py
python -B tools/check22.py
python -B tools/check_workspace.py
python -B tools/check_history.py
Native Windows operation and lane changes during a live match need testing.

Lab storage and bot counts
The Lab launches installed engines directly. Stock uses the game engine from your game folder. Plus and the engine comparison use URTServerPlus.exe on Windows or URTServerPlus on Linux. Only Plus gameplay trials mount the installed gameplay PK3. The Lab builds the personality once per Plus batch. Temporary links or fallback copies are removed after each trial. The .lab-cache folder is cleared when the batch ends. Keep the installation unchanged during a batch. Each trial keeps separate settings, logs, player data and movement history.
For a fixed roster, leave bot_minplayers at 0 and choose the total bot count. For 32 bots, use 16 per team. Managed rosters of 16 or more join four at a time. If the Lab reports command overflow, check the trial console for disconnects before comparing results.
Offline check with python -B tools/check2410.py
