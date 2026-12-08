# Changelog

All notable changes to this project will be documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.0.0/).

## [Unreleased](https://github.com/MoonlyDays/TF2_EngineerPVE/compare/0.9.4...HEAD)

## [0.9.4](https://github.com/MoonlyDays/TF2_EngineerPVE/compare/0.9.3...0.9.4) - 2026-12-08

### What's Changed

* Gamedata update by @leighmacdonald in https://github.com/MoonlyDays/TF2_EngineerPVE/pull/12

**Full Changelog**: https://github.com/MoonlyDays/TF2_EngineerPVE/compare/0.9.3...0.9.4

## [0.9.3](https://github.com/MoonlyDays/TF2_EngineerPVE/compare/0.9.2...0.9.3) - 2026-01-27

* [#11](https://github.com/MoonlyDays/TF2_EngineerPVE/pull/11) Fix continuous timer on multistage maps

## [0.9.2](https://github.com/MoonlyDays/TF2_EngineerPVE/compare/0.9.1...0.9.2) - 2025-10-10

* [#9](https://github.com/MoonlyDays/TF2_EngineerPVE/pull/9) Fixed replay bot getting assigned a team 
* [#10](https://github.com/MoonlyDays/TF2_EngineerPVE/pull/10) Round timer is now continuous on mullti-stage maps

## [0.9.1](https://github.com/MoonlyDays/TF2_EngineerPVE/compare/0.9.0...0.9.1) - 2025-08-09

* Potential fix for Enclosure map

## [0.9.0](https://github.com/MoonlyDays/TF2_EngineerPVE/compare/0.8.6...0.9.0) - 2025-08-07

* Removed CTF related experimental patches

## [0.8.6](https://github.com/MoonlyDays/TF2_EngineerPVE/compare/0.8.5...0.8.6) - 2024-09-29

* Spy cap blocking feature doesn't apply in Payload mode.

## [0.8.5](https://github.com/MoonlyDays/TF2_EngineerPVE/compare/0.8.4...0.8.5) - 2024-09-28

* Added `sm_engipve_spy_capblock_time` for blocking spy capture for some time after control points capture.
* Fixed people sometimes getting stuck in Spectator.

## [0.8.4](https://github.com/MoonlyDays/TF2_EngineerPVE/compare/0.8.3...0.8.4) - 2024-09-24

* Fixed bots dropping weapons when they reach resupply lockers.

## [0.8.3](https://github.com/MoonlyDays/TF2_EngineerPVE/compare/0.8.2...0.8.3) - 2024-09-24

* Engineer bots can't build teleporters.

## [0.8.2](https://github.com/MoonlyDays/TF2_EngineerPVE/compare/0.8.1...0.8.2) - 2024-09-24

* Ragdolls are only deleted for Bots team.
* Fixed signatures one final time (hopefully.)

## [0.8.1](https://github.com/MoonlyDays/TF2_EngineerPVE/compare/0.8.0...0.8.1) - 2024-09-23

* Fixed server crash when the first engineer has joined the game.
* Fixed incorrect gamedata.
* Added "Uncle Frames" to the list of names.
* Added Pomson to the list of Primary weapons. (TODO: make it have 10% chance to appear)

## 0.8.0 - 2024-09-23

* Removed console variables for limiting connected clients. Maximum amount of clients is now calculated with (maxplayers - tf_bot_quota)
* Added `sm_engipve_clear_gibs` (default: 1) to fully delete all building and player gibs.
* Changed variables' and commands' prefix to `sm_engipve` (from `sm_danepve`).
* Some cosmetic map entities are automatically deleted to cleanup edicts.
* Changed the name of the config from (`danepve.cfg` to `tf_engipve.cfg`)
* Changed the name of the game data file from (`tf2.danepve.txt` to `tf2.engipve.txt`)

## 0.7.1

* Added fail states if gamedata was setup incorrectly.

## 0.7.0

* Added `sm_danepve_clear_bots_building_gibs` to clear gibs from building to prevent server crashes.
* Stopped spawning gibs for some time when bots are in the joining phase and dying a lot.

## 0.6.2

* Also remove halloween souls packs.

## 0.6.1

* Use our own system for forced team joins.

## 0.6.0

* Attempt to ensure that players are only on the team that they are allowed to be on.
* Round timer is now a stopwatch that shows how much has passed during a round.
* Delete edict entities that appear from dying engineers during round end.
* Engineer health is 185.
* Added `sm_becomedanebot` command. (Exclusive to Uncle Dane :O)

## 0.5.0

* Show message when someone tries to join BLUE
* Fixed some bugs with player limits.

## 0.4.0

* Added `sm_danepve_respawn_bots_on_round_end` (default: 0) to stop bots from respawning during round end. 
* Added `sm_danepve_max_playing_humans` (default: 12), `sm_danepve_max_connected_humans` (default: 16).
* `sm_danepve_max_connected_humans` affects visible max players.
* Increased Engineer Bots's max health to 180.

## 0.3.0

* Round timer is now infinite.
* Bots insta remove sappers.
* Changed `fire rate bonus` wrench stat to +40%
* Redo unusual effect to Uncle Dane loadout

## 0.2.1

* Introduced the max connected humans limit. (12 by default)
* Fixed SourceTV being treated as the bot.
* Bots have killstreaks now.
* Bots respawn immediately.
* Players are now forced to BLUE team.

## 0.2.0

* Bot count now uses `tf_bot_quota`
* Added support for weapon customization
* Golden Pan Easter Egg!
* Switch teams is disabled.

## 0.1.0

* Initial Release
