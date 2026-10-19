# AirStrike 3D II: Gulf Thunder on Hanatoka Engine — tasks

Milestones of this game; the engine's (the AirStrike module, the core) are in the engine's TASKS.md
(`hanatoka/TASKS.md`), whose H4 – H7 these follow. This game comes second (the same executable as AirStrike 3D II, other data).

Supported: 2.71 (`pak0` … `pak2`, `pak4`); 26 levels.

## G0 — Repo (2026-10-19)
- [x] The repo: CMake on the engine (`hanatoka` submodule), the title's description, its supported versions by their
      archives' SHA-1, README, CLAUDE.md, MIT license (aidisumairu)
- [x] The first start: the game folder chosen, identified, mounted; a stand-in picture (engine H2)

## G1 — First playable level (engine H4)
- [ ] The level runs as the original: entities, scripts, the player's helicopter, weapons, enemies, collision, scoring
- [ ] Drawn and heard as the original: terrain, models, effects, HUD, sound effects, music
- [ ] Checked against the original in Windows Sandbox (input recordings, state captures, screenshots)

## G2 — The whole game (engine H5)
- [ ] Every level, the bosses, the menus as the original draws them, the saves and high scores (`game.bin`)
- [ ] Its differences from the other two games (as data or in this repo)

## G3 — Enhancements (engine H6; each off by default, in the game's own options menus)
- [ ] Widescreen without a stretched UI, the display's resolution, higher frame rates, gamepads and rebinding

## G4 — Releases (engine H7)
- [ ] Packages for Windows, then Linux and Android; the player points them at their installed copy

## Notes
- The loose files under `data` override the archives: 103 differ from the archive copies and win (the game shows the loose ones)
- Its data bugs the game logs too: undefined object types in `level02.hsc` and `level08.hsc`
