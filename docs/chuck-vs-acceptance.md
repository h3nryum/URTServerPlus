# Chuck versus the logged acceptance engine

Both Windows dedicated builds were compiled locally. Chuck source is pinned to 3286d504f7b1a42ecff42702098626cb7822ba3d. The comparison used the same pinned 20/40 Hz gameplay PK3, Casa, the same observer client, localhost UDP and approximately four seconds of samples after the client joined.

| Server setting | Chuck median snapshot interval | URTServerPlus median snapshot interval |
| --- | --- | --- |
| 20 | 50 ms | 50 ms |
| 40 | 50 ms | 25 ms |

All four joins passed and no sequence gaps appeared in the sampled windows. The initial client userinfo requested 40 snapshots and the stock cgame subsequently advertised 20. Chuck uses that request for a UDP client when it is not classified as internal loopback. Our enabled LAN path schedules every game frame. This is a local scheduling comparison. It does not establish a WAN performance advantage or measure Chuck's underlying world tick separately from its snapshot cadence.

Chuck registers a 40 Hz default and 10–125 bounds. It also overrides the game VM's attempted sv_fps registration and ignores VM writes to that cvar. Our acceptance engine keeps the project default of 20, accepts 20 or 40, and corrects unsupported settings back to 20. The existing gameplay QVM owns its existing 20/40 validation as well. We did not transplant Chuck's QVM syscall or network implementation wholesale.

The acceptance package uses the exact pinned gameplay PK3 without Vik's debug-event sender. It contains one server gameplay QVM and no client modules. It uses the stock cgame with ordinary protocol. The acceptance launcher enables separate client frame and snapshot logs and sampled first-ACK telemetry. The ACK stamps remain diagnostics and do not feed the player-state ping used by gameplay.

The logged 40 Hz FFA smoke loaded the QVM with JIT, connected, created the SQLite schema and kept the worker running. The attempted chat commands were echoed, but no expected replies were observed, including when SQLite was available. That remains an acceptance issue. The worker received the ordinary profile observation request. A user signoff, clean-install rehearsal, gameplay parity suite and populated network tests still gate public RC1.

Follow-up: the earlier command failure was caused by the MinMod engine returning before handing bang commands to the gameplay VM. The chat rebuild forwards bang commands after existing engine sanitation and keeps the explicit !pm behavior. The acceptance PK3 hash is unchanged. FFA at 40 Hz verified help, players, stats, register and regtest replies. See tests/rc-acceptance-ffa-40-181841/results.json.
