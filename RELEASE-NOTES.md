# v0.1-rc1

- Optional explosive Benelli and independent blast channels, first-land blast protection, MinMod-style gameplay switches, and adjustable penetration.
- Built-in player, administration and team commands with a local SQLite worker.
- Stock-compatible protocol with 20 Hz default and opt-in 40 Hz. Experimental higher-rate and Vik diagnostics are excluded from this release.
- The engine forwards bang commands to the gameplay dispatcher. Verified replies include help, players, stats, registration and role checks.
- The supplied server config disables optional diagnostics and console/match file logs. Persistent stats and profiles remain enabled.

RC1 is for public testing. The logged acceptance build was validated locally. Mixed-latency human matches, authenticated roles on live infrastructure, and wider map coverage remain public-test items.
