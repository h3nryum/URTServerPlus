# URTServerPlus v0.1-rc1 — What changed

**Current prerelease:** [v0.1-rc1 and Windows server download](https://github.com/h3nryum/URTServerPlus/releases/tag/v0.1-rc1). The [GP15B upload](https://github.com/h3nryum/URTServerPlus/releases/tag/v0.1-GP15B) is an older preview.

[Latest update](#latest-update-v01-rc1) · [All commands](#command-reference) · [Gameplay and stats features](#explosives-and-weapon-controls) · [Release history](#release-history)

**After RC1 on main:** A server built from this branch can opt into sending up to 40 snapshots per second to remote stock clients with `sv_fps 40` and `sv_force40Snaps 1`. The option defaults to off and keeps the existing bandwidth limits. The published v0.1-rc1 executable predates this option.

## Latest update: v0.1-rc1

- **40 Hz is opt-in.** The server starts at 20 Hz. Set `sv_fps 40` for 25 ms world steps, or set it back to `20` for 50 ms steps. Unsupported settings fall back to 20. The 40 Hz build also supports bounded catch-up work after server stalls. This release supports 20 and 40 Hz.
- **Private command replies work when commands are hidden.** With `sv_hidecmds 1`, `!help` stays out of public chat and returns the actual help text privately. The server previously echoed the command and stopped before running it.
- **Explosive Benelli and collateral settings ship disabled.** Explosive slugs have separate direct damage, splash damage, radius and knockback settings. FR-F1, SR8 and normal Benelli penetration have per-weapon limits. Damage defaults to full on the first hit, 60% on the second and 30% on later targets when penetration is enabled.
- **Optional diagnostics ship off.** Server console and match file logging are off in the supplied configuration. SQLite profiles, moderation and stats continue to operate.
- **Editable source and validation.** The source includes the engine, generated editable gameplay C, 25 named C hooks, and the Python worker. The staged source built the engine, reproduced the shipped gameplay QVM byte-for-byte, and passed 23 worker tests. The packaged server accepted a client with stock gameplay modules and returned help and registration replies. Sustained human matches and wider live-server coverage remain part of the prerelease.

[Windows download and checksum](https://github.com/h3nryum/URTServerPlus/releases/tag/v0.1-rc1) · [Launch guide](RUN-SERVER.md) · [Build instructions](BUILD.md) · [Validation](docs/RC1-VERIFICATION.md)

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
| `!urtspver` | | Shows the URTServerPlus team-command build. This name is available in builds from `main`. |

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

## Release history

- [v0.1-rc1](https://github.com/h3nryum/URTServerPlus/releases/tag/v0.1-rc1) — Current public test build. Includes the combined gameplay and admin changes, editable source, and optional 40 Hz.
- [v0.1-GP15B](https://github.com/h3nryum/URTServerPlus/releases/tag/v0.1-GP15B) — Earlier gameplay preview. See the [original GP15B README](https://github.com/h3nryum/URTServerPlus/blob/v0.1-GP15B/README.md) for its original scope.
- [Phase 2 tracker](docs/URTServerPlus-scope-phase2.html) and [local verification history](docs/local-verification.md) record the implementation and test milestones.
