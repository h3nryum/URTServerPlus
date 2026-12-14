# RC1 build verification

- Shipped Windows executable and server PK3 match the accepted build byte for byte.
- The staged engine source builds on Windows with MSBuild.
- The staged editable gameplay C rebuild produces the same qagame.qvm SHA-256 as the release, with 25 named compiled hooks.
- All 23 worker regression tests passed from the staged source.
- The quiet release starts Casa at 40 Hz and initializes SQLite.
- At the default 20 Hz, a client using stock gameplay and UI modules joined and received the expected help and registration replies. Server console and match log files were not created.
- The server PK3 contains only vm/qagame.qvm. The release contains neither Vik's overlay nor experimental high-rate defaults.

The details of the public-server evaluation remain to be collected during RC1. No upstream or public repository was modified during packaging.
