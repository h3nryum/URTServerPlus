# URTServerPlus v0.1-rc1 — What changed

**Current prerelease:** [v0.1-rc1 and Windows server download](https://github.com/h3nryum/URTServerPlus/releases/tag/v0.1-rc1). The [GP15B upload](https://github.com/h3nryum/URTServerPlus/releases/tag/v0.1-GP15B) is an older preview.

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

## Built-in player commands

| Commands | What they do |
| --- | --- |
| `!help` / `!h` | List commands or show command help. |
| `!urt` | Show the service name and uptime. |
| `!players` | List connected player slots. |
|  `!nextmap` / `!next`, `!maps` | Show the next map and the configured map rotation. |
| `!rules` / `!r`, `!time` | Show server rules or local time using `sv_timeZone`. |
| `!register`, `!regtest`, `!seen` | Register a local profile, check its role, and look up when a player was last seen. |
| `!stats [player]`, `!urtstats [player]`, `!spree [player]` | Show player stats, historical stats, or a recorded win/loss streak. Historical stats can be disabled server-wide. |
| `!teams [now\|all]`, `!advise` / `!paadvise` | Compare team impact from the current round or history, and show balance advice. |
| `!paversion` / `!paver` | Show the built-in team-command version. |
| `!forgive` / `!f`, `!forgiveall` / `!fa`, `!forgivelist` / `!fl`, `!forgiveprev` / `!fp` | Review or forgive team-damage penalties. |
| `!grudge`, `!autoforgive` | Set forgiveness preferences, subject to server policy. |

## Administration and moderation

- Local-first `!setupadmin` provisions the initial superuser. Staff and owner permissions control administrative actions. Use `!setrole` and `!rolelist` to manage and inspect role assignments.
- `!warn`, `!clear`, `!kick`, `!tempban` / `!tb`, `!ban` / `!b`, `!unban`, and `!banlist`. Bans persist in SQLite, temporary bans expire, and moderation actions and reasons are audited.
- `!banall` / `!ball` creates a bulk-ban proposal. Use `!banconfirm` or `!bancancel` to act on it.
- `!balance` / `!bal`, `!shuffle` / `!sk`, `!autoshuffle` / `!ask`, and `!unshuffle` / `!unsk` use the team skill data. The older `!pa*` aliases remain available.
- `!force all free` / `!paforce all free` releases team locks. Staff can use `!ident` / `!id` / `!paident` to inspect a player’s identity.
- Forgiveness refunds eligible team damage from the kick penalty. Servers can configure automatic forgiveness by damage-type mask, a repeat limit, and a manual forgiveness window.

## Persistent stats and skill

- The local SQLite worker stores profiles, roles, moderation, combat, rounds, and skill data.
- Damage stats count HP actually lost. Round summaries and player lookups include supported objectives such as flag captures, Bomb plants and defuses.
- The skill pass includes results, participation time, switches, damage assists and objective contributions. Team commands can use current or historical data.
- Detailed stat history has retention limits and roll-up support. Streaks, profiles, and historical stats all use the same local store.

## Server and build changes

- The server defaults to 20 Hz and supports opt-in 40 Hz. The release keeps bounded catch-up processing for overloaded frames and makes the bang-command dispatcher work with the chat visibility setting.
- Optional diagnostics are off in the supplied release config. SQLite collection stays on.
- The source build includes the engine, generated editable gameplay C, 25 named editable hooks, and the Python worker.

[Server launch guide](RUN-SERVER.md) · [Optional settings and reset values](config/urtplus-reset.cfg) · [Release notes](RELEASE-NOTES.md)
