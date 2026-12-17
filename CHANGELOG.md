# RC24.12 · Release candidate

- Integrated the Manager, Lab, Atlas, Workshop, profile worker and bot source into one tree based on main at 340b21b.
- Preserved the opt-in sv_force40Snaps engine setting and the !urtspver command. The managed catalog documents the option. No change to its default.
- Built Linux dedicated console support directly into the engine source. Windows retains the Urban Terror server resource. Manager launchers use the H artwork.
- Replaced machine-specific default paths with a saved folder, URT_GAME_DIR or the user's UrbanTerror43 folder.
- Removed bundled movement history and Fix Run recordings. A new Lab trial can start with no existing cache. Existing user history stays in the user's installation.
- Standardized the PK3 member timestamp. A shared gameplay artifact feeds both platforms in CI.
- Added per-platform guides, checksums, test gates and source packaging. Publishing remains manual.

The Windows launcher now builds from C# source. Run Setup-Windows.cmd once to select Python. Full match testing with an installed Urban Terror 4.3.4 game remains necessary.
