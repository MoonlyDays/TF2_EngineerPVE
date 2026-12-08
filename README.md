# One Thousand Engineers

A special PVE gamemode designed by Uncle Dane for Uncletopia servers. The BLUE team consisting of up to 12 human players is faced with an army of Engineer Bots on RED team. The goal of the gamemode is to fight through the defenses of the Engineer bots and win the round. Best played on Payload and A/D maps.  

## ConVars
- `sm_engipve_allow_respawnroom_build` (default: 1) - allows human engineers to build in spawnrooms.
- `sm_engipve_bot_sapper_insta_remove` (default: 1) - will engineer bots insta remove all sappers with one Wrench swing?
- `sm_engipve_respawn_bots_on_round_end` (default: 0) - will engineer bots respawn on round end?
- `sm_engipve_clear_bots_building_gibs` (default: 1) - don't spawn bots building gibs.
- `sm_engipve_spy_capblock_time` (default: 20) - how much time spies are not allowed to capture points after the previous capture.

## Commands
- `sm_engipve_reload` - Reloads the Config
- `sm_becomeengibot` - 🤫

## Requires

- TF2Attributes (https://github.com/FlaminSarge/tf2attributes)
- TF2 Econ Data (https://github.com/nosoop/SM-TFEconData)
- TF2Items (https://github.com/asherkin/TF2Items)

## Configuration
Plugin is configured inside the `configs/tf_engipve.cfg` directory. 
|Key|Description|
|---|-----------|
|Names|A list of names bots will use|
|Count|Amount of bots to fill the RED team with|
|Difficulty|Desired `tf_bot_difficulty` value|
|Attributes|TF2 attributes applied on the player itself|
|Weapons|A list of weapons that bots will use, defined as a list of items per slot. Upon spawn, bots will pick a random one for each slot|
|Cosmetics|A list of cosmetics equipped on the bots|

## Contributing 

To contribute to this project, submit a pull request with your proposed changes. After a review by the project maintainers, your request will either be merged if the changes align with the project’s goals or declined if they do not.

## Changelog

See [CHANGELOG.md](CHANGELOG.md). Compiled builds are on the [releases page](https://github.com/MoonlyDays/TF2_EngineerPVE/releases).
