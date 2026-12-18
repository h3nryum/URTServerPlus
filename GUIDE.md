# URTServerPlus User Guide

**RC24.12** · [Project home](README.md) · [Build from source](BUILD.md)

Open **Overview → Guide** in the Manager for the searchable offline edition, filters and checksums for your installation.

[Setup](#welcome-to-urtserverplus) · [First match](#run-your-first-match) · [Lab](#performance-lab) · [Atlas](#read-the-map) · [Fix Run](#teach-a-correction) · [Replay](#replay-a-match) · [Commands](#command-reference) · [Troubleshooting](#resolve-common-problems) · [CVAR catalog](#cvar-catalog)

## Welcome to URTServerPlus

### Server options

With sv_fps 40, set sv_force40Snaps 1 to allow up to 40 snapshots per second for remote stock clients. Bandwidth limits still apply. The option defaults to 0. In team chat, !urtspver displays the team command build.

### Choose your desktop

<b>Windows x64</b> · Extract into a writable folder. Run Setup-Windows.cmd once. It checks Python and Tk, starts WinGet if needed and connects the launcher to pythonw. Open <b>URTServerPlusManager.exe</b> with the H icon. The Urban Terror icon belongs to <b>URTServerPlus.exe</b>.

<b>Linux x86-64 preview (glibc 2.34+)</b> · Run <code>bash linux-setup.sh</code> from the extracted folder. Open URTServerPlus Manager from the application menu or run <code>./URTServerPlusManager</code>. The server entry asks for the game folder and starts a local four-bot session. For managed sessions and backups, use Overview. Run setup again after moving the folder.

Both launchers use Python 3.10+ with Tk. Keep the distribution together. The game data is separate. Choose the folder above q3ut4. The Linux server uses the native <code>URTServerPlus</code> executable. Stock Lab comparisons require a matching native stock server.

### Before your first launch • Pre-URTPlus

Open the manager and select the folder above q3ut4 in Overview. Known game locations are checked when the manager opens. If no game is configured, selecting the installation starts the check. Open <b>Config backups</b> to inspect the original paths and dates. Check folders repeats the scan. A zero count means no matching files were found at the current locations.

The manager preserves the first bytes it sees for each loose CFG or INI file. It scans the installation and configured home folders, their q3ut4, baseq3 and selected game subfolders, and explicitly selected configs. It skips linked subdirectories. This excludes packaged settings inside PK3s and does not replace a complete installation backup. Launching a server outside the manager bypasses the check.

Copies stay local in <code>%LOCALAPPDATA%\URTServerPlus\Pre-URTPlus\originals.sqlite3</code>. Repeated launches verify the originals using SHA-256. A backup failure stops a protected launch or save. Resolve the folder or drive issue and retry. Keep the folder and any ZIP export private because settings can contain credentials.

### Restore one file or several

Close game clients and stop all servers. Choose <b>Overview → Config backups</b>. Use Ctrl or Shift to select files and click <b>Restore selected</b>. Confirm the paths. Before replacing files, the manager saves the current versions under <b>Before restore</b> alongside a paths.json index. Unrelated files and newly created settings stay in place. Reopen any edited files in Config Explorer. Export all to ZIP gives you an independent copy with a path index.

Run a match, follow the flag carrier across Casa and replay the winning move from the rooftops. Your first four bots are ready when you are.

### What you’ll need

- <strong>The full package</strong> — Your platform ZIP contains the manager, dedicated server, bot tools and Movement Atlas. Everything in this guide uses that one download.

- <strong>Urban Terror</strong> — Install Urban Terror 4.3.4 separately on your computer. Find the game folder that contains q3ut4. Look inside q3ut4 for zUrT43_qvm.pk3.

- <strong>Python with Tk</strong> — Install Python 3.10 or later with Tk. To check it, run this command in a terminal. Close the small test window once it opens.

```text
python -m tkinter
```

### Unpack and launch

- <strong>1</strong> — Extract the Windows or Linux ZIP. If you downloaded a GitHub Actions artifact, unpack the ZIP inside it too. Pick a folder you can write to, with room for replays. Keep the contents of the RC24.12 folder together.

- <strong>2</strong> — Open URTServerPlusManager.exe on Windows or URTServerPlus Manager from the Linux application menu. Look for Overview.

- <strong>3</strong> — Pin the Manager with the H icon for quick access. Leave the dedicated server in the installation folder.

> <strong>Ready to play?</strong> · Continue to Run your first match. You can leave the advanced settings alone.

## Make yourself at home

Overview is your starting point. From there, you can run the server, coach a bot through a tricky corner or settle the question of who got to the flag first.

### Set up your home field

- <strong>1</strong> — In Game folder, choose the directory just above q3ut4. In Client, select the executable you normally use to play Urban Terror. These fields tell the manager where to find maps and how to join a match.

- <strong>2</strong> — Choose ut4_casa and four bots. Give your setup a name like Friday Night CTF and click Save. Next time, pick the name and click Load.

### Find your way around

- <strong>Movement Atlas</strong> — Watch trails build across the map. Click a location to inspect it, or open History to manage saved observations. See Read the map.

- <strong>Fix Run</strong> — Show a bot how to duck under a pipe or turn through a doorway. Bring your best footwork. See Teach a correction.

- <strong>Sessions &amp; replays</strong> — Watch a match from the flag carrier’s perspective, then fly above the action. See Replay a match for camera controls.

- <strong>Users &amp; stats</strong> — Review players, performance and staff notes. Your managed matches share a player database. See Use the shared player record for account setup.

> <strong>Using an existing roster?</strong> · Before your first managed match, you can select a trusted session in Users &amp; stats and choose Use archive. This copies its owner, roles, stats and bans into a new shared database. It won’t overwrite an existing one.

## If you’re updating

> Pre-URTPlus protects the files present when the manager first sees each path. It cannot recover changes made before that first backup. Keep your install backup too.

Keep your maps, player records and hard-earned routes.

### 1 &nbsp; Finish the session

Stop the Lab queue or Fix Run. Use <b>Stop &amp; process</b> for a managed match. Wait for export to finish and close the manager.

### 2 &nbsp; Make a backup

Copy the entire server workspace to another folder. Include server-data, sessions, movement-cache, failure-zones, route-plans, generated-aas, manual-fixes, lab and workshop if present. Keep your custom CFG files.

### 3 &nbsp; Install

For a compatible update ZIP, extract into the folder containing <code>URTServerPlus.pyw</code> and replace the supplied files. For a fresh install, extract the full ZIP into its own folder. Keep the game installation separate. Reapply your preferences through the manager so the supplied bot settings stay available.

### 4 &nbsp; Check before hosting

Launch the manager, confirm the displayed version, game folder and port. Start a short local match. Verify the bot count, Atlas, player records and settings.csv. Stop and process once before scheduling a long run.

> <strong>Need to roll back?</strong> · Close the manager and open your backup from its own folder. Preserve any sessions created since the backup separately.

## Run your first match

Use this short local CTF test to verify the server, live navigation, recording and shutdown in one pass.

- <strong>1</strong> — Open Overview. Browse to the game folder, then choose your playable client executable. Check both paths point to your own installation.

- <strong>2</strong> — Select ut4_casa, 4 bots and port 27970. Choose All players for this test. Tell other participants that the server records movement, facing and inputs before they join.

- <strong>3</strong> — Click Start server once. Wait for the map to load. Open Console and send status. Expect two red and two blue Plus bots at skill 5. If no response appears, check the session’s qconsole.log.

- <strong>4</strong> — Select Join game. If the client is already running, enter the following in its game console. Substitute your configured port if you changed it.

```text
/connect 127.0.0.1:27970
```

- <strong>5</strong> — Spectate for a minute. Open Movement Atlas, select Casa if necessary and enable Movement → Bot trails. Look for blue samples. Use the mouse wheel to zoom around a crossing.

- <strong>6</strong> — Click Stop &amp; process. Wait until processing finishes and the session appears in Sessions &amp; replays. Select it, choose an HTML segment and click Watch replay.

> <strong>A successful first run</strong> · You have a dated session, a readable summary, movement evidence and a playable review page. Recording Off or Humans only with bots alone can leave you without a usable replay.

## Choose a launch workflow

Use Overview for the integrated local bot server. Choose Custom server when you need direct control of a different engine or configuration.

- <strong>Overview</strong> — Stages the packaged module and personality into an isolated session, uses shared users, starts the profile worker and processes recordings after shutdown.

- <strong>Custom server</strong> — Runs the executable, starting map and optional base CFG you choose. That engine controls the available features. The managed worker, training data and replay pipeline are not automatically added.

- <strong>Standalone tools</strong> — Start.cmd and Benchmark.cmd run separate test sessions. They can use the same movement files. Avoid running them alongside Overview on this installation.

### Save a repeatable test

- <strong>1</strong> — On Overview, select a map, bot count, replay mode and movement options. Enter a descriptive profile name such as Casa 4 baseline. Save, then Load and check the controls.

- <strong>2</strong> — Make one change. Save under a second name. Keep a copy of the session’s managed.json and the effective CFG alongside your performance results.

- <strong>3</strong> — To test another installed map mid-session, send the server command below. Wait for the new map, then verify the roster with status. A fresh Overview start is the reliable way to repeat the complete startup sequence.

```text
map ut4_abbey
```

> <strong>Port planning</strong> · Overview binds locally by default. The managed port can be changed. Leave 27971 for Fix Run. Public hosting and Internet exposure are outside this local workflow.

## Tune the bots

The included preset uses one Plus personality. Movement controls change decisions and inputs. A little hop looks promising. The landing speed tells you whether it paid off.

- <strong>Path smoothing</strong> — g_plusSmooth adjusts steering through route transitions. Compare Original heading and Smoothed heading in Atlas where steering telemetry exists.

- <strong>Strafe jumps</strong> — g_plusHop allows jump attempts. In hops.csv compare request, airborne, landing and cancel. Use the landing speed delta to check a particular hop.

- <strong>Independent aim</strong> — g_plusFreeLook separates intended travel from facing. Review in third person while a bot tracks an opponent and moves sideways.

- <strong>Recovery</strong> — g_plusRecovery enables recovery behavior. Look for repeated stalls and departures at the same approach. Check for a legitimate defensive hold before teaching a fix.

- <strong>Learned routes</strong> — g_plusLearned allows use of learned evidence. Timed crossings and successful recovery directions are separate from ordinary blue movement dots.

- <strong>Sprinting</strong> — g_plusSprint allows sprint decisions. The preset uses g_stamina 2. The launcher applies stamina again after loading the map.

### Test one change at a time

Run matching sessions with the same map, population and replay setting. Compare repeated trips in the same direction. Save the original profile before editing.

> <strong>What “learning” means here</strong> · The server uses rules, timed paths, saved outcomes and demonstrations. Replay exports provide observations for later analysis. This release does not train a neural network during a match.

## Movement intelligence

A clean flag run starts before the corner. Give bots room to steer, then check where they lose speed.

### Start here

Enable <b>Movement intelligence</b> on Overview and leave Path smoothing, Independent aim, Recovery and Strafe jumps enabled. The movement controller uses the intended path and velocity. It does not change weapon accuracy or grant extra speed.

### On the ground

When velocity carries a bot sideways, the controller checks a short corrective step before applying it. A change of direction invalidates the previous clearance check. At running speed, bots can check up to 112 units ahead for a supported crouching corridor. If a bot stops at a solid obstacle, it can test a steeper diagonal around either side. The geometry check excludes players. The final path must also clear bodies.

### In the air

Assisted jumps hold a strafe direction briefly when aligned. A course error can override the hold. Compare the median horizontal gain in the Lab with individual landings in hops.csv.

### When progress stops

At three seconds the bot can request a fresh route. The local recovery search lowers the score of up to four recently attempted directions. This memory clears with displacement or combat. A narrow exit remains eligible if it is the only safe way out.

> <strong>Experimental wall input</strong> · Use Lab → Wall jump trial. During an assisted hop, a nearby vertical wall and a supported path away from it can trigger one extra jump request. A request does not prove the game accepted a wall jump. Check the replay. Leave g_plusWallProbe at 0 for ordinary play.

### Team tactics

With g_plusRoutes 1 and g_plusTactics 1, three distinct teammates lost in a small area within 45 seconds can prompt an alternate CTF lane. A recent bot crossing must tie the losses to that lane. Check the diversion count and available route plans before drawing conclusions.

## Performance Lab

Compare two settings with the same starting memory and one local server at a time.

### Quick test • 30-minute limit

Choose your game folder on <b>Overview</b>, then open <b>Lab</b>. Enter one map in the <b>Maps</b> field. If you list several, Quick test uses the first.

### What goes in the Bots field?

Enter any total from 0 through 64. Zero measures an empty server. Odd totals give Blue one extra bot. A full 64 leaves no spectator slot. The Lab checks the live roster before measuring.

- <strong>6</strong> — Run 3 vs 3.

- <strong>12</strong> — Run 6 vs 6.

- <strong>6,12</strong> — Run both sizes in sequence. Type the comma between the numbers. The counts are totals across both teams.

Keep players out. Select <b>Check setup</b> to inspect the map, navigation file presence, game packages and local port without launching a match. This check cannot verify live bot movement.

Select <b>Quick test</b> to start immediately. It uses the first map and up to two bot counts, both 20 and 40 Hz, one minute per trial, and one repeat. It ignores the long queue’s duration, comparison and rate selectors. With one bot count you get four minutes of measurements. With both counts you get eight. <b>Include stock</b> adds the stock engine and Plus engine baselines with stock gameplay, doubling those times. The supplied counts then produce 16 minutes of measurements.

Startup, map loading, validation and export count toward the 30-minute wall-clock limit. At 28 minutes the worker requests a stop and allows time to finish processing. At 30 minutes it closes the private test processes. The last trial may be incomplete. Open report to review finished trials. Treat short runs as a check for large differences. Longer runs give more reliable extreme percentiles. Review &amp; start runs the standard queue without this cap.

app/quick247.py builds and supervises the short queue. tools/check247.py tests its setup and deadline handling offline.

### Shared files and private results

The Lab launches installed engines directly. Stock uses the game engine from your game folder. Plus and the engine comparison use URTServerPlus.exe on Windows or URTServerPlus on Linux. Only Plus gameplay trials mount the installed gameplay PK3. The Lab builds the personality once per Plus batch. Temporary links or fallback copies are removed after each trial. The .lab-cache folder is cleared when the batch ends. Keep the installation unchanged during a batch. Each trial keeps separate settings, logs, player data and movement history.

For a fixed roster, leave bot_minplayers at 0 and choose the total bot count. For 32 bots, use 16 per team. Managed rosters of 16 or more join four at a time. If the Lab reports command overflow, check the trial console for disconnects before comparing results.

### When a trial cannot verify the server

Select the trial row to see its status. The Lab reads the live map, CTF mode and connected bot slots from a fresh server console response at the start and finish. UDP status provides additional checks. Open the trial’s sessions/test/verification.log for the last check and end.json for the result. These files omit names and network addresses from the roster.

For a map mismatch, check the map name and the startup CFG. CTF requires game type 7. For a short roster, inspect qconsole.log or its gzip archive for bot load errors and check the map’s AAS. A local UDP timeout on its own can be harmless if console verification succeeds. If no console response arrives, inspect launcher.log and the server console log.

### Measure logging overhead

Open <code>lab-bots.txt</code> beside the launcher. Type <b>6</b> for three per team, <b>12</b> for six per team or <b>6,12</b> for two separate sizes. Save and click Reload counts in Lab. Change Bots directly for one queue. Overview has its own roster selector.

Choose Logging off vs on. At one rate, one map and one repeat the supplied counts produce four trials. Select Both for eight. L pauses console logging during measurement and disables replay, movement, timing and bot diagnostic recording. P enables those feeds. The process sampler, startup audit and shutdown checks stay active. Quiet and Silent affect only the manager display.

In changes.csv, P minus L measures the cost of the combined recording settings on the dedicated process. Compare CPU, memory and process writes. Missing gameplay measurements on L are expected. These isolated runs leave the normal training cache alone. Use short runs first to check storage use. The offline check is tools/check246.py.

### Compare movement

Set the game folder and port in Overview. Open Lab, choose Movement intelligence, enter ut4_casa, 4 bots, 10 minutes, 20 Hz and 1 repeat. Select <b>Review &amp; start</b>. A uses baseline movement and B enables movement intelligence. The Lab enables smoothing, hopping, perception, movement assistance and recovery, with wall trials off on both sides.

### Benchmark stock and Plus

Choose a clean Urban Terror installation containing the native stock dedicated server and zUrT43_qvm.pk3. Stock matrix selects Stock + logging at both rates and preserves the Bots field. It runs S, E, L and P. Choose Stock vs Plus for the three-way comparison without L. For a short test replace the bot list with 4 and set one minute. A single map then takes six minutes plus startup and shutdown. The full matrix takes 30 trials per map per repeat. Leave players out.

S uses your stock executable and game. E runs the Plus executable with the stock game. Both use Tiger. P runs full Plus with Plus bots. Settings, bot behavior and instrumentation can change the workload. Compare E against S to examine the engine and P against S to examine the entire setup. The Lab checks package conflicts and records hashes. Use original game files because hashes alone cannot establish provenance.

20 Hz targets 50 ms between simulation steps. 40 Hz targets 25 ms. The Lab requests the active sv_fps after startup and at the end. A mismatch excludes the run. A setting does not guarantee frame delivery. P10 and P90 are the lower and upper decile thresholds. Check sample counts before interpreting rare spikes. CPU percentages refer to one logical core. Process I/O includes cached transfers. Timing columns describe maxima per window on Plus. Stock does not provide the same internal traces.

Review builds.json, trials.csv, percentiles.csv, changes.csv and report.html inside the batch. Each trial stores its own performance.csv. Select a trial under Process timelines to inspect CPU, memory and I/O samples. The app/bench245.py module validates rosters and rates and creates summaries. Run python -B tools/check245.py to test the calculations offline.

### Queue an evening of tests

Choose Three maps or enter comma-separated map names. Use any whole number from 0 through 64. Three maps at 30 minutes each with one bot count and two paired repeats take six hours plus setup and export. Order reverses on even repeats. Keep the manager open and players out. Check disk space after the first pair. Each trial keeps its own home folder and recordings.

### Read the result

Open report after a trial and refresh while the queue runs. Changes show B minus A. Fewer 12-second stalls and recovery starts matter most when captures stay level or improve. Look for higher CPU, long frame gaps or slower landings. CPU is a percentage of one logical core. A blank jump gain means there were no measured landings.

### Trace a problem

Under All lab runs, open the batch. plan.json lists settings. trials.csv includes incomplete trials. changes.csv contains matched pairs. Open the numbered trial’s sessions/test folder for settings.csv, recovery19.csv, hops.csv, summary.txt, launcher.log and available replays. Match the reported AAS area to the same map in Atlas. Lab learning and stats stay separate from regular sessions.

> <strong>Stop queue</strong> · Allow shutdown and export to finish. A failed startup, missing timing, mismatched settings or unexpected movement slot count can exclude a pair. Inspect launcher.log and settings.csv before rerunning.

## Game mode Workshop

Pick a preset, tune it and save a CFG you can reuse.

### Make a first-to-five match

Choose CTF • First to five and press Load preset. Edit the time limit, then select Check. Type the beginning of a setting and use Tab or Ctrl+Space to complete it. Double-clicking a suggestion also works.

```text
// Short flag match
set capturelimit 5
set timelimit 12
set g_plusMoveIQ 1
```

Use one numeric assignment per setting. The editor accepts set, seta and // comments. Save as CFG creates a reusable copy. Choose Stage for Overview for managed CTF. For other game modes choose Stage for Custom server and verify the executable and CFG. Review the changes. Unspecified overrides remain staged. Staging does not change an active match.

### Compare an idea

Leave the draft unstaged and pick Staged vs Workshop in Lab. Use managed settings only. The Lab fixes timescale, match limits, recording and timing. Remove incompatible lines before comparing.

## Console and recording

Quiet keeps warnings and useful output visible while the server records movement.

Use Alerts only to focus on commands and issues. Silent hides even errors. Switch to All or Telemetry before reproducing a problem. The console filter controls the display. Keep logfile enabled for Atlas, training and replay tools.

### After the match

Overview → Compress finished logs verifies the archive before removing the plain copy. Look for q3ut4/qconsole.log.gz in completed sessions. Replay and Fix Run can read it directly. For manual inspection, decompress a copy. Compression does not reduce the space required during a live session. Tell participants about recording before play.

## Find maps and navigation

A BSP describes the game world. An AAS supplies navigation areas and links. The Atlas can display movement samples even when it has no navigation mesh.

- <strong>1</strong> — Check Game folder in Overview. Stop the managed server and any Fix Run. Choose Scan maps. The scanner examines game content under q3ut4 and its download folder, including maps found in PK3 archives.

- <strong>2</strong> — Check movement-maps/scan.txt. Select a map in Movement Atlas. A working navigation map shows area polygons. Hover a walkable surface to inspect its AAS number and floor.

- <strong>3</strong> — If the scanner reports missing AAS, supply a compatible bspc.exe from a trusted tool installation. Place it at the first location below or in the RC24.12 folder, game root, game tools folder or system search path. Run the scan again.

```text
tools/bspc.exe
```

- <strong>4</strong> — Allow conversion to finish. The compiler can take several minutes. Check generated-aas/&lt;checksum&gt; and the scan report. Restart the managed session to stage generated navigation.

### Why map versions matter

Checksums distinguish different builds of the same named map. Keep the matching BSP for replay review. A route taught on one build may be unsafe on another. Never rename cache keys to force a match.

> <strong>If geometry is missing</strong> · Confirm that you can load the map in the game. Check that the matching AAS is present or can be generated. Unsupported geometry and compiler failures may leave a points-only view.

## Read the map

Movement Atlas is the working view. Full HTML opens the separate browser viewer for additional map exploration and manual cache loading.

### Navigate and select

- <strong>Wheel / drag</strong> — Zoom around the pointer or pan. Fit returns to the map extent. Wait briefly after zooming for labels and sample sizing to settle.

- <strong>Hover</strong> — Read coordinates, an AAS area, a nearby portal or a stall summary in the status line. A portal is a navigation connection. An AAS ID identifies an area.

- <strong>Click</strong> — Replace the current selection. Aim at a visible sample, stall marker or surface. A ring indicates the selection.

- <strong>Ctrl + click</strong> — Add or remove individual locations. Multiple selections have numbered rings. The most recent location is highlighted. Right-click clears the set.

- <strong>Height</strong> — Enter a world Z value and press Enter. Areas intersecting that elevation and nearby samples remain visible. Click All to clear the filter.

### Find the oil pipe

Select ut4_oildepot. Enable Terrain → Areas and Movement → Bot trails, Stalls and Failure zones. Zoom to the approach. Hover for the area and elevation, then compare the route with the replay. Use one marker for Teach correction or several for History.

> <strong>Three different numbers</strong> · AAS 21125 is an area reference. A portal number describes a connection. A signed checksum identifies the map build. Record all available identifiers when reporting a problem.

## Choose useful overlays

Start with a question. Turn on the few layers that answer it, then add detail as needed.

- <strong>Terrain</strong> — Areas shows ground. Other areas reveals additional navigation volumes. Clusters colors connected groups. Portals and Portal IDs identify crossings. Area IDs appear when there is space. Links draws connections from the selected area.

- <strong>Movement</strong> — Bot trails shows floor samples. Bot colors separates slots. Players draws human tracks, position and facing when recorded. Stalls, Exits and Aborts distinguish events. Fixes shows saved routes. Failure zones marks persistent trouble spots.

- <strong>Routes</strong> — Best route draws the chosen path. Raw best shows its recorded trace. Direct, Alt A and Alt B show candidate routes when available. Original heading and Smoothed heading show steering samples.

- <strong>Direction</strong> — Choose Both ways, Blue → Red or Red → Blue. Casa’s Alt A and Alt B correspond to the portal 1 and portal 26 alternatives. Other maps may differ.

- <strong>Team / bot</strong> — Choose a team or slot to isolate session evidence. Summary stall markers can still represent multiple bots. For the aggregate view select Both teams and All bots and disable Bot colors and Session only.

### Compare a route with the recorded crossing

Use Casa, Blue → Red. Turn on Raw best and Best route. Near portal 12 the viewer can simplify the westbound kink. Check actual movement dots and replay before concluding that the bot followed the displayed line.

> <strong>Missing lines</strong> · A layer switch only displays available data. A map can have geometry without route plans, or samples without a qualified best route.

## Manage movement history

Open Movement Atlas → History. You can inspect counts while the manager is running. Stop and process the server before editing. Close standalone sessions that share this folder.

- <strong>1</strong> — Select a map. Click one dot or Ctrl+click several. Open History. Verify the map checksum, selection count and Near selection checkbox. With no selection, the scope is the entire map.

- <strong>2</strong> — Leave radius at 0 for exact XYZ matches. Choose 48, 96, 128, 256 or 512 for a wider neighborhood. Positive radii include points up to 48 units above or below each selection.

- <strong>3</strong> — Read the in-scope and total counts. A sample cell, failure zone and stall marker can have different centers. If exact selection returns zero, inspect the coordinates and cautiously widen the radius.

- <strong>4</strong> — Check only the categories you intend to remove. Use Back up now for a timestamped copy. Choose Clear checked. Read the map, scope and counts again before confirming.

- <strong>5</strong> — Reopen History after the map reloads. Check aggregate counts with team and bot filters cleared. Start another test to see how new evidence changes the map.

### Example    /    Two stuck locations

Select the two markers and set a 96-unit radius. Check Stall cells and Last stall markers. Leave Learned failure zones and Learned recovery outcomes unchecked to preserve behavioral evidence. Overlapping circles count matching records once.

> <strong>Reading combined history</strong> · Aggregated cells retain counts rather than a date and player for each observation. You cannot reliably remove one night from a merged cell. Session-only views preserve recorded samples.

## Decide what to erase

Use the smallest change that answers your question. Removing a visual trail and changing the bot’s decisions are different operations.

- <strong>Movement cells</strong> — Blue floor evidence. Clear this to see fresh traffic patterns. It does not reset learned exit choices.

- <strong>Stall cells</strong> — Accumulated stall observations. Useful for comparing a location before and after a geometry or route correction.

- <strong>Exit / abort cells</strong> — Visible outcomes of attempts. They are separate from the directional recovery table.

- <strong>Last stall markers</strong> — Detailed stall summaries in the last map snapshot. Clearing these leaves raw sessions intact.

- <strong>Learned failure zones</strong> — Persistent locations used during recovery. Clearing a zone removes that warning for future staging until new evidence accumulates.

- <strong>Recovery outcomes</strong> — Directional evidence for escape choices. Repeated successes qualify a direction. Clear local records if a previously useful exit now leads into a wall.

- <strong>Timed crossings</strong> — Map-wide route trials used to rank lanes. Clear Near selection before resetting. The reset affects both directions and all lanes for this map.

### Undo an edit

Choose the same map, open History, select a timestamped ZIP and click Restore selected. Confirm replacement of that map’s cache, zones, timing data and last snapshot. Restore creates a fresh backup first. A file absent from the chosen backup is removed during restoration.

> <strong>Outside the history backup</strong> · Manual fixes, user accounts and session recordings remain separate. Keep a full installation backup too. A snapshot can contain player tracks, so keep it private.

## Teach a correction

Use a short demonstration when bots repeatedly fail at a specific approach. A good run includes the approach speed and the return to normal movement.

- <strong>1</strong> — Stop &amp; process. Select one location in Atlas. Click Teach correction. If a nearby suggested crossing matches, inspect it in Fix Run. Otherwise click Start and then Exit on the map. Right-click cancels gate selection.

- <strong>2</strong> — Put Start before the maneuver and Exit on safe ground beyond it. The gate picker accepts 120–850 units between endpoints. Check elevation and travel direction. Reverse swaps the approach. Whole map gives context.

- <strong>3</strong> — Check the game and client paths. If your client is open, tick the manual connection option. Click Start Fix Run. Use Copy connect or enter this in the game console when the solo server is ready.

```text
/connect 127.0.0.1:27971
```

- <strong>4</strong> — Join a team. Follow the Start, blocker and Exit prompts. Get moving before crossing Start. Pass close to the blocker using the desired crouch, jump or turn. Continue through Exit without stopping.

- <strong>5</strong> — Review the trail. Blue indicates crouch and gold indicates jump. Click Save correction and check the confirmation. Choose End run to stop the solo server. If you ended it first, review and save the extracted run afterward.

> <strong>Next test</strong> · Start a fresh managed session. Turn on Movement → Fixes. Watch a bot approach from the same direction, then compare stalls. Saving a route provides a local correction, with no guarantee every bot will choose it.

## Recover a missed demonstration

Keep the attempted run until you have inspected the reason it failed. The recording may still be usable.

### Reopen a previous attempt

Use Fix Run → Open run. Select fix-runs/&lt;time&gt;/task.json alongside the original recording and log, or choose a recovered route JSON. Inspect the map, AAS, direction and duration before clicking Save correction.

### Read a rejection

- <strong>Wrong checksum</strong> — Use the exact map build in the task. Look for PLUS03_MAP_V1_ in the solo server log. A similarly named map may differ.

- <strong>Missed gate</strong> — Aim through each marker. Extraction checks proximity at Start, blocker and Exit. An incomplete Exit event can be recovered only when a later sample comes close enough.

- <strong>Discontinuous run</strong> — Avoid death, teleporting and long recording gaps. Keep the demonstration short. The extractor rejects jumps in position over 75 units between samples or gaps over 200 ms.

- <strong>Eight fixes in use</strong> — Stop the server. Back up manual-fixes and move an unused JSON outside it. There are eight installed fixes per checksum. Save again and relaunch.

> <strong>Keep both directions</strong> · A route is keyed by map and endpoints. Saving the same endpoints can replace a previous demonstration. Back up a good route before repeating it.

## Replay a match

A replay reconstructs recorded server state in a browser. Expect static map geometry and approximate figures. Client effects, animation, visibility and camera prediction may differ from play.

- <strong>1</strong> — In Overview choose Off, All players or Humans only before starting. Choose All players to study bot decisions. Humans only cannot show unrecorded bots. Off disables this replay stream while ordinary diagnostics can still run.

- <strong>2</strong> — After Stop &amp; process, open Sessions &amp; replays and click Refresh. Select the dated row. Check the summary and choose a review page. A map change or long recording can produce several pages.

- <strong>3</strong> — Click Watch replay. Choose the player and view. Pause just before an incident. Step a frame at a time, then switch to free camera and inspect the approach from above.

### Viewer controls

- <strong>1</strong> — / 2 / 3|Map, first person and third person. E toggles free camera.

- <strong>Space / arrows</strong> — Play or pause with Space. Left and right arrows step individual frames. The speed selector ranges from 0.1× to 4×.

- <strong>Mouse</strong> — Drag to look or orbit. Wheel zooms. Double-click resets the map or orbit.

- <strong>W A S D / Q Z</strong> — Fly in free camera. Q rises and Z descends. Hold Shift to move faster.

> <strong>Atlas versus replay</strong> · The session’s Atlas button opens the map named by its managed launch. Its overlays can include newer observations. Use the selected replay page to establish what happened in that specific match.

## Recover and export a recording

Keep the original session directory until you have checked all exported segments and any important timestamps.

### Rebuild a missing viewer

- <strong>1</strong> — Close the recording session. Use Open folder. Confirm q3ut4/plus18.bin exists and contains data. Keep q3ut4/qconsole.log with it for matching map names.

- <strong>2</strong> — Verify the game path points to the installation with the matching maps. Select the completed session, click Rebuild and wait. Click Refresh, then reselect the row and page.

- <strong>3</strong> — For a moved session, the standalone command takes the session folder first and the game folder second. Run it from the RC24.12 folder. Replace both sample paths.

```text
Rebuild-Replay.cmd "D:\Review\match01" "D:\UrbanTerror"
```

### What review contains

- <strong>NNN-map.html</strong> — One portable viewer per segment. Open it locally in a current browser that supports compressed data and 3D rendering. If a scene is incomplete, check map availability and recording continuity.

- <strong>frames.csv.gz</strong> — Compressed synchronized state samples. Preserve the header and group by segment, map, time, slot and life before comparing movement.

- <strong>human-actions.csv.gz</strong> — Human command observations captured before game processing. Align commands with later state samples. Do not assume every action and frame share an identical timestamp.

> <strong>Analysis limits</strong> · The exporter can omit an incomplete final block. Missing frames cannot be reconstructed by rebuilding. Preserve raw inputs, split training and evaluation by match, and exclude respawns from continuous movement examples.

## Measure a change

Use a repeated route and a consistent test setup. A single fast crossing or an idle-looking bot is a starting point for investigation.

### Check the route decision

The route tracker keeps up to 32 recent attempts per lane and direction. A lane needs three completed runs. At least two lanes must qualify before a winner appears. The displayed trace represents a good run from the winning lane.

Each completed run adds 1.5 seconds per stall to its elapsed time. The lane score uses the median of those costs plus 12 seconds multiplied by the fraction of failed attempts. Lower scores win. A quick route with frequent failures can lose to a slower reliable route.

### Check the machine

- <strong>1</strong> — Start with four bots. Repeat with 8, 16 and 32 using Benchmark.cmd, or use identical Overview profiles. Keep the client and replay settings consistent.

- <strong>2</strong> — Compare performance.csv, frame-timing.csv and summary.txt. CPU samples refer to the server process. A client frame hitch by itself cannot identify a server stall.

- <strong>3</strong> — Compare-No-Live-Atlas.cmd defers map processing until shutdown. Compare it with Start.cmd using the same installation and map. It changes more than simply closing the map tab.

> <strong>Worked example</strong> · A lane with 10 seconds median adjusted time and one failure in four scores 13 seconds. A lane at 11 seconds with no failures wins. Review repeated successes in both directions before resetting learned routes.

## Use the shared player record

Managed users and gameplay statistics use the same SQLite database. Human records follow a server GUID. Bot identities are session-specific. A display name can belong to more than one person.

- <strong>1</strong> — Open Users &amp; stats. Choose Shared for the managed database or select a dated archive. Use Humans, Online, Bots, Watch, Review, Banned or All. Refresh before identifying a current slot.

- <strong>2</strong> — Select a row. Compare the local ID suffix, last seen time and identity information. Review kills, deaths, damage, rating by mode, completed rounds, objectives, ban state and the most recent moderation entries.

- <strong>3</strong> — For a human in the shared database, select a tag, enter a factual local note and click Save notes. Refresh and reselect the player to verify it. Save before changing filters.

### In-game account queries

- <strong>!register</strong> — Register the current local player profile. Use !regtest to check registration or role.

- <strong>!seen name</strong> — Look up a previous name. Refine the search if another player matches. The worker reports the recorded time in UTC.

- <strong>!stats / !urtstats</strong> — Query combat statistics. A player name can be supplied. Use !spree for completed FFA win and loss streaks.

- <strong>!setupadmin</strong> — Initial owner setup is restricted to the server computer and closes when an owner exists. Use it only from the intended owner’s local game session on a new server.

> <strong>Three kinds of identity</strong> · Tags such as Watch organize notes. They do not grant privileges. Staff grants use verified UrT account logins. A live slot is temporary and can be reassigned.

## Moderate from the manager

The manager prepares a command for an authorized person to send in game. Copying it creates no disciplinary action. Recheck the live player before sending.

- <strong>1</strong> — Select the shared source and Online. Refresh, select the player, choose ident and click Copy in-game command. Verify the identity in game. If the slot changed, start again with the current roster.

- <strong>2</strong> — Choose warn, clear, kick, tempban or ban. Copy the command and review it in game. Add the required reason. The temporary ban template starts at 20m. Edit the duration deliberately.

- <strong>3</strong> — Send only after checking the identity, reason and scope. Refresh the record to inspect the result. Server permissions and protections still apply.

### Command patterns    /    Replace the example slot

- <strong>!ident 7</strong> — Inspect slot 7. Use !players to recheck the roster. Never use the sample number without confirming who occupies it.

- <strong>!warn 7 team damage</strong> — Issue a documented warning. !clear 7 clears warning state. Kick removes a connected player. A ban has longer consequences.

- <strong>!tempban 7 20m</strong> — Temporary exclusion. Duration suffixes m, h, d and w mean minutes, hours, days and weeks. Add the appropriate reason before sending.

- <strong>!banlist 1</strong> — Inspect active bans. !unban accepts a profile or name. Review matches before undoing an action. Bulk bans have a separate preview and confirmation path.

> <strong>Staff access</strong> · Open Staff roles, enter the verified login and choose staff, admin or player. Player removes a grant. Copy owner command, then have the local superuser verify and send it. Use !rolelist to check the result.

## Team and match controls

Use these in game on a participating URTServerPlus session. Available responses depend on role, mode, server build and whether the profile worker is connected.

### Team damage

- <strong>!forgivelist</strong> — Review pending incidents. Use !forgive for an eligible incident, !forgiveprev for the preceding one or !forgiveall when the entire list should be forgiven.

- <strong>!grudge</strong> — Records a decision against forgiveness for an eligible incident. Check the outcome in chat.

- <strong>!autoforgive</strong> — Use on, off or default to choose how eligible incidents are handled. The server tracks stock teamkill credits separately from general damage records.

### Team arrangement

- <strong>!teams</strong> — Review team information in a team mode. Use the roster and team ratings as context before changing teams during a round.

- <strong>!balance / !shuffle</strong> — Request a balance or shuffle if authorized. !unshuffle is the corresponding reversal command where a previous arrangement is available.

- <strong>!autoshuffle</strong> — Check the current response or request on or off. Coordinate with other staff before enabling recurring changes.

### Handling an ambiguous player

A conflicting name, failed identity check or missing live slot is a reason to refresh. Compare the roster and local identity again. Do not copy a staff login from a display name.

> <strong>Keep a usable audit trail</strong> · Record the incident time, session, map, identity suffix and observed behavior. Where appropriate keep a short private note. Avoid putting passwords, personal contact details or private chat in the note.

## Stage settings and verify them

A CVAR is a named engine or gameplay setting. Editing a description, staging a value, applying a live command and changing a CFG have different effects.

- <strong>Server Startup</strong> — Select a startup variable. Set the startup override. Remove override to let the underlying configuration supply the value. Export startup overrides as CFG for reuse.

- <strong>All CVARs</strong> — Search by name. Undetected catalog results are read-only. Select the appropriate toggle, numeric control, special value or list. Use Stage value and control to queue it. Apply live sends a request to the current server. Read the response.

- <strong>Descriptions</strong> — Edit description and Save description change local help. Control type and enum metadata affect editing. A wider slider cannot make the engine accept a value.

- <strong>Export</strong> — Choose CSV, JSON, Text or CFG where offered. Include descriptions and sources for a review sheet. Inspect exports for credentials and local paths before sharing.

### Example    /    Check stamina after initialization

- <strong>1</strong> — Set g_stamina to 2 in the managed overrides and start a fresh session. The managed launcher writes plus16-post.cfg and executes it after the map loads.

- <strong>2</strong> — In Console send the variable name alone. Compare the returned value with the session CFG and the settings readback section of qconsole.log.

```text
g_stamina
```

> <strong>Managed limits</strong> · Overview accepts numeric overrides found in plus03-r19.cfg. It reserves g_gametype, logfile, logfileName, bot_enable, sv_fps, bot_minplayers and g_plusSlot. Check any ignored-value warning before proceeding.

## Launch a custom engine

Want to run your own server configuration? Start here. Keep the original managed profile saved so you can return to it.

- <strong>1</strong> — Open Custom server. Browse to the dedicated server executable. Choose a base CFG if needed. Starting map is optional and comes before the CFG, so a map command inside that CFG can change the result.

- <strong>2</strong> — Click Rescan installation. Review the launch directory, base and home paths and arguments in Launch &amp; diagnostics. Leave optional values empty when the CFG should control them.

- <strong>3</strong> — Choose Discover CVARs with the ordinary server stopped. Discovery runs a temporary probe with its own launch settings. Wait for completion. Review the diagnostic output and cached map and variable lists.

- <strong>4</strong> — Use Server Startup and All CVARs to stage changes. Preview launch commands and review your overrides. Save options, save the profile, then click Launch on Custom server.

- <strong>5</strong> — Inspect Process details. Open Console, enter status and check the active map and roster. Select Stop when finished. Use Overview to return to the managed local CTF workflow.

### Use the console inside the manager

Select <b>Launch</b> under Custom server. The manager opens <b>Console</b> and hides the supported blue UrT window. Enter <code>status</code> and press Enter to confirm the map and roster. Select <b>Show server window</b> to inspect the original window. Clear the checkbox to hide it again. This setting resets on each custom launch. Servers started separately are untouched.

If the display looks empty, select <b>All</b>, clear Search and check Pause scroll. The manager reads the native output control and listens to the process output pipe. Some custom engines expose only one of those sources. A brief flash during startup is possible. Under heavy output a buffer reset can discard text between reads. For a permanent record, keep the engine log enabled. The optional manager capture saves the text received by the manager.

### Useful console checks

- <strong>status</strong> — Current server status. Confirm the map and player slots before interpreting other evidence.

- <strong>g_botAreaInfo 21125</strong> — Requests an area report from a supporting Plus game module. Replace the number with the AAS ID from the current map.

> <strong>If discovery is incomplete</strong> · Check the executable and working folder, then review manager_logs for URTPROBE markers. A cached variable can belong to a previous engine. Refresh after changing builds.

## Inspect CFG and PK3 files

A loose CFG is a text configuration. A PK3 is a package containing many game resources. Start by locating the file that actually supplies the setting.

### Make a reversible CFG edit

- <strong>1</strong> — Open Config Explorer. Rescan or choose Open CFG. Filter the file list. Check the folder and filename before modifying anything.

- <strong>2</strong> — Inspect the raw text or individual assignments. Change the selected value and choose Apply to editor. Review the surrounding comments and repeated assignments. Save in the editor.

- <strong>3</strong> — Compare and restore backups can load a previous version into the editor. Read it first and save to commit the restoration. Keep an external backup when changing an important server.

- <strong>4</strong> — Run the appropriate workflow and query the live variable. Static inspection cannot resolve every exec, package dependency or command order.

### Find a packaged resource

Open PK3 Explorer and click Scan PK3s. Filter packages, select one and search the internal path. Compare size, CRC and copy count. Open a readable member to inspect it. Save editable copy creates a separate file for review.

> <strong>Protect the baseline</strong> · An editable copy does not automatically become active. Keep package originals intact. config/urtplus-reset.cfg explicitly changes many settings, including stamina. Inspect the whole file before using it. It is not a restore of your previous preferences.

## Back up the workspace

Stop the game server, finish export, end any training session and close the manager before copying live data. Keep a dated copy outside the application folder.

### Preserve these together

- <strong>server-data/</strong> — Shared profiles.sqlite3 and any SQLite companion files. Includes private notes, identity history, privileges and bans. Copy the whole directory after shutdown.

- <strong>Root settings</strong> — workspace.json stores paths and session choices. profiles.json holds named launch profiles. manager_session.json holds the previous setup. Preserve cvar_descriptions.json for edited help and discovery_cache.json for prior probes.

- <strong>Movement evidence</strong> — Keep movement-cache, failure-zones, manual-fixes, fix-runs and history-backups. History ZIPs are per map. The full directory copy preserves demonstrations and other maps too.

- <strong>Map assets</strong> — Keep movement-maps, generated-aas and route-plans if you need to reuse generated data. Retain the original game installation and matching map PK3 files separately.

- <strong>sessions/</strong> — Each timestamped subfolder is one run. Archive the whole folder for reproducible review. Replay HTML alone is convenient for viewing but insufficient for re-export.

### Restore without losing the current install

Restore a copy into a separate folder. Confirm the header, game path and shared owner. Check one saved session, one correction and a map checksum. Start a short test using a free port with the original server stopped.

> <strong>Storage and privacy</strong> · Profile retention settings do not clean up replay files, sessions or history backups. Check free space before long recordings. Review logs, command lines, gameplay tracks and identity fields before sharing.

## Read a session folder

Use Overview → Session folder or Sessions &amp; replays → Open folder. Availability depends on recording mode, map support, completed timing windows and shutdown.

- <strong>managed.json</strong> — Starting map, port and supported overrides. The selected map at launch may differ from a later map change.

- <strong>launcher.log</strong> — Startup and export messages. Start here when a managed session ends early. worker-errors.log contains diagnostics from the profile service.

- <strong>q3ut4/</strong> — qconsole.log (or qconsole.log.gz after compression) contains map events, CVAR readback and bot telemetry. plus18.bin holds synchronized recording data. urt_profiles is the worker mailbox. plusnav contains generated navigation inputs.

- <strong>Session CFGs</strong> — plus03-r19.cfg is the effective preset. plus16-post.cfg reapplies stamina. plus14-bots.cfg adds the roster. plus14-learned.cfg sets route preferences. plus03-readback.cfg queries the final values.

- <strong>summary.txt</strong> — Processed session report. The manager shows the first 50,000 characters. Open the file directly for the complete text.

- <strong>performance.csv</strong> — Server CPU and resident memory samples. One logical core counts as 100%. frame-timing.csv records completed timing windows. Peaks in separate columns may belong to different frames.

- <strong>hops.csv</strong> — Jump requests, airborne transitions, landings and cancels. recovery19.csv records stall stages, slot, area, coordinates, elapsed time and related diagnostics.

- <strong>review/</strong> — HTML replay segments, frames.csv.gz and human-actions.csv.gz. See pages 15–16 for controls and rebuilding.

> <strong>When the report is missing</strong> · First check for qconsole.log. Then inspect launcher.log for errors during processing. A recording can sometimes be rebuilt even when a summary failed.

## Resolve common problems

Identify the failed stage before deleting files or resetting a profile. Work from the first relevant error in the log.

- <strong>Launcher disappears</strong> — Confirm the full ZIP was extracted. Run python -m tkinter, then inspect manager.log. For a visible startup traceback run python -B app/manager.py from the release folder.

- <strong>Another window opens</strong> — Open the Manager with the H icon. Standalone CMD utilities are console tools. The manager attempts to hide the dedicated engine window. Report any persistent extra window by title and the exact launcher used.

- <strong>Server will not start</strong> — Verify q3ut4/zUrT43_qvm.pk3, the port, write access and your chosen map. Check launcher.log and worker-errors.log. Stop any other server using the same port before retrying.

- <strong>Server will not stop</strong> — Choose Stop &amp; process or End run once. Wait for shutdown and export. If normal shutdown times out, the runner can terminate the child. Keep the session and check for an incomplete final recording.

- <strong>Dots look stale</strong> — Check map checksum, filters, Height and the last active map. Clear team and slot filters and disable Bot colors and Session only. The browser viewer can also be paused or displaying a manually opened cache.

- <strong>Slow navigation</strong> — Start with ground and portals. Disable Other areas and IDs, narrow the height and use one team. Compare a repeated pan with the server stopped to separate drawing cost from simulation load.

- <strong>Cannot edit history</strong> — Stop the server, Fix Run and discovery. Wait for map processing. Reopen History if the files changed. Confirm that the selected record exists in the aggregate cache.

- <strong>No users or stats</strong> — Use the managed launch and shared source. Select All and refresh. Check worker-errors.log. A direct custom launch can use a different database or no worker.

## Check your setup

Use a local test match to make sure your setup is ready for game night. Run the optional checks below from a copy of your installation.

### Offline tests    /    From the RC24.12 folder

```text
python -B tools/check23.py
python -B tools/check22.py
python -B tools/check_workspace.py
```

Checks managed launch settings, shared identity handling, archive protection and the Atlas handoff with temporary test data.

```text
python -B tools/check_history.py
```

Checks local cleanup, overlapping scopes, stale edits and exact restoration against temporary sample data.

### Match readiness checklist

- <strong>01   Start</strong> — Open the Manager. Launch four bots and confirm status returns through the manager.

- <strong>02   Explore</strong> — Pan Casa and Oil Depot. Check portal labels, height filtering and multi-selection. Compare the launcher and HTML views with the same source and filters.

- <strong>03   Recover</strong> — Back up a disposable map, clear two sample cells, then restore. Verify the original counts. Demonstrate a short correction and confirm it loads next session.

- <strong>04   Finish</strong> — Stop cleanly. Verify the worker exits, stats persist and a replay opens. Repeat at the target population while monitoring CPU and memory.

> <strong>Report a problem</strong> · Include the build name, launcher, Windows and Python versions, map name and checksum, bots, time, exact steps, expected and actual result. Attach only the necessary redacted log excerpt.

## Launchers and notices

File index 01 / 06. Names are relative to the extracted RC24.12 folder. Use the Manager with the H icon for normal work. Standalone tools may ask for folders in a terminal.

- <strong>URTServerPlusManager.exe / URTServerPlusManager</strong> — Open the Manager on Windows or Linux. On Windows run Setup-Windows.cmd once. Linux users can run bash linux-setup.sh.

- <strong>URTServerPlus.pyw</strong> — Windowed entry. Starts the manager and writes startup diagnostics to manager.log.

- <strong>URTServerPlus.cmd</strong> — Fallback shortcut that invokes pythonw.exe. Requires Python on the command search path.

- <strong>URTServerPlus.exe</strong> — Dedicated Windows engine. The managed launcher supplies its runtime environment and arguments.

- <strong>Start.cmd</strong> — Standalone CTF launch. Optionally pass the game folder as the first argument. Uses its own player database.

- <strong>Benchmark.cmd</strong> — Asks for 4, 8, 16 or 32 bots. Runs a standalone session for load comparison.

- <strong>Compare-No-Live-Atlas.cmd</strong> — Standalone comparison with live processing deferred to shutdown.

- <strong>Fix-Run.cmd</strong> — Opens the training window independently of Manager.

- <strong>Fix-Run-Advanced.cmd</strong> — Text-based training tool. If the console is hidden, use Fix Run in the manager so End run is available.

- <strong>Scan-Maps.cmd</strong> — Standalone map inventory and optional navigation generation. Accepts a game directory.

- <strong>Rebuild-Replay.cmd</strong> — Re-exports a recorded session using a specified game installation.

- <strong>README.txt</strong> — Quick setup notes and tips for using the Atlas and managing history.

- <strong>NOTICE.md</strong> — Origin of engine and gameplay code, credits and distribution notes.

- <strong>ENGINE-COPYING.txt</strong> — Bundled engine license text. Preserve it with the notices.

## Gameplay and map data

File index 02 / 06. New installations begin without learned routes or saved demonstrations. Play a session to collect your own movement history.

- <strong>zzzz_urtserverplus.pk3</strong> — Packaged server gameplay module copied to the session. Keep the shipped original with the matching engine.

- <strong>plus03-r19.cfg</strong> — Main Plus numeric preset. Use the manager to override values. The launcher checks required names and duplicates.

- <strong>config/urtserverplus.cfg</strong> — Base configuration copied into a runtime. Later profile settings can supersede it.

- <strong>config/urtplus-reset.cfg</strong> — Explicit settings reset including projectile and server variables. Review the values before deliberately executing it.

- <strong>personality/profile.json</strong> — Plus personality parameters covering combat, movement, tendencies and rules. Keep a copy before experimenting.

- <strong>personality/build_personality.py</strong> — Builds the session personality package from the profile.

- <strong>Movement-Atlas.html</strong> — Browser viewer with embedded map data and support for generated snapshots and manual cache selection.

## Desktop and session code

File index 03 / 06. The app folder contains Python modules used by the desktop. Keep their names unchanged so the manager can find them.

- <strong>app/manager.py</strong> — Main window, profile editor, CFG inspector, CVAR discovery, console and custom process controls.

- <strong>app/studio20.py</strong> — Connects Overview, map, training, user and replay pages. Coordinates managed sessions and their logs.

- <strong>app/control20.py</strong> — Windows child-window handling and command delivery. Includes a dedicated console input fallback.

- <strong>app/session20.py</strong> — Reads the managed snapshot, validates numeric overrides and reserves fixed settings.

- <strong>app/start.py</strong> — Orchestrates navigation staging, live monitoring, the dedicated runner, final reports and replay export.

- <strong>app/catalog.json</strong> — 748 bundled CVAR help records with source and confidence fields. Presence in the catalog does not prove support in a running engine.

- <strong>app/pk3_explorer.py</strong> — Package inventory, member preview, duplicate inspection and editable-copy export.

- <strong>app/players20.py</strong> — Shared and archive player views, local tags and notes, database cloning and command preparation.

- <strong>tools/run-server.py</strong> — Dedicated process and SQLite service runner. Prepares session files, arguments, roster, control loop and shutdown.

- <strong>tools/check_workspace.py</strong> — Offline checks for settings, databases, player identities, map selection and training handoff.

- <strong>tools/check_history.py</strong> — Offline checks for selective removal, duplicate selections and recovery from backup.

## Atlas and navigation code

File index 04 / 06. Keep implementation files with the launcher. Clear generated data through History instead of removing these modules.

- <strong>app/atlas20.py</strong> — Integrated map renderer, portal lookups, point selection, filters and training handoff.

- <strong>app/history21.py</strong> — Counts scoped records, saves ZIP snapshots, checks stale edits and restores per-map history.

- <strong>app/live_maps.py</strong> — Reads growing server logs and recordings, then publishes map snapshots, trails and steering.

- <strong>app/map_catalog.py</strong> — Discovers maps, computes checksums, invokes BSPC when available and stages generated AAS files.

- <strong>app/build_viewer.py</strong> — Parses AAS version 5 data and builds browser map geometry.

- <strong>app/viewer-template.html</strong> — Browser Atlas controls and rendering template. Open Movement-Atlas.html for regular use.

- <strong>app/plusnav.py</strong> — Merges movement evidence and exports repeated recovery choices to binary navigation tables.

- <strong>app/best14.py</strong> — Per-direction crossing tracker, lane scoring and learned-route configuration.

- <strong>app/planner16.py</strong> — Finds flag positions, builds alternative route plans and stages map preferences.

- <strong>app/recovery19.py</strong> — Groups watchdog events, records failure zones and produces recovery19.csv.

- <strong>app/floor_-732606486.json</strong> — Fallback Oil Depot floor observations when local history is missing. This is an example dataset, not a new recording.

## Training, replay and analysis

File index 05 / 06. These modules turn recorded samples into route demonstrations, human-readable reports and replay scenes.

- <strong>app/fixwindow.py</strong> — Integrated and standalone training interface, player tracking, route review, save and End run.

- <strong>app/fixrun.py</strong> — Suggests tasks, validates samples, packs corrections and provides the command-line workflow.

- <strong>app/gateatlas.py</strong> — Loads navigation geometry and floor samples to draw the training background.

- <strong>app/tape18.py</strong> — Defines binary frame layouts and decodes recorded player state and commands.

- <strong>app/replay18.py</strong> — Builds HTML segments and compressed CSV exports from the session tape.

- <strong>app/replay-template.html</strong> — Browser replay controls, rendering and camera logic with placeholders for exported data.

- <strong>app/world18.py</strong> — Converts static BSP geometry into the compact replay mesh.

- <strong>app/bot01_analyze.py</strong> — Reads movement samples and flags possible stalls. Confirmation requires context.

- <strong>app/plus03_analyze.py</strong> — Summarizes movement, combat counters and route evidence from PLUS telemetry.

- <strong>app/detail16.py</strong> — Reports settings readback and in-play diagnostics, including requested versus active values.

- <strong>app/perf14.py</strong> — Samples dedicated-process CPU time and resident memory.

- <strong>app/report15.py</strong> — Produces timing summaries and interval data from completed telemetry windows.

- <strong>app/speed17.py</strong> — Extracts jump phases and speed differences into hops.csv.

## Profile service modules

File index 06 / 06. All entries below live in tools/python. They work together under the profile worker. Avoid launching a second worker against the same session.

- <strong>profiles.py</strong> — SQLite worker entry. Processes mailbox requests, player registration, owner setup, seen lookups and service lifetime.

- <strong>combat_stats.py</strong> — Ingests combat evidence and formats player statistics.

- <strong>skill_stats.py</strong> — Processes team and objective telemetry and maintains ratings by game mode.

- <strong>spree.py</strong> — Tracks win and loss streaks from completed free-for-all scoreboards.

- <strong>staff_roles.py</strong> — Stores verified account roles and handles staff listings.

- <strong>moderation.py</strong> — Processes identity checks, warnings, clearing, kicks and moderation records.

- <strong>bans.py</strong> — Tracks active and expiring bans and prepares ban data for the server.

- <strong>bulk_moderation.py</strong> — Builds multi-target previews and processes confirmed bulk actions and removals.

- <strong>team_controls.py</strong> — Handles team balance, shuffling, automatic shuffle settings and force commands.

- <strong>team_damage.py</strong> — Manages team damage incidents, forgiveness and grudges per victim.

- <strong>native_tk.py</strong> — Reconciles native teamkill credit and refund events. Here TK means teamkill.

- <strong>mailbox_retention.py</strong> — Prunes previously ingested local mailbox archives.

- <strong>stats_retention.py</strong> — Compacts completed-round detail and manages retention. This does not prune recordings or map backups.

## Workspace files

Open the guide through Overview → Guide or directly from the installation folder.

### Manager tools

app/backup249.py saves and restores first copies. tools/check249.py tests the backup and live verification logic offline. app/console248.py merges the native console and process output. app/control20.py checks window ownership and sends commands. tools/check248.py tests the stream adapter offline. app/workshop22.py edits and validates presets. app/quiet22.py filters console output and verifies archives. app/labui23.py displays the queue. app/lab23.py schedules isolated trials and generates comparisons. tools/check22.py checks Workshop, filtering and archives. tools/check23.py tests the Lab offline.

### Documents and results

README.txt contains quick setup and test commands. The HTML guide is self-contained and searchable. The lab folder appears after your first queue. Keep the batch folder together to preserve its settings, recordings and report.

## Managed preset    /    1

Values copied from plus03-r19.cfg. These are the shipped inputs before overrides, roster generation and post-map commands. Use Console to verify effective settings.

```text
set sv_catchupTicks 4
set logfile 2
set logfileName "qconsole.log"
set g_botDiag 0
set g_botDiagSlot 0
set bot_minplayers 0
set g_spSkill 5
set g_warmup 0
set g_botRecover 0
set g_botAvoidStall 0
set g_botCrouchRecover 0
set g_botAimSmooth 1
set g_botFireMode 0
set g_botFireWeaponMask 256
set g_botFireTapMs 50
set g_botFireBurstMs 150
set g_botFireRestMs 50
set g_botAreaInfo 0
set g_botDebugChat 0
set g_botDebugArea 4536
set g_botDebugStuck 1
set g_botDebugRecovery 1
set g_botDebugCooldown 2000
set bot_view_actual_accel_min 800
set bot_view_actual_accel_max 1500
set g_botMotionPredict 1
set g_botPredictLog 0
set g_botAimRandomness 0
set g_botBrainObstacle 1
set g_plusMode 0
set g_plusSlot -1
set g_plusTraceSlot -2
set g_plusShare 1
```

> <strong>Advanced settings</strong> · Check g_plusRecovery for managed recovery. The separate g_bot settings control other parts of bot behavior.

## Managed preset    /    2

The same profile continues below. This guide also includes the base runtime settings, explicit reset values and searchable CVAR help catalog.

```text
set g_plusTiming 1
set g_plusRecord 1
set g_plusLearned 1
set g_plusAttack 0
set g_plusForward 0
set g_plusRight 0
set g_plusUp 0
set g_plusChat 0
set g_plusRadio 0
set g_gametype 7
set g_stamina 2
set timescale 1
set sv_fps 20
set bot_enable 1
set g_doWarmup 0
set timelimit 0
set capturelimit 0
set fraglimit 0
set g_plusPerception 1
set g_plusPerceptionAssist 1
set g_plusPerceptionTrace 1
set g_plusRecovery 1
set g_plusMomentum 1
set g_plusHold 1
set g_plusScoreTrace 0
set g_plusSprint 1
set g_plusSprintTurn 0
set g_plusFreeLook 1
set g_plusReleaseLostTarget 1
set g_plusRoutes 1
set g_plusSmooth 1
set g_plusHop 1
set g_plusReplay 1
set g_plusTactics 1
set g_plusMoveIQ 1
set g_plusWallProbe 0
```

> <strong>Replay and timing</strong> · g_plusReplay uses 0 for Off, 1 for All players and 2 for Humans only. Overview offers 20 and 40 Hz. The replay selector applies on map load.

## Speak the server’s language

Here’s what those letters and numbers mean when you’re looking at a map, reading the console or comparing match reports.

- <strong>AAS</strong> — The Area Awareness System divides navigable space into numbered areas. A1873 identifies area 1873 on the current map.

- <strong>BSP</strong> — The compiled map file. It supplies the world geometry used to build the replay scene.

- <strong>CFG</strong> — A plain-text file containing console commands and settings. Commands run in order, so the last assignment can change an earlier one.

- <strong>Checksum</strong> — A number calculated from a map file. Think of it as the map’s fingerprint. Two maps with the same name can have different checksums.

- <strong>CTF</strong> — Capture the Flag. The two teams compete to bring the opposing flag home.

- <strong>CVAR</strong> — A console variable. Enter its name in Console to check its value. Some changes take effect only after a map load or restart.

- <strong>GUID and slot</strong> — A GUID identifies a player across sessions. A slot is a temporary place on the current roster and can change hands.

- <strong>PK3 and QVM</strong> — A PK3 is a game package. The server’s gameplay code runs in a virtual machine using a compiled module called a QVM.

- <strong>Portal</strong> — A connection between navigation regions. P12 refers to portal 12. Use the Atlas to see the corresponding area.

- <strong>XYZ</strong> — World coordinates. X and Y locate a point on the map. Z is its elevation. A higher Z can put you on the roof above the very same doorway.

## Use the browser Atlas

Choose Movement Atlas → Full HTML, or open Movement-Atlas.html in the installation root. Keep the movement-maps folder beside it for live updates.

- <strong>1</strong> — Select Follow server and Auto refresh to follow active play. Pick a map manually to inspect another location. Refresh list reloads the catalog. Use Scan maps in the manager to discover new maps.

- <strong>2</strong> — Type A1873 or P12 into the lookup field and select Go on Casa. Find portal also lists connections. Use Whole map for context and Fit movement to center the observed samples.

- <strong>3</strong> — Inspect an area. Pin the location, then use Copy reference to capture the location text for a report. Use Unpin or Escape before moving to the next point. Clear height if an upper or lower floor is missing.

- <strong>4</strong> — Compare Both teams with a single slot, or enable Color by bot. Select This session only for recent observations. Use the route direction and layer switches to compare direct, alternative and best crossings.

### Load a saved cache

Choose Open movement cache and select the matching signed-number JSON from movement-cache. Manual viewing pauses automatic following. Enable Auto refresh and Follow server again to return to live data.

> <strong>Which Atlas should I use?</strong> · Use the browser for ID lookup and copying a location reference. Use the launcher for multi-selection, History, backups and Teach correction. Loading a cache in the browser does not install it into the server.

## Check optional gameplay settings

Curious about grenade bounces or fall damage? Start with a private test match. Use a compatible game module and confirm its effect before relying on it.

### Read the configuration families

- <strong>Base profile</strong> — config/urtserverplus.cfg includes penetration, team damage, logging and diagnostic controls. Some variables appear more than once. Later assignments and the managed profile can change the result.

- <strong>Projectile tests</strong> — config/urtplus-reset.cfg contains grenade redirection speed, cooldown, per-weapon and Ground values, friction and stopping behavior. It also lists HE and HK69 radius, fuse and impact settings.

- <strong>Other modifiers</strong> — Look for damage and knockback percentages, a knockback clamp, movement and fall settings, equipment restrictions and chat presentation in the reset file. Its values are not a list of active features.

### Test one setting safely

- <strong>1</strong> — Choose a disposable local setup. Query the exact name in Console. Record the current value and whether the running module recognizes it. Check the HTML configuration reference for the file and other assignments.

- <strong>2</strong> — On a supporting engine, use a separate small CFG in the active game search path. Custom server executes the base CFG by filename after the starting map. A chosen file outside that path can fail to load.

- <strong>3</strong> — Verify the result in a repeatable game situation. Restore the original value and compare. For unsupported or latched variables, review the engine response before restarting.

> <strong>Keep changes isolated</strong> · The managed launcher filters overrides to the managed preset. Avoid executing the entire reset file to change one option. The reset includes g_stamina 0 while managed startup requests 2.

## Follow the flag carrier

Did that detour save time? Try this mini challenge on Casa. Pick a route you think will win, then let the match surprise you.

- <strong>1</strong> — In Overview, set ut4_casa, four bots and All players. Keep Learned routes enabled. Start the match and join as a spectator.

- <strong>2</strong> — Open Movement Atlas. Choose Blue → Red and turn on Direct, Alt A and Alt B under Routes. Trace the three choices from the blue base. Pick your favorite before revealing Best route.

- <strong>3</strong> — Enable Movement → Session only. Watch which paths get traffic. A busy corridor tells you where the action is. Timing data tells you how quickly bots get through it.

- <strong>4</strong> — Pick a bot carrying the flag. Note its slot, the time and the direction of travel. Check the area around portal 12 for changes in heading.

- <strong>5</strong> — Click Stop &amp; process. Open Sessions &amp; replays and choose the match. Follow the carrier in third person, then press E and move above the crossing. Step through the turn with the arrow keys.

### Call the result

- <strong>A clean crossing</strong> — Look for a steady approach, a clear turn and continued movement toward home. Compare that with a run where the carrier stopped to fight.

- <strong>No winner yet</strong> — The timing tracker needs several successful trips on competing routes. Keep playing or compare individual runs in the replay. Page 17 explains the scoring.

> <strong>Bonus round</strong> · Swap the travel direction. A route that’s quick on the way out can be a completely different story with the flag on the way back.

## Match-day cheat sheet

Keep this page handy during play. The first column tells you where to go. The second tells you what to do when you get there.

### Before the whistle

- <strong>Overview</strong> — Choose your saved profile and click Load. Verify the map, bots, port and replay choice. Let players know what you’re recording.

- <strong>Start server</strong> — Wait for the map. Send status in Console to check the roster, then click Join game. For a client already running, use the default local address below if you kept port 27970.

```text
/connect 127.0.0.1:27970
```

### During the match

- <strong>Movement Atlas</strong> — Wheel to zoom. Drag to pan. Click to select. Ctrl+click adds or removes a location. Right-click clears. Fit brings the whole map back.

- <strong>Console</strong> — Use status for live slots. Enter a CVAR name to see its current value. Type map followed by an installed map name to change the scene.

### After the final capture

- <strong>Stop &amp; process</strong> — Wait for export to finish. Find the dated match in Sessions &amp; replays. Choose the segment and click Watch replay.

- <strong>Replay</strong> — Space plays or pauses. Arrows step frames. Press 1, 2 or 3 for map, first or third person. E opens free camera. Fly with WASD, Q and Z.

> <strong>One for the highlight reel</strong> · Found a perfect jump? Note the match, player and timestamp. Open the same moment in free camera and see just how close those boots came to the edge.

## config/urtserverplus.cfg

Assignments in file order, including repeats. Confirm each value with your active module before use.

- `logfile 0` 

- `g_log ""` 

- `g_logsync 0` 

- `sv_requireBanSnapshot 1` 

- `sv_fps 20` 

- `sv_firstAckTelemetry 0` 

- `sv_netlabTicks 0` 

- `sv_movementTrace 0` 

- `sv_lanForceRate 1` 

- `g_frf1Penetration 0` 

- `g_sr8Penetration 0` 

- `g_benelliSlugPenetration 0` 

- `g_penetrationSecondPercent 60` 

- `g_penetrationLaterPercent 30` 

- `g_benelliExplosive 0` 

- `sv_tkAutoMask 0` 

- `sv_tkAutoLimit 0` 

- `sv_tkForgiveGrace 20` 

- `logfile 2` 

- `logfileName "qconsole.log"` 

- `g_botDiag 0` 

- `g_botDiagSlot 0` 

- `bot_minplayers 4` 

- `g_spSkill 5` 

- `g_warmup 0` 

- `g_botRecover 0` 

- `g_botAvoidStall 0` 

- `g_botCrouchRecover 0` 

- `g_botAimSmooth 1` 

- `g_botFireMode 0` 

- `g_botFireWeaponMask 256` 

- `g_botFireTapMs 50` 

- `g_botFireBurstMs 150` 

- `g_botFireRestMs 50` 

- `g_botAreaInfo 0` 

- `g_botDebugChat 0` 

- `g_botDebugArea 4536` 

- `g_botDebugStuck 1` 

- `g_botDebugRecovery 1` 

- `g_botDebugCooldown 2000` 

- `bot_view_actual_accel_min 800` 

- `bot_view_actual_accel_max 1500` 

- `g_botMotionPredict 1` 

- `g_botPredictLog 0` 

- `g_botAimRandomness 0` 

- `g_botBrainObstacle 1` 

- `g_plusMode 0` 

- `g_plusSlot -1` 

- `g_plusAttack 0` 

- `g_plusForward 0` 

- `g_plusRight 0` 

- `g_plusUp 0` 

- `g_plusChat 0` 

- `g_plusRadio 0`

## config/urtplus-reset.cfg

Assignments in file order, including repeats. Confirm each value with your active module before use.

- `g_grenadeShootable "2"` 

- `g_grenadeShootRadius "12"` 

- `g_grenadeShootSpeed "150"` 

- `g_grenadeShootCooldown "100"` 

- `g_grenadeShootAdditive "1"` 

- `g_grenadeShootWeaponScale "1"` 

- `g_grenadeShootLift "0"` 

- `g_grenadeShootMaxSpeed "10000"` 

- `g_c4Shootable "0"` 

- `g_grenadeShootWeaponUnknown "350"` 

- `g_grenadeShootWeaponKnife "1000"` 

- `g_grenadeShootWeaponBeretta "220"` 

- `g_grenadeShootWeaponDeagle "450"` 

- `g_grenadeShootWeaponSPAS12 "650"` 

- `g_grenadeShootWeaponMP5K "200"` 

- `g_grenadeShootWeaponUMP45 "250"` 

- `g_grenadeShootWeaponHK69 "600"` 

- `g_grenadeShootWeaponLR300 "400"` 

- `g_grenadeShootWeaponG36 "400"` 

- `g_grenadeShootWeaponPSG1 "650"` 

- `g_grenadeShootWeaponHE "0"` 

- `g_grenadeShootWeaponFlash "0"` 

- `g_grenadeShootWeaponSmoke "0"` 

- `g_grenadeShootWeaponSR8 "1000"` 

- `g_grenadeShootWeaponAK103 "550"` 

- `g_grenadeShootWeaponBomb "0"` 

- `g_grenadeShootWeaponNegev "200"` 

- `g_grenadeShootWeaponFrag "0"` 

- `g_grenadeShootWeaponM4 "400"` 

- `g_grenadeShootWeaponGlock "300"` 

- `g_grenadeShootWeaponColt1911 "350"` 

- `g_grenadeShootWeaponMAC11 "180"` 

- `g_grenadeShootWeaponFRF1 "850"` 

- `g_grenadeShootWeaponBenelli "750"` 

- `g_grenadeShootWeaponP90 "200"` 

- `g_grenadeShootWeaponMagnum "450"` 

- `g_grenadeShootWeaponTOD50 "900"` 

- `g_grenadeGroundLift "200"` 

- `g_grenadeBouncePercent "100"` 

- `g_grenadeShootWeaponUnknownGround "1200"` 

- `g_grenadeShootWeaponKnifeGround "0"` 

- `g_grenadeShootWeaponBerettaGround "980"` 

- `g_grenadeShootWeaponDeagleGround "2000"` 

- `g_grenadeShootWeaponSPAS12Ground "2100"` 

- `g_grenadeShootWeaponMP5KGround "800"` 

- `g_grenadeShootWeaponUMP45Ground "1200"` 

- `g_grenadeShootWeaponHK69Ground "0"` 

- `g_grenadeShootWeaponLR300Ground "1600"` 

- `g_grenadeShootWeaponG36Ground "1600"` 

- `g_grenadeShootWeaponPSG1Ground "2800"` 

- `g_grenadeShootWeaponHEGround "0"` 

- `g_grenadeShootWeaponFlashGround "0"` 

- `g_grenadeShootWeaponSmokeGround "0"` 

- `g_grenadeShootWeaponSR8Ground "2000"` 

- `g_grenadeShootWeaponAK103Ground "2000"` 

- `g_grenadeShootWeaponBombGround "0"` 

- `g_grenadeShootWeaponNegevGround "1600"` 

- `g_grenadeShootWeaponFragGround "0"` 

- `g_grenadeShootWeaponM4Ground "1600"` 

- `g_grenadeShootWeaponGlockGround "400"` 

- `g_grenadeShootWeaponColt1911Ground "600"` 

- `g_grenadeShootWeaponMAC11Ground "320"` 

- `g_grenadeShootWeaponFRF1Ground "1800"` 

- `g_grenadeShootWeaponBenelliGround "1400"` 

- `g_grenadeShootWeaponP90Ground "400"` 

- `g_grenadeShootWeaponMagnumGround "1000"` 

- `g_grenadeShootWeaponTOD50Ground "1200"` 

- `g_grenadeFrictionPercent "100"` 

- `g_grenadeStopSpeed "5"` 

- `g_heRadiusPercent "100"` 

- `g_heFusePercent "100"` 

- `g_heThrowSpeedPercent "100"` 

- `g_heImpactDetonate "0"` 

- `g_hk69RadiusPercent "100"` 

- `g_hk69FusePercent "100"` 

- `g_hk69LaunchSpeedPercent "100"` 

- `g_hk69ImpactDetonate "0"` 

- `sv_KBO "0"` 

- `g_knockbackClamp "200"` 

- `g_explosionModifiers "0"` 

- `g_kickModifiers "0"` 

- `g_heDamagePercent "100"` 

- `g_heKnockbackPercent "100"` 

- `g_hk69DamagePercent "100"` 

- `g_hk69KnockbackPercent "100"` 

- `g_kickDamagePercent "100"` 

- `g_kickKnockbackPercent "100"` 

- `g_explosionTeamDamagePercent "-1"` 

- `g_explosionEnemyDamagePercent "-1"` 

- `g_kickTeamDamagePercent "-1"` 

- `g_kickEnemyDamagePercent "-1"` 

- `g_scopedMoveAirSpreadPercent "100"` 

- `g_frf1Bleeding "0"` 

- `g_benelliBleeding "0"` 

- `g_frf1AP "0"` 

- `g_benelliExplosive "0"` 

- `g_benelliExplosionDamagePercent "50"` 

- `g_benelliExplosionRadiusPercent "30"` 

- `g_benelliExplosionKnockbackPercent "100"` 

- `g_benelliDirectDamage "1"` 

- `sv_infiniteStamina "0"` 

- `sv_infiniteWallJumps "0"` 

- `sv_nofallDamage "0"` 

- `g_fallDamagePercent "100"` 

- `sv_disableScope "0"` 

- `sv_disableKnife "0"` 

- `sv_colourNames "0"` 

- `sv_colourChat "0"` 

- `sv_hidecmds "0"` 

- `g_stamina "0"` 

- `sv_chatName "UrT"`

<!-- commands -->
## Command reference

Enter these in chat. Brackets indicate optional arguments. Administrative actions require the relevant role. The names in the Aliases column perform the same action.

### Player, profile and stats commands

| Command | Aliases | What it does |
| --- | --- | --- |
| `!help [command]` | `!h` | Lists commands or shows help for a command. `!help 0` shows the command list. |
| `!urt` | | Shows the configured service name and uptime. |
| `!players` | | Lists connected players and server slots. |
| `!nextmap` | `!next` | Shows the next map in rotation. |
| `!maps [page]` | | Lists the configured map rotation. |
| `!rules` | `!r` | Shows the configured server rules. |
| `!time [local / UTC / offset]` | | Shows server time. Set the default with `sv_timeZone`, or request an offset such as `!time -7`. |
| `!register` | | Registers your local SQLite player profile. |
| `!regtest` | | Shows your current local registration or role. |
| `!seen <player>` | | Looks up when a recorded player was last seen. |
| `!stats [player]` | | Shows stats for you or the requested player. Damage counts HP lost, and supported objective counts include plants and defuses. |
| `!urtstats [player]` | | Shows historical stats when `sv_urtstats` is enabled. |
| `!spree [player]` | | Shows the recorded win or loss streak. |
| `!teams [now / all]` | | Shows current-round impact or historical skill by team. `sv_teamsDefault` selects the default. |
| `!advise [all]` | `!paadvise` | Shows team balance advice, with `all` using historical ratings. |
| `!urtspver` | | Shows the URTServerPlus team-command build. |

### Team damage and forgiveness

| Command | Aliases | What it does |
| --- | --- | --- |
| `!forgive <player>` | `!f` | Forgives eligible team damage from the named player and refunds the associated penalty. |
| `!forgiveall` | `!fa` | Forgives all eligible active team damage against you. |
| `!forgivelist [page]` | `!fl` | Lists active team-damage entries against you. |
| `!forgiveprev` | `!fp` | Forgives the most recent still-active team kill against you. |
| `!grudge <player>` | | Keeps the active entry until you forgive it. |
| `!autoforgive [on / off / default]` | | Shows or changes your automatic forgiveness preference where permitted. |

Server policy can limit automatic forgiveness by damage-type mask and repeat count, and control the manual forgiveness window. See [settings and reset values](config/urtplus-reset.cfg).

### Staff and owner commands

| Command | Aliases | What it does |
| --- | --- | --- |
| `!setupadmin` | | Provisions the first superuser from a local connection. Setup closes after success. |
| `!setrole <UrT login> <admin / staff / player>` | | Lets the local superuser assign a role or revoke it with `player`. |
| `!rolelist [page]` | | Lets the local superuser review assigned roles. |
| `!warn <player> <reason>` | | Issues and records a warning. |
| `!clear <player>` | | Clears warnings and eligible team-damage penalties for a player. |
| `!kick <player> [reason]` | | Disconnects a player and audits the action. |
| `!tempban <player> <duration> [reason]` | `!tb` | Adds a persistent ban with an expiry. For example, use `20m` for 20 minutes. |
| `!ban <player> [reason]` | `!b` | Adds a persistent permanent ban. |
| `!banlist [page]` | | Lists stored bans. |
| `!unban <profile or name> [reason]` | | Removes the matching ban and audits the reason. |
| `!banall <name term> [reason]` | `!ball` | Previews a bulk ban. Use `!banall page <number>` to review every target page. |
| `!banconfirm <code>` | | Applies the reviewed bulk ban if the confirmation code and roster still match. |
| `!bancancel` | | Cancels the active bulk-ban preview. |
| `!balance` | `!bal`, `!pabalance` | Balances teams using count and skill while limiting player moves. |
| `!shuffle` | `!sk`, `!paskuffle`, `!pashuffle` | Shuffles teams using player skill. |
| `!autoshuffle [on / off]` | `!ask`, `!paautoskuffle`, `!paautoshuffle` | Shows or changes automatic shuffle mode. |
| `!unshuffle` | `!unsk`, `!paunskuffle`, `!paunshuffle` | Restores teams from the last recorded shuffle when possible. |
| `!force all free` | `!paforce all free` | Releases team and spectator locks. |
| `!ident <player>` | `!id`, `!paident` | Shows player identity details to authorized staff. |

For commands with a reason, use a player slot or full name. Where supported, separate a multiword name or search term from the reason with `|`.

## Explosives and weapon controls

- Shoot and redirect grenades and C4. Grenade controls cover hit radius, per-weapon air and ground impulses, cooldown, additive motion, lift, maximum speed, bounce, friction and stop speed. C4 has its own shootable toggle.
- Independent HE, HK69 and kick damage and knockback. Configure teammate and enemy damage scaling, a knockback clamp, and knockback-only play. HE and HK69 also have adjustable radius, fuse, throw or launch speed, and impact detonation.
- Optional explosive Benelli slugs, with separate direct-hit damage, splash damage, radius and knockback settings. Explosive slugs are off by default.
- Landing protection for the first landing after a Benelli, HE or HK69 blast launch, including related leg injury and bleeding. Ordinary fall damage remains configurable separately.
- Adjustable scoped airborne spread, FR-F1 bleeding and armor penetration, and Benelli bleeding.
- Adjustable player penetration for the FR-F1, SR8 and normal Benelli slugs. The first hit uses full calculated damage. The second defaults to 60%, and later hits to 30%. Each weapon has its own penetration limit and can receive collateral kill credit. Penetration is off by default.

## Movement, inventory and chat

- Server-wide infinite stamina, unlimited wall jumps and no-fall-damage toggles (`sv_infiniteStamina`, `sv_infiniteWallJumps`, `sv_nofallDamage`).
- Knife inventory restriction and a scope restriction toggle. ( scope restriction is not the best honestly)
- Colored player names and chat, command visibility controls and private command replies. The reply label is configurable with `sv_chatName`.

## Persistent stats and skill

- The local SQLite worker stores profiles, roles, moderation, combat, rounds, and skill data.
- Damage stats count HP actually lost. Round summaries and player lookups include supported objectives such as flag captures, Bomb plants and defuses.
- The skill pass includes results, participation time, switches, damage assists and objective contributions. Team commands can use current or historical data.
- Detailed stat history has retention limits and roll-up support. Streaks, profiles, and historical stats all use the same local store.
<!-- end commands -->

## CVAR catalog

748 entries. Use Find in your browser or filter by origin in **All CVARs**. Availability depends on the engine and gameplay module.

- `arch` ·  — Build architecture string.

- `auth` ·  — Authentication subsystem value. Treat as private state.

- `auth_cheaters` ·  — Cheat-related authentication policy or status. Do not infer an individual ban from this setting.

- `auth_cmds_friend` ·  — Commands available to authenticated friends.

- `auth_cmds_member` ·  — Commands available to authenticated members.

- `auth_cmds_referee` ·  — Commands available to authenticated referees.

- `auth_enable` ·  — Controls server authentication support. Separate from local profile registration.

- `auth_groups` ·  — Authentication group information.

- `auth_notoriety` ·  — Reputation policy or state provided by authentication.

- `auth_owners` ·  — Owner list for the authentication subsystem. Separate from the local profile owner.

- `auth_status` ·  — Authentication state reported by the service.

- `auth_tags` ·  — Account or group tag handling.

- `auth_verbosity` ·  — Level of authentication log detail.

- `bot_aasoptimize` ·  — Navigation file optimization option in the bot library. Do not rely on it to rebuild a missing AAS. Use Scan maps. Engine registration: 0.

- `bot_challenge` ·  — Challenge-mode bot behavior. Use skill settings for ordinary matches. Engine registration: 0.

- `bot_debug` ·  — Enables bot library debug output or visualizations. Engine registration: 0.

- `bot_developer` ·  — Enables developer diagnostics in the bot library. Engine registration: 0.

- `bot_enable` ·  — Enable bot subsystem Managed preset: 1.

- `bot_fastchat` ·  — Reduces simulated chat typing delay. Engine registration: 0.

- `bot_forceclustering` ·  — Requests rebuilding navigation clusters. Engine registration: 0.

- `bot_forcereachability` ·  — Requests regeneration of navigation links between areas. Engine registration: 0.

- `bot_forcewrite` ·  — Forces navigation data to be written in supported build tools. Engine registration: 0.

- `bot_grapple` ·  — Allows grapple travel where the game and map support it. Engine registration: 0.

- `bot_groundonly` ·  — Limits navigation debug drawing to ground faces. Does not prevent jumps or other travel. Engine registration: 1.

- `bot_interbreedbots` ·  — Interbreeding is inactive in this build. Intended population size for the experiment. Default 10. It does not control the match roster. Set the number of players under Overview → Bots.

- `bot_interbreedchar` ·  — Interbreeding is inactive in this build. Character template for an experimental population of bots. Default is empty. The character check returns without starting a run, so entering Plus does not train or spawn bots.

- `bot_interbreedcycle` ·  — Interbreeding is inactive in this build. Intended number of completed matches between rounds of selection. Default 20. It is not a timer in seconds. The inactive experiment never advances this counter in ordinary play.

- `bot_interbreedwrite` ·  — Interbreeding is inactive in this build. Intended output filename for the best item-choice weights. Default is empty. The engine’s save routine has no active writer. Setting a filename produces no trained file.

- `bot_maxdebugpolys` ·  — Maximum debug polygons reserved for bot visualization. Does not set a bot limit. Engine registration: 2.

- `bot_memorydump` ·  — Requests a bot library memory report for diagnostics.

- `bot_minplayers` ·  — Automatic roster minimum for a match or team. Managed CTF sets this to 0 and adds bots explicitly. Use Overview → Bots for 4, 8, 16 or 32. Engine registration: 0.

- `bot_nochat` ·  — Suppresses standard bot chat. Plus chat and radio have separate switches. Engine registration: 0.

- `bot_pause` ·  — Pauses the bot decision loop where implemented. Does not pause human players. Engine registration: 0.

- `bot_predictobstacles` ·  — Requests obstacle prediction in bot navigation. Separate from Plus collision probes.

- `bot_reachability` ·  — Displays travel links from an area during navigation debugging. Use Atlas → Terrain → Links to inspect them without changing this setting. Engine registration: 0.

- `bot_reloadcharacters` ·  — Requests a fresh character definition instead of a cached copy. Engine registration: 0.

- `bot_report` ·  — Requests the built-in CTF bot status report. Separate from the manager’s post-match summary. Engine registration: 0.

- `bot_rocketjump` ·  — Allows compatible bots to consider rocket jumps. Unrelated to Plus strafe jumps. Engine registration: 1.

- `bot_saveroutingcache` ·  — Requests saving navigation routing data. Separate from Plus movement history. Engine registration: 0.

- `bot_testclusters` ·  — Debugs navigation cluster boundaries. Engine registration: 0.

- `bot_testichat` ·  — Exercises initial chat templates. Engine registration: 0.

- `bot_testrchat` ·  — Exercises reply chat templates. Engine registration: 0.

- `bot_testsolid` ·  — Tests solid world geometry for navigation errors. Engine registration: 0.

- `bot_thinktime` ·  — Bot decision interval in milliseconds. Default 100. The game resets values above 200 to 200. Lower intervals can increase CPU use. Separate from server tick rate.

- `bot_view_actual_accel_max` ·  — Upper bound for bot view acceleration. Affects turning rather than movement speed. Managed preset: 1500.

- `bot_view_actual_accel_min` ·  — Lower bound for bot view acceleration. Adjust with the upper bound. Managed preset: 800.

- `bot_visualizejumppads` ·  — Visualizes jump pad travel for map debugging. Engine registration: 0.

- `c_animSpeed` ·  — Character animation timing for debugging.

- `c_debugAnim` ·  — Selects character animation diagnostics.

- `c_noPlayerAnims` ·  — Suppresses player animations during debugging.

- `capturelimit` ·  — Flag capture limit; zero disables limit Managed preset: 0.

- `cg_accelero` ·  — Client only. Shows acceleration feedback.

- `cg_accelSize` ·  — Client only. Size of the acceleration indicator.

- `cg_autopickup` ·  — Client only. Automatic item pickup preference.

- `cg_autoradio` ·  — Client only. Automatic radio messages.

- `cg_autorecordmatch` ·  — Client only. Starts client-side match recording automatically. Separate from Plus replays.

- `cg_autoscreenshot` ·  — Client only. Automatically saves match screenshots.

- `cg_autoswitch` ·  — Client only. Automatic weapon selection after pickups.

- `cg_brassTime` ·  — Client only. Lifetime of ejected shell casings.

- `cg_chatBG` ·  — Client only. Background behind chat messages.

- `cg_chatHeight` ·  — Client only. Number or vertical extent of visible chat lines.

- `cg_chatOrder` ·  — Client only. Ordering of chat lines.

- `cg_chatSize` ·  — Client only. Chat font size.

- `cg_chatSound` ·  — Client only. Notification sound for chat.

- `cg_chatTime` ·  — Client only. Time chat messages stay visible.

- `cg_cleanFollow` ·  — Client only. Simplifies the HUD when following a player.

- `cg_countdownSound` ·  — Client only. Audible countdown cues.

- `cg_crosshairfriendrgb` ·  — Client only. Crosshair color over a teammate.

- `cg_crosshairnamessize` ·  — Client only. Size of names displayed near the crosshair.

- `cg_crosshairnamestype` ·  — Client only. Chooses which player names appear near the crosshair.

- `cg_crosshairrgb` ·  — Client only. Normal crosshair color.

- `cg_crosshairsize` ·  — Client only. Size of the crosshair.

- `cg_demoFov` ·  — Client only. Field of view while watching a client demo.

- `cg_drawclock` ·  — Client only. Shows a clock in the HUD.

- `cg_drawcrosshair` ·  — Client only. Crosshair style or visibility.

- `cg_drawcrosshairnames` ·  — Client only. Shows names near the crosshair where allowed.

- `cg_drawFlagCaptureTime` ·  — Client only. Shows flag capture timing.

- `cg_drawfps` ·  — Client only. Shows the client frame rate.

- `cg_drawHands` ·  — Client only. Displays the first-person hands model.

- `cg_drawhealth` ·  — Client only. Displays player health in the HUD.

- `cg_drawKeys` ·  — Client only. Shows movement key inputs.

- `cg_drawKillLog` ·  — Client only. Displays recent eliminations.

- `cg_drawMapLocation` ·  — Client only. Shows the current location name.

- `cg_drawteamoverlay` ·  — Client only. Displays the team information panel.

- `cg_drawteamoverlayscores` ·  — Client only. Includes score information in the team panel.

- `cg_drawteamscores` ·  — Client only. Shows the team score display.

- `cg_drawtimer` ·  — Client only. Shows the game timer.

- `cg_exposeBots` ·  — Client only. Identification of bots in the client display where supported.

- `cg_fov` ·  — Client only. Field of view for the player camera.

- `cg_funstuff` ·  — Client only. Displays optional cosmetic accessories.

- `cg_ghost` ·  — Client only. Ghost display in supported practice modes.

- `cg_gunsize` ·  — Client only. Scale of the first-person weapon model.

- `cg_hitsound` ·  — Client only. Plays feedback when a hit is registered.

- `cg_hudFiles` ·  — Client only. HUD definition file loaded by client gameplay.

- `cg_hudweaponinfo` ·  — Client only. Shows weapon information in the HUD.

- `cg_lagometer` ·  — Client only. Displays network timing and loss information.

- `cg_leftHand` ·  — Client only. Left-handed weapon display.

- `cg_mapalpha` ·  — Client only. Opacity of the tactical map.

- `cg_maparrowscale` ·  — Client only. Scale of direction arrows on the map.

- `cg_mappos` ·  — Client only. Position of the tactical map.

- `cg_mapsize` ·  — Client only. Size of the tactical map.

- `cg_maptoggle` ·  — Client only. Map display toggle behavior.

- `cg_marks` ·  — Client only. Shows impact marks on surfaces.

- `cg_marktotaltime` ·  — Client only. Lifetime of surface marks.

- `cg_msgSize` ·  — Client only. On-screen notification size.

- `cg_msgTime` ·  — Client only. Duration of on-screen notifications.

- `cg_noci` ·  — Client only. Client display option associated with the connection interruption indicator. Exact behavior needs client verification.

- `cg_novoicechats` ·  — Client only. Suppresses voice chat playback.

- `cg_nvg` ·  — Client only. Night vision display option.

- `cg_optimize` ·  — Client only. Client performance optimization option.

- `cg_physics` ·  — Client only. Client physics or prediction option. Cannot set the authoritative server movement rules.

- `cg_predictitems` ·  — Client only. Predicts local item pickups before server confirmation.

- `cg_radioPos` ·  — Client only. Radio message placement.

- `cg_rgb` ·  — Client only. RGB color preference for supported HUD elements.

- `cg_scopeFRF1` ·  — Client only. FR-F1 scope reticle preference.

- `cg_scopefriendrgb` ·  — Client only. Scope reticle color over a teammate.

- `cg_scopeg36` ·  — Client only. G36 scope reticle preference.

- `cg_scopePSG` ·  — Client only. PSG scope reticle preference.

- `cg_scopeRGB` ·  — Client only. Normal scope reticle color.

- `cg_scopering` ·  — Client only. Displays the ring around the scope.

- `cg_scopesr8` ·  — Client only. SR8 scope reticle preference.

- `cg_selectedPlayer` ·  — Client only. Highlighted teammate or player slot.

- `cg_selectedPlayerName` ·  — Client only. Name attached to the selected player slot.

- `cg_sfxbrasstime` ·  — Client only. Duration of ejected brass effects.

- `cg_sfxBreathing` ·  — Client only. Breathing effects.

- `cg_sfxParticles` ·  — Client only. Particle effects.

- `cg_sfxShowDamage` ·  — Client only. Visual feedback for damage.

- `cg_sfxSurfaceImpacts` ·  — Client only. Surface effects for impacts.

- `cg_showbullethits` ·  — Client only. Displays bullet impact feedback.

- `cg_skinAlly` ·  — Client only. Preferred teammate skin.

- `cg_skinEnemy` ·  — Client only. Preferred opposing player skin.

- `cg_skinFixed` ·  — Client only. Fixed player skin selection.

- `cg_speedo` ·  — Client only. Shows movement speed.

- `cg_standardChat` ·  — Client only. Uses the standard chat layout.

- `cg_teamchatsonly` ·  — Client only. Limits incoming chat display to team messages.

- `cg_viewsize` ·  — Client only. Size of the rendered game viewport.

- `cg_visibleBleeding` ·  — Client only. Bleeding effects on visible players.

- `cl_allowdownload` ·  — Client only. Allows the client to receive server downloads.

- `cl_alttab` ·  — Client only. Controls switching away from fullscreen with Alt+Tab.

- `cl_auth_enable` ·  — Client only. Client authentication preference.

- `cl_autodownload` ·  — Client only. Client automatic download preference.

- `cl_autoRecordDemo` ·  — Client only. Automatically starts client demo recording.

- `cl_aviFrameRate` ·  — Client only. Frame rate for client AVI capture.

- `cl_aviMotionJpeg` ·  — Client only. Chooses Motion JPEG encoding for AVI capture.

- `cl_battleye` ·  — Client only. Client integration flag for BattlEye.

- `cl_cURLLib` ·  — Client only. Library used by the client for HTTP downloads.

- `cl_freelook` ·  — Client only. Allows vertical mouse look without holding a look key.

- `cl_guidServerUniq` ·  — Client only. Uses a different client GUID for different server addresses. Changing identity behavior may split player history.

- `cl_lanForcePackets` ·  — Client only. Forces frequent packet sends on local networks.

- `cl_lastServerAddress` ·  — Client only. Most recent server address. Redact if private.

- `cl_master` ·  — Client only. Master server selection for browsing.

- `cl_master1` ·  — Client only. First master server address.

- `cl_master2` ·  — Client only. Second master server address.

- `cl_master3` ·  — Client only. Third master server address.

- `cl_maxpackets` ·  — Client only. Client limit on outgoing input packets per second.

- `cl_maxPing` ·  — Client only. Ping threshold used in server browsing.

- `cl_mouseAccel` ·  — Client only. Mouse acceleration strength.

- `cl_mouseAccelOffset` ·  — Client only. Offset parameter for the selected mouse acceleration curve.

- `cl_mouseAccelStyle` ·  — Client only. Selects the mouse acceleration curve.

- `cl_packetdelay` ·  — Client only. Artificial delay for client packets during network testing.

- `cl_packetdup` ·  — Client only. Repeats recent input data in outgoing packets to tolerate packet loss.

- `cl_paused` ·  — Client only. Client pause request or state.

- `cl_pitchspeed` ·  — Client only. Keyboard vertical look speed.

- `cl_run` ·  — Client only. Makes running the default movement mode.

- `cl_running` ·  — Client only. Reports whether the client subsystem is running.

- `cl_yawspeed` ·  — Client only. Keyboard horizontal turn speed.

- `cm_noAreas` ·  — Ignores area separation in visibility tests. Can increase rendering work.

- `cm_noCurves` ·  — Disables curved collision surfaces for testing. Can change movement.

- `cm_playerCurveClip` ·  — Controls player collision against curved surfaces.

- `color1` ·  — Primary player effect color.

- `color2` ·  — Secondary player effect color.

- `com_altivec` ·  — Optional processor acceleration on AltiVec-capable systems.

- `com_blood` ·  — Blood effects in supported clients.

- `com_buildScript` ·  — Enables strict asset checks for development builds.

- `com_cameraMode` ·  — Cinematic camera mode flag.

- `com_dropsim` ·  — Simulates packet loss. Leave at zero outside tests.

- `com_hunkmegs` ·  — Engine memory arena size in megabytes.

- `com_introplayed` ·  — Records whether the startup cinematic has played.

- `com_maxfps` ·  — Client frame-rate limit. Use sv_fps for server tick rate.

- `com_processpriority` ·  — Requested operating system process priority.

- `com_showtrace` ·  — Prints collision trace counts for profiling.

- `com_singlecore` ·  — Single-core scheduling preference. Does not enable parallel bot decisions.

- `com_soundMegs` ·  — Memory budget for sound assets in megabytes.

- `com_speeds` ·  — Prints frame timing breakdowns.

- `com_zoneMegs` ·  — Size of the engine zone allocation pool in megabytes.

- `dedicated` ·  — Dedicated server mode

- `developer` ·  — Enables additional engine diagnostics.

- `dmaEX_StereoSeparation` ·  — Stereo channel separation for the DMA audio mixer.

- `dmaHD_enable` ·  — Client only. Enables the HD DMA audio backend.

- `dmaHD_interpolation` ·  — Client only. Sample interpolation method in the HD mixer.

- `dmaHD_mixer` ·  — Client only. HD audio mixing mode.

- `dmflags` ·  — Deathmatch rule bitmask. Meanings vary with the module.

- `fixedtime` ·  — Overrides frame duration in milliseconds for deterministic tests. Zero uses normal timing.

- `fraglimit` ·  — Score limit; zero disables limit Managed preset: 0.

- `fs_basegame` ·  — Base game folder name used in filesystem searches.

- `fs_basepath` ·  — Base installation path

- `fs_debug` ·  — Prints filesystem search and file access diagnostics.

- `fs_game` ·  — Active game directory

- `fs_homepath` ·  — Writable engine home path

- `fs_libpath` ·  — Directory used for native engine libraries.

- `funblue` ·  — Blue team cosmetic accessories.

- `funfree` ·  — Cosmetic accessories for non-team play.

- `funred` ·  — Red team cosmetic accessories.

- `g_absRouteDebug` ·  — Custom bot route debug output

- `g_allowChat` ·  — Chat permissions

- `g_allowForceSkins` ·  — Allows forced player skins.

- `g_allowGoto` ·  — Allows the goto practice command on supporting servers.

- `g_allowPosSaving` ·  — Allows saving practice positions.

- `g_allowvote` ·  — Voting permission bitmask

- `g_antilagvis` ·  — Visibility diagnostics related to lag compensation. Leave unchanged during normal play.

- `g_antiwarp` ·  — Enable movement antiwarp

- `g_antiwarptol` ·  — Antiwarp tolerance

- `g_arenasFile` ·  — Arena definition file for map metadata.

- `g_armbands` ·  — Armband color policy

- `g_autobalance` ·  — Automatic team balance policy.

- `g_benelliBleeding` · Optional — Optional gameplay control for benelli bleeding. Reset value 0. Verify support on the active game module.

- `g_benelliDirectDamage` · Optional — Optional gameplay control for benelli direct damage. Reset value 1. Verify support on the active game module.

- `g_benelliExplosionDamagePercent` · Optional — Optional gameplay control for benelli explosion damage percent. Reset value 50. Verify support on the active game module.

- `g_benelliExplosionKnockbackPercent` · Optional — Optional gameplay control for benelli explosion knockback percent. Reset value 100. Verify support on the active game module.

- `g_benelliExplosionRadiusPercent` · Optional — Optional gameplay control for benelli explosion radius percent. Reset value 30. Verify support on the active game module.

- `g_benelliExplosive` · Optional — Optional gameplay control for benelli explosive. Reset value 0. Verify support on the active game module.

- `g_blueTeamList` ·  — Blue roster information. Use the live roster to verify current slots.

- `g_bluewave` ·  — Blue team respawn wave interval

- `g_bombdefusetime` ·  — Bomb defuse duration

- `g_bombexplodetime` ·  — Planted bomb fuse duration

- `g_bombPlantTime` ·  — Time required to plant the bomb in Bomb mode.

- `g_botAimRandomness` · Plus — Controls added aiming error. The supplied CFG describes 0 as removing explicit errors and 100 as stock. Managed preset: 0.

- `g_botAimSmooth` · Plus — Smoothing for changes to a bot’s aim. Compare with g_plusSmooth for movement. Managed preset: 1.

- `g_botAreaInfo` · Plus — Enter a positive AAS area number for a one-time bounds report. Use the area ID from the loaded map. Managed preset: 0.

- `g_botAvoidStall` · Plus — Stall avoidance test toggle. Does not erase learned failure zones. Managed preset: 0.

- `g_botBrainObstacle` · Plus — Obstacle avoidance using the bot steering logic. Managed preset: 1.

- `g_botCrouchRecover` · Plus — Crouch recovery test toggle. Separate from a crouch recorded in a Fix Run. Managed preset: 0.

- `g_botDebugArea` · Plus — AAS area watched for bot debug messages. Managed preset: 4536.

- `g_botDebugChat` · Plus — Public bot debug chat. Keep off during ordinary matches. Managed preset: 0.

- `g_botDebugCooldown` · Plus — Minimum interval between bot debug messages in milliseconds. Managed preset: 2000.

- `g_botDebugRecovery` · Plus — Include recovery attempts in bot debug messages. Managed preset: 1.

- `g_botDebugStuck` · Plus — Include stuck events in bot debug messages. Managed preset: 1.

- `g_botDiag` · Plus — Bot diagnostic logging. Use short captures to limit log growth. Managed preset: 0.

- `g_botDiagSlot` · Plus — Client slot used for targeted bot diagnostics. Verify it with status. Managed preset: 0.

- `g_botFireBurstMs` · Plus — Burst duration in milliseconds for the firing test. Managed preset: 150.

- `g_botFireMode` · Plus — 0 uses normal firing, 1 short taps, 2 bursts and 3 alternating fire. Managed preset: 0.

- `g_botFireRestMs` · Plus — Rest interval in milliseconds between controlled firing actions. Managed preset: 50.

- `g_botFireTapMs` · Plus — Tap duration in milliseconds for the firing test. Managed preset: 50.

- `g_botFireWeaponMask` · Plus — Weapon bitmask for the firing test. Value 256 selects the LR300 bit. Managed preset: 256.

- `g_botMotionPredict` · Plus — Enables motion prediction for aiming at moving targets. Managed preset: 1.

- `g_botPredictLog` · Plus — Records prediction diagnostics for aiming analysis. Managed preset: 0.

- `g_botRecover` · Plus — Recovery test toggle. Main Plus recovery has a separate switch, g_plusRecovery. Managed preset: 0.

- `g_botsFile` ·  — Bot definition file used for character lookup.

- `g_bulletPredictionThreshold` ·  — Threshold used by bullet prediction. Leave unchanged without a repeatable comparison.

- `g_c4DamagePercent` ·  — C4 damage percentage

- `g_c4Enabled` ·  — Enable custom C4 feature

- `g_c4FuseTime` ·  — C4 fuse duration, apparently milliseconds

- `g_c4GiveOnSpawn` ·  — Grant C4 on spawn

- `g_c4RadiusPercent` ·  — C4 blast radius percentage

- `g_c4Shootable` · Optional — Optional gameplay control for c4shootable. Reset value 0. Verify support on the active game module.

- `g_cahtime` ·  — Capture-and-hold scoring interval

- `g_ClientReconnectMin` ·  — Client reconnect minimum enforced by game rules.

- `g_ctfUnsubWait` ·  — Waiting period for an unsubstituted CTF player.

- `g_deadchat` ·  — Visibility of dead-player chat

- `g_debugMove` ·  — Movement debugging output. Can increase log volume.

- `g_dedAutoChat` ·  — Automatic dedicated server chat behavior.

- `g_doWarmup` ·  — Controls whether a pre-match warmup is used. See g_warmup for duration. Managed preset: 0.

- `g_enableBreath` ·  — Allows visible breath effects on supported maps.

- `g_enableDust` ·  — Allows surface dust effects.

- `g_enablePrecip` ·  — Allows precipitation effects on supported maps.

- `g_explosionEnemyDamagePercent` · Optional — Optional gameplay control for explosion enemy damage percent. Reset value -1. Verify support on the active game module.

- `g_explosionModifiers` · Optional — Optional gameplay control for explosion modifiers. Reset value 0. Verify support on the active game module.

- `g_explosionTeamDamagePercent` · Optional — Optional gameplay control for explosion team damage percent. Reset value -1. Verify support on the active game module.

- `g_failedVoteTime` ·  — Failed vote cooldown

- `g_fallDamagePercent` · Optional — Optional gameplay control for fall damage percent. Reset value 100. Verify support on the active game module.

- `g_filterBan` ·  — Selects whether the IP filter list denies or admits matching addresses. Review the list before changing.

- `g_flagreturntime` ·  — Dropped flag return delay

- `g_followstrict` ·  — Restrict spectator following

- `g_forcerespawn` ·  — Forced respawn delay

- `g_frf1AP` · Optional — Optional gameplay control for frf1ap. Reset value 0. Verify support on the active game module.

- `g_frf1Bleeding` · Optional — Optional gameplay control for frf1bleeding. Reset value 0. Verify support on the active game module.

- `g_friendlyfire` ·  — Team damage and teamkill enforcement

- `g_funstuff` ·  — Permit cosmetic funstuff

- `g_gametype` ·  — Game mode identifier Managed preset: 7.

- `g_gear` ·  — Equipment restriction encoding; version dependent

- `g_gravity` ·  — Gravity strength

- `g_grenadeBouncePercent` · Optional — Optional gameplay control for grenade bounce percent. Reset value 100. Verify support on the active game module.

- `g_grenadeFrictionPercent` · Optional — Optional gameplay control for grenade friction percent. Reset value 100. Verify support on the active game module.

- `g_grenadeGroundLift` · Optional — Optional gameplay control for grenade ground lift. Reset value 200. Verify support on the active game module.

- `g_grenadeShootable` · Optional — Selects whether shots can redirect grenades. Reset value 2. Verify support on the active game module.

- `g_grenadeShootAdditive` · Optional — Optional gameplay control for grenade shoot additive. Reset value 1. Verify support on the active game module.

- `g_grenadeShootCooldown` · Optional — Optional gameplay control for grenade shoot cooldown. Reset value 100. Verify support on the active game module.

- `g_grenadeShootLift` · Optional — Optional gameplay control for grenade shoot lift. Reset value 0. Verify support on the active game module.

- `g_grenadeShootMaxSpeed` · Optional — Optional gameplay control for grenade shoot max speed. Reset value 10000. Verify support on the active game module.

- `g_grenadeShootRadius` · Optional — Optional gameplay control for grenade shoot radius. Reset value 12. Verify support on the active game module.

- `g_grenadeShootSpeed` · Optional — Optional gameplay control for grenade shoot speed. Reset value 150. Verify support on the active game module.

- `g_grenadeShootWeaponAK103` · Optional — Grenade redirection setting for AK103. Reset value 550. Verify support on the active game module.

- `g_grenadeShootWeaponAK103Ground` · Optional — Grenade redirection setting for AK103 on the ground. Reset value 2000. Verify support on the active game module.

- `g_grenadeShootWeaponBenelli` · Optional — Grenade redirection setting for Benelli. Reset value 750. Verify support on the active game module.

- `g_grenadeShootWeaponBenelliGround` · Optional — Grenade redirection setting for Benelli on the ground. Reset value 1400. Verify support on the active game module.

- `g_grenadeShootWeaponBeretta` · Optional — Grenade redirection setting for Beretta. Reset value 220. Verify support on the active game module.

- `g_grenadeShootWeaponBerettaGround` · Optional — Grenade redirection setting for Beretta on the ground. Reset value 980. Verify support on the active game module.

- `g_grenadeShootWeaponBomb` · Optional — Grenade redirection setting for Bomb. Reset value 0. Verify support on the active game module.

- `g_grenadeShootWeaponBombGround` · Optional — Grenade redirection setting for Bomb on the ground. Reset value 0. Verify support on the active game module.

- `g_grenadeShootWeaponColt1911` · Optional — Grenade redirection setting for Colt1911. Reset value 350. Verify support on the active game module.

- `g_grenadeShootWeaponColt1911Ground` · Optional — Grenade redirection setting for Colt1911 on the ground. Reset value 600. Verify support on the active game module.

- `g_grenadeShootWeaponDeagle` · Optional — Grenade redirection setting for Deagle. Reset value 450. Verify support on the active game module.

- `g_grenadeShootWeaponDeagleGround` · Optional — Grenade redirection setting for Deagle on the ground. Reset value 2000. Verify support on the active game module.

- `g_grenadeShootWeaponFlash` · Optional — Grenade redirection setting for Flash. Reset value 0. Verify support on the active game module.

- `g_grenadeShootWeaponFlashGround` · Optional — Grenade redirection setting for Flash on the ground. Reset value 0. Verify support on the active game module.

- `g_grenadeShootWeaponFrag` · Optional — Grenade redirection setting for Frag. Reset value 0. Verify support on the active game module.

- `g_grenadeShootWeaponFragGround` · Optional — Grenade redirection setting for Frag on the ground. Reset value 0. Verify support on the active game module.

- `g_grenadeShootWeaponFRF1` · Optional — Grenade redirection setting for FRF1. Reset value 850. Verify support on the active game module.

- `g_grenadeShootWeaponFRF1Ground` · Optional — Grenade redirection setting for FRF1 on the ground. Reset value 1800. Verify support on the active game module.

- `g_grenadeShootWeaponG36` · Optional — Grenade redirection setting for G36. Reset value 400. Verify support on the active game module.

- `g_grenadeShootWeaponG36Ground` · Optional — Grenade redirection setting for G36 on the ground. Reset value 1600. Verify support on the active game module.

- `g_grenadeShootWeaponGlock` · Optional — Grenade redirection setting for Glock. Reset value 300. Verify support on the active game module.

- `g_grenadeShootWeaponGlockGround` · Optional — Grenade redirection setting for Glock on the ground. Reset value 400. Verify support on the active game module.

- `g_grenadeShootWeaponHE` · Optional — Grenade redirection setting for HE. Reset value 0. Verify support on the active game module.

- `g_grenadeShootWeaponHEGround` · Optional — Grenade redirection setting for HE on the ground. Reset value 0. Verify support on the active game module.

- `g_grenadeShootWeaponHK69` · Optional — Grenade redirection setting for HK69. Reset value 600. Verify support on the active game module.

- `g_grenadeShootWeaponHK69Ground` · Optional — Grenade redirection setting for HK69 on the ground. Reset value 0. Verify support on the active game module.

- `g_grenadeShootWeaponKnife` · Optional — Grenade redirection setting for Knife. Reset value 1000. Verify support on the active game module.

- `g_grenadeShootWeaponKnifeGround` · Optional — Grenade redirection setting for Knife on the ground. Reset value 0. Verify support on the active game module.

- `g_grenadeShootWeaponLR300` · Optional — Grenade redirection setting for LR300. Reset value 400. Verify support on the active game module.

- `g_grenadeShootWeaponLR300Ground` · Optional — Grenade redirection setting for LR300 on the ground. Reset value 1600. Verify support on the active game module.

- `g_grenadeShootWeaponM4` · Optional — Grenade redirection setting for M4. Reset value 400. Verify support on the active game module.

- `g_grenadeShootWeaponM4Ground` · Optional — Grenade redirection setting for M4 on the ground. Reset value 1600. Verify support on the active game module.

- `g_grenadeShootWeaponMAC11` · Optional — Grenade redirection setting for MAC11. Reset value 180. Verify support on the active game module.

- `g_grenadeShootWeaponMAC11Ground` · Optional — Grenade redirection setting for MAC11 on the ground. Reset value 320. Verify support on the active game module.

- `g_grenadeShootWeaponMagnum` · Optional — Grenade redirection setting for Magnum. Reset value 450. Verify support on the active game module.

- `g_grenadeShootWeaponMagnumGround` · Optional — Grenade redirection setting for Magnum on the ground. Reset value 1000. Verify support on the active game module.

- `g_grenadeShootWeaponMP5K` · Optional — Grenade redirection setting for MP5K. Reset value 200. Verify support on the active game module.

- `g_grenadeShootWeaponMP5KGround` · Optional — Grenade redirection setting for MP5K on the ground. Reset value 800. Verify support on the active game module.

- `g_grenadeShootWeaponNegev` · Optional — Grenade redirection setting for Negev. Reset value 200. Verify support on the active game module.

- `g_grenadeShootWeaponNegevGround` · Optional — Grenade redirection setting for Negev on the ground. Reset value 1600. Verify support on the active game module.

- `g_grenadeShootWeaponP90` · Optional — Grenade redirection setting for P90. Reset value 200. Verify support on the active game module.

- `g_grenadeShootWeaponP90Ground` · Optional — Grenade redirection setting for P90 on the ground. Reset value 400. Verify support on the active game module.

- `g_grenadeShootWeaponPSG1` · Optional — Grenade redirection setting for PSG1. Reset value 650. Verify support on the active game module.

- `g_grenadeShootWeaponPSG1Ground` · Optional — Grenade redirection setting for PSG1 on the ground. Reset value 2800. Verify support on the active game module.

- `g_grenadeShootWeaponScale` · Optional — Optional gameplay control for grenade shoot weapon scale. Reset value 1. Verify support on the active game module.

- `g_grenadeShootWeaponSmoke` · Optional — Grenade redirection setting for Smoke. Reset value 0. Verify support on the active game module.

- `g_grenadeShootWeaponSmokeGround` · Optional — Grenade redirection setting for Smoke on the ground. Reset value 0. Verify support on the active game module.

- `g_grenadeShootWeaponSPAS12` · Optional — Grenade redirection setting for SPAS12. Reset value 650. Verify support on the active game module.

- `g_grenadeShootWeaponSPAS12Ground` · Optional — Grenade redirection setting for SPAS12 on the ground. Reset value 2100. Verify support on the active game module.

- `g_grenadeShootWeaponSR8` · Optional — Grenade redirection setting for SR8. Reset value 1000. Verify support on the active game module.

- `g_grenadeShootWeaponSR8Ground` · Optional — Grenade redirection setting for SR8 on the ground. Reset value 2000. Verify support on the active game module.

- `g_grenadeShootWeaponTOD50` · Optional — Grenade redirection setting for TOD50. Reset value 900. Verify support on the active game module.

- `g_grenadeShootWeaponTOD50Ground` · Optional — Grenade redirection setting for TOD50 on the ground. Reset value 1200. Verify support on the active game module.

- `g_grenadeShootWeaponUMP45` · Optional — Grenade redirection setting for UMP45. Reset value 250. Verify support on the active game module.

- `g_grenadeShootWeaponUMP45Ground` · Optional — Grenade redirection setting for UMP45 on the ground. Reset value 1200. Verify support on the active game module.

- `g_grenadeShootWeaponUnknown` · Optional — Grenade redirection setting for Unknown. Reset value 350. Verify support on the active game module.

- `g_grenadeShootWeaponUnknownGround` · Optional — Grenade redirection setting for Unknown on the ground. Reset value 1200. Verify support on the active game module.

- `g_grenadeStopSpeed` · Optional — Optional gameplay control for grenade stop speed. Reset value 5. Verify support on the active game module.

- `g_hardcore` ·  — Hardcore rules preset where implemented.

- `g_healthReport` ·  — Show killer health report

- `g_heDamagePercent` · Optional — Optional gameplay control for he damage percent. Reset value 100. Verify support on the active game module.

- `g_heFusePercent` · Optional — Optional gameplay control for he fuse percent. Reset value 100. Verify support on the active game module.

- `g_heImpactDetonate` · Optional — Optional gameplay control for he impact detonate. Reset value 0. Verify support on the active game module.

- `g_heKnockbackPercent` · Optional — Optional gameplay control for he knockback percent. Reset value 100. Verify support on the active game module.

- `g_heRadiusPercent` · Optional — Optional gameplay control for he radius percent. Reset value 100. Verify support on the active game module.

- `g_heThrowSpeedPercent` · Optional — Optional gameplay control for he throw speed percent. Reset value 100. Verify support on the active game module.

- `g_hk69DamagePercent` · Optional — Optional gameplay control for hk69damage percent. Reset value 100. Verify support on the active game module.

- `g_hk69FusePercent` · Optional — Optional gameplay control for hk69fuse percent. Reset value 100. Verify support on the active game module.

- `g_hk69ImpactDetonate` · Optional — Optional gameplay control for hk69impact detonate. Reset value 0. Verify support on the active game module.

- `g_hk69KnockbackPercent` · Optional — Optional gameplay control for hk69knockback percent. Reset value 100. Verify support on the active game module.

- `g_hk69LaunchSpeedPercent` · Optional — Optional gameplay control for hk69launch speed percent. Reset value 100. Verify support on the active game module.

- `g_hk69RadiusPercent` · Optional — Optional gameplay control for hk69radius percent. Reset value 100. Verify support on the active game module.

- `g_hotpotato` ·  — Flag holding timeout in minutes

- `g_inactivity` ·  — Idle player timeout

- `g_inactivityAction` ·  — Action on inactivity

- `g_instagib` ·  — One-hit elimination rules where supported.

- `g_jumpruns` ·  — Jump-run mode options for movement practice.

- `g_kickDamagePercent` · Optional — Optional gameplay control for kick damage percent. Reset value 100. Verify support on the active game module.

- `g_kickEnemyDamagePercent` · Optional — Optional gameplay control for kick enemy damage percent. Reset value -1. Verify support on the active game module.

- `g_kickKnockbackPercent` · Optional — Optional gameplay control for kick knockback percent. Reset value 100. Verify support on the active game module.

- `g_kickModifiers` · Optional — Optional gameplay control for kick modifiers. Reset value 0. Verify support on the active game module.

- `g_kickTeamDamagePercent` · Optional — Optional gameplay control for kick team damage percent. Reset value -1. Verify support on the active game module.

- `g_knockback` ·  — Weapon knockback strength

- `g_knockbackClamp` · Optional — Optional gameplay control for knockback clamp. Reset value 200. Verify support on the active game module.

- `g_listEntity` ·  — Requests an entity listing for map debugging.

- `g_log` ·  — Game log filename

- `g_loghits` ·  — Record individual hits

- `g_logroll` ·  — Rotate game logs

- `g_logSync` ·  — Flush game log writes

- `g_maintainTeam` ·  — Preserve teams across maps

- `g_mapcycle` ·  — Map rotation filename

- `g_matchmode` ·  — Enable competitive match controls

- `g_maxGameClients` ·  — Active player cap; zero permits all slots

- `g_maxrounds` ·  — Round limit; zero disables limit

- `g_maxteamkills` ·  — Teamkill threshold

- `g_meltdownTime` ·  — Meltdown countdown in supported modes.

- `g_minGameClients` ·  — Minimum game population used by match-start logic.

- `g_modversion` ·  — Game module version

- `g_motd` ·  — Message displayed during connection

- `g_nameBlue` ·  — Blue team name

- `g_nameRed` ·  — Red team name

- `g_needpass` ·  — Server password requirement indicator

- `g_newMapVoteTime` ·  — Voting window for choosing a new map.

- `g_nextCycleMap` ·  — Next map selected by the rotation. Check this when the next level surprises you.

- `g_NextMap` ·  — Game-level next map selection. Check the rotation before overriding.

- `g_noDamage` ·  — Suppresses damage for practice where supported.

- `g_noVest` ·  — Restricts protective vest use.

- `g_password` ·  — Credential; omitted from exports by default

- `g_pauseLength` ·  — Pause duration; zero is indefinite

- `g_persistentPositions` ·  — Keeps practice positions between attempts where supported.

- `g_plusAttack` · Plus — Attack input for manual control tests. Managed preset: 0.

- `g_plusChat` · Plus — Enables Plus bot chat behavior. Managed preset: 0.

- `g_plusForward` · Plus — Forward or backward command for manual movement tests. Managed preset: 0.

- `g_plusFreeLook` · Plus — Allows movement and aim to point in different directions. Managed preset: 1.

- `g_plusHold` · Plus — Controls deliberate holds during movement decisions. Managed preset: 1.

- `g_plusHop` · Plus — Allows strafe-jump attempts. Compare landing speed changes in hops.csv. Managed preset: 1.

- `g_plusLearned` · Plus — Enables learned route preferences. Compare with timed crossings in Atlas. Managed preset: 1.

- `g_plusMode` · Plus — Control test mode. 0 normal input, 1 normal movement with attack gating, 2 manual movement. Managed preset: 0.

- `g_plusMomentum` · Plus — Controls momentum preservation during movement. Managed preset: 1.

- `g_plusMoveIQ` · Plus — 1 enables drift correction, early crouching, supported obstacle bypasses, sustained air steering and memory of recent escape attempts. 0 uses baseline movement. Managed default 1.

- `g_plusPerception` · Plus — Enables Plus perception logic. Managed preset: 1.

- `g_plusPerceptionAssist` · Plus — Enables assistance in the perception system. Managed preset: 1.

- `g_plusPerceptionTrace` · Plus — Controls perception trace processing. Managed preset: 1.

- `g_plusRadio` · Plus — Enables Plus bot radio behavior. Managed preset: 0.

- `g_plusRecord` · Plus — Records movement observations for navigation analysis. For a watchable replay use g_plusReplay. Managed preset: 1.

- `g_plusRecovery` · Plus — Enables recovery behavior when movement stalls. Does not clear the map cache. Managed preset: 1.

- `g_plusReleaseLostTarget` · Plus — Releases fire when the target is lost. Managed preset: 1.

- `g_plusReplay` · Plus — 0 off, 1 all players, 2 humans only. Applies on map load. Required for recorded replay frames. Managed preset: 1.

- `g_plusRight` · Plus — Sideways command for manual movement tests. Managed preset: 0.

- `g_plusRoutes` · Plus — Enables route selection logic. This is separate from drawing a route in Atlas. Managed preset: 1.

- `g_plusScoreTrace` · Plus — Logs decision scoring for diagnosis. Managed preset: 0.

- `g_plusShare` · Plus — Controls sharing of bot observations. Managed preset: 1.

- `g_plusSlot` · Plus — Selects the bot slot for Plus control. Managed sessions reserve -1 for all bots. Managed preset: -1.

- `g_plusSmooth` · Plus — Smooths travel direction through route transitions. View both headings in Atlas. Managed preset: 1.

- `g_plusSprint` · Plus — Allows sprint decisions. Stamina rules are controlled separately by g_stamina. Managed preset: 1.

- `g_plusSprintTurn` · Plus — 0 preserves the existing view and strafe during sprint selection. 1 allows sprint-related turning. Managed preset: 0.

- `g_plusTactics` · Plus — Reconsider an automatic CTF route after three teammates die near one another within 45 seconds. Requires g_plusRoutes 1. Managed default 1.

- `g_plusTiming` · Plus — Collects timing samples used for frame-timing.csv. Managed preset: 1.

- `g_plusTraceSlot` · Plus — Selects trace scope. The preset uses -2. This is separate from the gameplay control slot. Managed preset: -2.

- `g_plusUp` · Plus — Vertical command for manual movement tests. Managed preset: 0.

- `g_plusWallProbe` · Plus — 1 allows one experimental side-wall jump input during an assisted hop. Requires g_plusMoveIQ and g_plusHop. Managed default 0.

- `g_podiumDist` ·  — Distance of the podium from the intermission camera.

- `g_podiumDrop` ·  — Vertical offset for the end-of-match podium.

- `g_randomorder` ·  — Randomizes the order used by the active game rules.

- `g_redTeamList` ·  — Red roster information. Use the live roster to verify current slots.

- `g_redwave` ·  — Red team respawn wave interval

- `g_refClient` ·  — Client slot associated with referee state.

- `g_referee` ·  — Game referee feature or status.

- `g_refNoBan` ·  — Restricts referee ban privileges.

- `g_refNoExec` ·  — Restricts referee access to configuration execution.

- `g_refPass` ·  — Credential; omitted from exports by default

- `g_removeBodyTime` ·  — How long fallen player bodies remain.

- `g_respawndelay` ·  — Respawn delay in seconds

- `g_respawnprotection` ·  — Spawn immunity duration

- `g_restarted` ·  — Internal restart state. Use the restart command instead of editing this flag.

- `g_roundtime` ·  — Round duration in minutes

- `g_scopedMoveAirSpreadPercent` · Optional — Optional gameplay control for scoped move air spread percent. Reset value 100. Verify support on the active game module.

- `g_shuffleNoRestart` ·  — Allows a team shuffle without the usual restart where supported.

- `g_skins` ·  — Player skin policy.

- `g_spAwards` ·  — Saved single-player awards.

- `g_speed` ·  — Player movement speed

- `g_spScores1` ·  — Single-player scores at difficulty 1.

- `g_spScores2` ·  — Single-player scores at difficulty 2.

- `g_spScores3` ·  — Single-player scores at difficulty 3.

- `g_spScores4` ·  — Single-player scores at difficulty 4.

- `g_spScores5` ·  — Single-player scores at difficulty 5.

- `g_spSkill` ·  — Bot difficulty preset. Managed rosters explicitly spawn Plus at skill 5. Managed preset: 5.

- `g_spVideos` ·  — Unlocked single-player cinematics.

- `g_stamina` · Shared — Stamina policy. Managed CTF requests 2 after map load. Sprint decisions use g_plusSprint. Managed preset: 2.

- `g_stratTime` ·  — Strategy time before the action phase of a round.

- `g_suddendeath` ·  — Enable tie-breaking round

- `g_survivor` ·  — Survivor mode state or option. Check the active game type first.

- `g_survivorrule` ·  — Rule selection for Survivor matches.

- `g_swaproles` ·  — Swap team roles before advancing map

- `g_synchronousClients` ·  — Runs client movement in sync with server frames for testing. Leave off for normal play.

- `g_teamAutoJoin` ·  — Automatically join players to teams

- `g_teamforcebalance` ·  — Enforce team balance

- `g_teamkillsForgetTime` ·  — Teamkill forgiveness interval

- `g_thawTime` ·  — Time required to thaw a frozen teammate.

- `g_timeoutLength` ·  — Match timeout duration

- `g_timeouts` ·  — Match timeout allowance

- `g_walljumps` ·  — Maximum consecutive wall jumps

- `g_warmup` ·  — Warmup duration in seconds Managed preset: 0.

- `g_waverespawns` ·  — Use team respawn waves

- `gamedate` ·  — Build date reported by the game module.

- `gameid` ·  — Game identifier supplied by the active module.

- `gamename` ·  — Game module name used for identification.

- `handicap` ·  — Player handicap value in supporting game modes.

- `in_joyBallScale` ·  — Client only. Scale for joystick trackball motion.

- `in_joystick` ·  — Client only. Enables joystick input.

- `in_logitechbug` ·  — Client only. Mouse compatibility workaround for certain Logitech drivers.

- `in_midi` ·  — Client only. Enables MIDI input devices.

- `in_midichannel` ·  — Client only. MIDI input channel.

- `in_mididevice` ·  — Client only. Selected MIDI device.

- `in_midiport` ·  — Client only. MIDI input port.

- `in_mouse` ·  — Client only. Selects mouse input handling.

- `journal` ·  — Engine event journal for development playback. Leave disabled during ordinary matches.

- `joy_threshold` ·  — Joystick movement threshold for ignoring small axis drift.

- `logfile` ·  — Engine console logging mode Managed preset: 2.

- `logfileName` ·  — Engine console log filename. Managed sessions use qconsole.log. Managed preset: &quot;qconsole.log&quot;.

- `m_filter` ·  — Client only. Smooths mouse movement by averaging recent input.

- `m_forward` ·  — Client only. Mouse scale for forward movement bindings.

- `m_pitch` ·  — Client only. Vertical mouse scale. The sign sets pitch direction.

- `m_side` ·  — Client only. Mouse scale for sideways movement bindings.

- `m_yaw` ·  — Client only. Horizontal mouse scale.

- `mapname` ·  — Current map

- `name` ·  — Player display name. Changing it does not transfer account permissions.

- `net_ip` ·  — Network bind address

- `net_noudp` ·  — Disables UDP networking. Can prevent clients connecting.

- `net_port` ·  — UDP listening port

- `net_qport` ·  — Client connection identifier for address translation. Use net_port for the listening port.

- `net_socksEnabled` ·  — Enables networking through the configured SOCKS proxy.

- `net_socksPassword` ·  — Credential; omitted from exports by default

- `net_socksPort` ·  — SOCKS proxy port.

- `net_socksServer` ·  — SOCKS proxy hostname or address.

- `net_socksUsername` ·  — SOCKS proxy account name. Redact when sharing.

- `nextmap` ·  — Command executed for next map

- `password` ·  — Credential; omitted from exports by default

- `protocol` ·  — Network protocol number used for compatibility checks.

- `r_allowExtensions` ·  — Client only. Allows optional graphics API extensions.

- `r_centerWindow` ·  — Client only. Centers the game window.

- `r_colorbits` ·  — Client only. Requested framebuffer color depth.

- `r_customheight` ·  — Client only. Height in pixels for a custom display mode.

- `r_customPixelAspect` ·  — Client only. Pixel aspect ratio used by the custom resolution.

- `r_customwidth` ·  — Client only. Width in pixels for a custom display mode.

- `r_depthbits` ·  — Client only. Requested depth buffer precision in bits.

- `r_detailtextures` ·  — Client only. Enables additional surface detail textures.

- `r_displayrefresh` ·  — Client only. Requested monitor refresh frequency in Hz.

- `r_dlightBacks` ·  — Client only. Controls dynamic lighting on back-facing surfaces.

- `r_drawSun` ·  — Client only. Draws the sun effect where defined by the map.

- `r_dynamiclight` ·  — Client only. Dynamic lights for moving effects.

- `r_ext_compiled_vertex_array` ·  — Client only. Uses compiled vertex arrays where supported.

- `r_ext_compressed_textures` ·  — Client only. Uses compressed texture formats where supported.

- `r_ext_gamma_control` ·  — Client only. Allows hardware gamma adjustment through a driver extension.

- `r_ext_max_anisotropy` ·  — Client only. Requested level of anisotropic texture filtering.

- `r_ext_multitexture` ·  — Client only. Allows multiple textures in one rendering pass.

- `r_ext_texture_env_add` ·  — Client only. Allows additive texture blending through an extension.

- `r_ext_texture_filter_anisotropic` ·  — Client only. Allows anisotropic filtering for angled surfaces.

- `r_facePlaneCull` ·  — Client only. Skips surfaces facing away from the camera.

- `r_fastsky` ·  — Client only. Uses simplified sky rendering.

- `r_finish` ·  — Client only. Waits for graphics work to complete each frame. Useful for profiling.

- `r_flares` ·  — Client only. Enables light flare effects.

- `r_fullscreen` ·  — Client only. Requests fullscreen display.

- `r_gamma` ·  — Client only. Brightness correction applied by the renderer.

- `r_glDriver` ·  — Client only. Graphics driver library selection.

- `r_GLlibCoolDownMsec` ·  — Client only. Delay in milliseconds during graphics library shutdown or reload.

- `r_ignoreFastPath` ·  — Client only. Bypasses optimized rendering paths for diagnostics.

- `r_ignoreGLErrors` ·  — Client only. Suppresses graphics error checks.

- `r_ignorehwgamma` ·  — Client only. Bypasses hardware gamma controls.

- `r_inGameVideo` ·  — Client only. Allows video playback on in-game surfaces.

- `r_lastValidRenderer` ·  — Client only. Last successfully initialized renderer identifier.

- `r_lodbias` ·  — Client only. Bias for model level of detail. Higher values generally reduce detail.

- `r_lodCurveError` ·  — Client only. Curve error tolerance used to reduce distant geometry detail.

- `r_mapoverbrightbits` ·  — Client only. Map lighting brightness scaling during loading.

- `r_mode` ·  — Client only. Resolution mode index. Check the client’s mode list.

- `r_noborder` ·  — Client only. Requests a borderless window.

- `r_overbrightbits` ·  — Client only. Extra brightness range used by the renderer.

- `r_picmip` ·  — Client only. Texture detail reduction. Higher levels use lower resolution textures.

- `r_primitives` ·  — Client only. Selects the renderer’s geometry submission method.

- `r_railCoreWidth` ·  — Client only. Width of the central rail beam.

- `r_railSegmentLength` ·  — Client only. Length of segments in a rail trail.

- `r_railWidth` ·  — Client only. Width of the rail trail effect in supporting games.

- `r_roundImagesDown` ·  — Client only. Rounds resampled texture sizes downward to save memory.

- `r_simpleMipMaps` ·  — Client only. Uses a simpler texture downsampling algorithm.

- `r_smp` ·  — Client only. Requests a separate rendering thread where supported. Unrelated to bot AI.

- `r_stencilbits` ·  — Client only. Requested stencil buffer precision in bits.

- `r_stereo` ·  — Client only. Requests stereo rendering on supported displays.

- `r_subdivisions` ·  — Client only. Controls curved surface tessellation. Larger values generally reduce detail.

- `r_swapinterval` ·  — Client only. Synchronizes display swaps with monitor refresh where supported.

- `r_texturebits` ·  — Client only. Requested bits per texture pixel.

- `r_texturemode` ·  — Client only. Texture filtering mode.

- `r_uiFullScreen` ·  — Client only. Reports whether the menu covers the entire screen.

- `r_vertexLight` ·  — Client only. Uses per-vertex lighting instead of lightmaps.

- `raceblue` ·  — Player model or appearance choice for Blue.

- `racefree` ·  — Player model or appearance choice for free play.

- `racered` ·  — Player model or appearance choice for Red.

- `rate` ·  — Requested network data rate in bytes per second. Subject to server limits.

- `rconAllowedSpamIP` ·  — Address exception for remote console rate limiting. Keep access restrictions in place.

- `rconpassword` ·  — Credential; omitted from exports by default

- `record_demo` ·  — Demo recording control for the supporting engine. Separate from Plus tapes.

- `record_demo_start` ·  — Requests the start of engine demo recording.

- `record_demo_stop` ·  — Requests the end of engine demo recording.

- `s_alttabmute` ·  — Client only. Mutes audio when the game loses focus.

- `s_dev` ·  — Client only. Audio device selection or diagnostic value for the active backend.

- `s_doppler` ·  — Client only. Doppler pitch effects on moving sounds.

- `s_khz` ·  — Client only. Audio sampling rate in kHz.

- `s_mixahead` ·  — Client only. Amount of audio mixed ahead of playback. More buffering can add latency.

- `s_mixPreStep` ·  — Client only. Audio mixer timing offset used when preparing samples.

- `s_musicvolume` ·  — Client only. Music volume.

- `s_useopenal` ·  — Client only. Selects OpenAL audio when available.

- `s_volume` ·  — Client only. Overall game sound volume.

- `sensitivity` ·  — Base mouse sensitivity.

- `server1` ·  — Client only. Saved favorite server address in browser slot 1. Check for private addresses before exporting.

- `server10` ·  — Client only. Saved favorite server address in browser slot 10. Check for private addresses before exporting.

- `server11` ·  — Client only. Saved favorite server address in browser slot 11. Check for private addresses before exporting.

- `server12` ·  — Client only. Saved favorite server address in browser slot 12. Check for private addresses before exporting.

- `server13` ·  — Client only. Saved favorite server address in browser slot 13. Check for private addresses before exporting.

- `server14` ·  — Client only. Saved favorite server address in browser slot 14. Check for private addresses before exporting.

- `server15` ·  — Client only. Saved favorite server address in browser slot 15. Check for private addresses before exporting.

- `server16` ·  — Client only. Saved favorite server address in browser slot 16. Check for private addresses before exporting.

- `server2` ·  — Client only. Saved favorite server address in browser slot 2. Check for private addresses before exporting.

- `server3` ·  — Client only. Saved favorite server address in browser slot 3. Check for private addresses before exporting.

- `server4` ·  — Client only. Saved favorite server address in browser slot 4. Check for private addresses before exporting.

- `server5` ·  — Client only. Saved favorite server address in browser slot 5. Check for private addresses before exporting.

- `server6` ·  — Client only. Saved favorite server address in browser slot 6. Check for private addresses before exporting.

- `server7` ·  — Client only. Saved favorite server address in browser slot 7. Check for private addresses before exporting.

- `server8` ·  — Client only. Saved favorite server address in browser slot 8. Check for private addresses before exporting.

- `server9` ·  — Client only. Saved favorite server address in browser slot 9. Check for private addresses before exporting.

- `sex` ·  — Player profile gender field for compatible models or messages.

- `showdrop` ·  — Prints dropped or out-of-order packet diagnostics.

- `showpackets` ·  — Prints packet traffic. Disable after testing to limit log volume.

- `snaps` ·  — Requested server snapshots per second. Limited by the server’s simulation rate.

- `sv_allowdownload` ·  — Controls whether the server offers game content downloads.

- `sv_auth_engine` ·  — Engine authentication integration status or policy.

- `sv_authServerIP` ·  — Authentication server address. Leave at the configured service address.

- `sv_battleye` ·  — Server integration flag for BattlEye. A flag alone does not confirm service availability.

- `sv_catchupTicks` · Plus — Limits server catch-up ticks when simulation falls behind. Higher limits can concentrate work in a single frame. Managed preset: 4.

- `sv_cheats` ·  — Cheat permission state

- `sv_clientsPerIp` ·  — Concurrent client limit for one IP. Shared networks may have several players.

- `sv_demofolder` ·  — Server demo destination folder. Separate from the Plus review directory.

- `sv_demonotice` ·  — Notice shown for server demo recording. Separate from Plus replay consent.

- `sv_dlURL` ·  — Download repository address

- `sv_firstAckTelemetry` · Plus — Report initial client acknowledgement timing for network diagnostics.

- `sv_floodprotect` ·  — Limits rapid repeated client commands to reduce flooding.

- `sv_force40Snaps` · Plus — When sv_fps is 40, allow remote stock clients up to 40 snapshots per second subject to rate limits. Default 0. Enable with 1.

- `sv_fps` · Shared — Server simulation rate in Hz. Plus supports 20 and 40. Verify the actual rate after map load.

- `sv_hostname` ·  — Public server name

- `sv_joinmessage` ·  — Message shown on joining

- `sv_keywords` ·  — Server listing keywords used for discovery.

- `sv_killserver` ·  — Internal server shutdown request. Use Stop &amp; process instead.

- `sv_lanForceRate` ·  — Applies server rate rules to local network clients.

- `sv_mapChecksum` ·  — Checksum of the loaded world. Compare before using a cached route.

- `sv_mapname` ·  — Server map name. Use the map command to change levels.

- `sv_master1` ·  — Primary master server address for server listings.

- `sv_master2` ·  — Second master server address for listings.

- `sv_master3` ·  — Third master server address for listings.

- `sv_master4` ·  — Fourth master server address for listings.

- `sv_master5` ·  — Fifth master server address for listings.

- `sv_maxclients` ·  — Total client slots

- `sv_maxPing` ·  — Maximum connection ping

- `sv_maxRate` ·  — Maximum per-client network rate

- `sv_minPing` ·  — Minimum connection ping

- `sv_minRate` ·  — Minimum client data rate allowed by the server.

- `sv_movementTrace` · Plus — Enable engine movement tracing for diagnostics.

- `sv_netlabTicks` · Plus — Print one simulation timestamp per server tick. High output volume. Leave disabled for performance runs.

- `sv_newpurelist` ·  — Selects the package-list format for pure content checks.

- `sv_packetdelay` ·  — Artificial delay for server packets during network testing.

- `sv_padPackets` ·  — Adds padding to network packets for controlled traffic tests.

- `sv_pakNames` ·  — Names of loaded packages reported to clients.

- `sv_paks` ·  — Checksums of loaded packages for content checks.

- `sv_paused` ·  — Server pause state.

- `sv_privateClients` ·  — Reserved client slots

- `sv_privatePassword` ·  — Credential; omitted from exports by default

- `sv_pure` ·  — Enforce pure package checks

- `sv_reconnectlimit` ·  — Minimum delay before accepting a reconnect from the same client.

- `sv_referencedPakNames` ·  — Names of packages referenced by the active server.

- `sv_referencedPaks` ·  — Checksums of packages referenced by the active server.

- `sv_running` ·  — Server running state

- `sv_sayprefix` ·  — Prefix for public server messages.

- `sv_serverid` ·  — Server instance identifier used to reject stale messages.

- `sv_showloss` ·  — Displays packet loss diagnostics.

- `sv_strictauth` ·  — Strict authentication policy on compatible services.

- `sv_tellprefix` ·  — Prefix for private server messages.

- `sv_timeout` ·  — Connection timeout in seconds

- `sv_zombietime` ·  — Seconds to keep a disconnected client slot for final network messages.

- `sys_cpuid` ·  — Processor feature identifier supplied by the platform.

- `sys_cpustring` ·  — Processor description reported by the engine.

- `timedemo` ·  — Plays a demo as a performance benchmark.

- `timelimit` ·  — Map duration in minutes; zero disables limit Managed preset: 0.

- `timescale` ·  — Game time multiplier Managed preset: 1.

- `ui_actualNetGametype` ·  — Client only. Network mode identifier resolved from the menu choice.

- `ui_bigFont` ·  — Client only. Threshold for using the large menu font.

- `ui_blueteam` ·  — Client only. Blue side team preset.

- `ui_blueteam1` ·  — Client only. Blue team position 1 in the match setup menu.

- `ui_blueteam2` ·  — Client only. Blue team position 2 in the match setup menu.

- `ui_blueteam3` ·  — Client only. Blue team position 3 in the match setup menu.

- `ui_blueteam4` ·  — Client only. Blue team position 4 in the match setup menu.

- `ui_blueteam5` ·  — Client only. Blue team position 5 in the match setup menu.

- `ui_browserGameType` ·  — Client only. Game mode filter in the browser.

- `ui_browserMaster` ·  — Client only. Master server selected in the browser.

- `ui_browserShowAccounts` ·  — Client only. Filter for servers using accounts.

- `ui_browserShowBE` ·  — Client only. Browser filter for BattlEye servers.

- `ui_browserShowBots` ·  — Client only. Includes bot-related results in server browsing.

- `ui_browsershowempty` ·  — Client only. Includes empty servers in browser results.

- `ui_browsershowfull` ·  — Client only. Includes full servers in browser results.

- `ui_browserShowPB` ·  — Client only. Browser filter for PunkBuster servers.

- `ui_browserShowPrivate` ·  — Client only. Filter for password-protected servers.

- `ui_browserSortDir` ·  — Client only. Sort direction in the server browser.

- `ui_browserSortKey` ·  — Client only. Column used to sort servers.

- `ui_ctf_capturelimit` ·  — Client only. Capture limit for CTF setup.

- `ui_ctf_friendly` ·  — Client only. Friendly fire choice for CTF setup.

- `ui_ctf_timelimit` ·  — Client only. Time limit for CTF setup.

- `ui_currentMap` ·  — Client only. Map selected for local play.

- `ui_currentmodel` ·  — Client only. Current player model selection.

- `ui_currentNetMap` ·  — Client only. Map selected for network play.

- `ui_dedicated` ·  — Client only. Dedicated server option in the hosting menu.

- `ui_ffa_fraglimit` ·  — Client only. Free-for-all score limit in the setup menu.

- `ui_ffa_timelimit` ·  — Client only. Free-for-all time limit in the setup menu.

- `ui_findPlayer` ·  — Client only. Player name search in the server browser.

- `ui_gametype` ·  — Client only. Game type chosen in the menu.

- `ui_ingameMaster` ·  — Client only. Master server choice for the in-game browser.

- `ui_joingametype` ·  — Client only. Game type filter for joining a match.

- `ui_lastServerRefresh_0` ·  — Client only. Last server refresh for list 0.

- `ui_lastServerRefresh_1` ·  — Client only. Last server refresh for list 1.

- `ui_lastServerRefresh_2` ·  — Client only. Last server refresh for list 2.

- `ui_lastServerRefresh_3` ·  — Client only. Last server refresh for list 3.

- `ui_mapIndex` ·  — Client only. Currently selected map list index.

- `ui_menuFiles` ·  — Client only. Menu definition file used at UI startup.

- `ui_netgametype` ·  — Client only. Network game type chosen in setup.

- `ui_netsource` ·  — Client only. Server list source such as local or Internet.

- `ui_opponentName` ·  — Client only. Opponent selected in the team menu.

- `ui_q3model` ·  — Client only. Quake-style model selection preference.

- `ui_recordSPDemo` ·  — Client only. Records a single-player demo where supported.

- `ui_redteam` ·  — Client only. Red side team preset.

- `ui_redteam1` ·  — Client only. Red team position 1 in the match setup menu.

- `ui_redteam2` ·  — Client only. Red team position 2 in the match setup menu.

- `ui_redteam3` ·  — Client only. Red team position 3 in the match setup menu.

- `ui_redteam4` ·  — Client only. Red team position 4 in the match setup menu.

- `ui_redteam5` ·  — Client only. Red team position 5 in the match setup menu.

- `ui_scoreAccuracy` ·  — Client only. Accuracy shown in the results screen.

- `ui_scoreAssists` ·  — Client only. Assists shown in match results.

- `ui_scoreBase` ·  — Client only. Base score before bonuses.

- `ui_scoreCaptures` ·  — Client only. Flag captures shown in match results.

- `ui_scoreDefends` ·  — Client only. Defense awards shown in match results.

- `ui_scoreExcellents` ·  — Client only. Excellent awards shown in match results.

- `ui_scoreGauntlets` ·  — Client only. Gauntlet awards in supporting score screens.

- `ui_scoreImpressives` ·  — Client only. Impressive awards shown in match results.

- `ui_scorePerfect` ·  — Client only. Perfect match indicator in results.

- `ui_scoreScore` ·  — Client only. Final score shown in match results.

- `ui_scoreShutoutBonus` ·  — Client only. Shutout bonus displayed on the results screen.

- `ui_scoreSkillBonus` ·  — Client only. Difficulty bonus displayed on the results screen.

- `ui_scoreTeam` ·  — Client only. Team result shown in the score menu.

- `ui_scoreTime` ·  — Client only. Completion time in match results.

- `ui_scoreTimeBonus` ·  — Client only. Time bonus displayed on the results screen.

- `ui_serverStatusTimeOut` ·  — Client only. Timeout for server browser status responses.

- `ui_singlePlayerActive` ·  — Client only. Tracks whether a single-player menu session is active.

- `ui_smallFont` ·  — Client only. Threshold for using the small menu font.

- `ui_team_fraglimit` ·  — Client only. Team deathmatch score limit in the setup menu.

- `ui_team_friendly` ·  — Client only. Friendly fire choice for team deathmatch setup.

- `ui_team_timelimit` ·  — Client only. Team deathmatch time limit in the setup menu.

- `ui_teamArenaFirstRun` ·  — Client only. Tracks initial menu setup for Team Arena features.

- `ui_teamName` ·  — Client only. Team name selected in the menu.

- `ui_tourney_fraglimit` ·  — Client only. Tournament score limit in the setup menu.

- `ui_tourney_timelimit` ·  — Client only. Tournament time limit in the setup menu.

- `use_defaultHomePath` ·  — Use the platform’s default writable game data directory.

- `username` ·  — Local operating system account name where exposed. Redact before sharing.

- `ut_timenudge` ·  — Client interpolation timing adjustment for network play.

- `version` ·  — Engine build version

- `vid_xpos` ·  — Horizontal position of the game window.

- `vid_ypos` ·  — Vertical position of the game window.

- `viewlog` ·  — Controls the native engine console window. Manager can hide it independently.

- `vm_cgame` ·  — Execution mode for the client gameplay module.

- `vm_game` ·  — Execution mode for server gameplay code. The bundled runner requests 2.

- `vm_ui` ·  — Execution mode for the user interface module.

- `weapmodes_save` ·  — Stores preferred weapon fire modes.

- `win_fastmodechange` ·  — Fast display mode switching on Windows.

- `win_hinstance` ·  — Internal Windows application handle. Leave untouched.
