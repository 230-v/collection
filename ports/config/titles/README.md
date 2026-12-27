# The titles' entries

A folder for each title, with everything Pinedra Collection and the documents say about it. A new title is a new folder
here and one in `ports/`: no file that other titles share changes, so two new titles never meet in a merge.

`tools/titles.sh` puts the folders together. `build.sh`, `ports/config/build.sh` and the host tests run it by
themselves; what it makes for them (`ports/config/gen/`, `ports/launcher/cores.txt`, `ports/launcher/shared.txt`) is not
in Git. Titles that share a data folder are one folder here, as `doom` with Doom II, Plutonia and TNT.

## title.txt

The one file every title needs. Lines `KEY=VALUE`, `#` starts a comment.

```
order=390
core=p_Donut Dodo|donutdodo|run|pinedra/es2core/Pinedra ES2
programs=donutdodo
```

| Key | What |
|---|---|
| `core=` | The core name, the folder below `/media/fat/pinedra`, the start script without `.sh` and, for a core other than the shared one, its file (`ports/CORES.md`). A line for each entry in MiSTer's menu; the first of a folder is the one Pinedra Collection starts |
| `programs=` | The file names of the title's programs: the daemon makes them executable, and the installer sees by them that a game runs |
| `shared=` | Folders the title shares with others, but for its core's: `timidity`, `gmloader` |
| `order=` | Its place in Pinedra Collection's grid and in the documents, small first. A new title leaves it out: it comes after those with a number, by its folder's name. A maintainer may give it one |
| `get_demo=`, `get_game=` | Its name in the guide's list of what Get the demo or Get the game downloads |
| `no_music=` | Its name in the guide's list of the games whose music the Music Player cannot read |

## The tables' rows

Each file holds a title's rows of one table, as C. A title has only those it needs. A file with a name that is not here
is an error.

| File | Table | Needed |
|---|---|---|
| `games.inc` | `config.c`, `GAMES`: id, name, folder, start script, engine, data files | yes |
| `descs.inc` | `config.c`, `DESCS`: the description on its page | yes |
| `install_rules.inc` | `install.c`: its `rule` arrays, with the defines and functions only they use | with files of the player's |
| `install_games.inc` | `install.c`, `GAMES`: which rules an id has, and the install window's words | with files of the player's |
| `install_checks.inc` | `install.c`, `scan_game`: an `if (r == RULES && ...) continue;` that looks into a file before it is taken | |
| `install_cds.inc` | `install.c`, `CDS`: a CD's music | |
| `install_downloads.inc` | `install.c`, `DEMOS`: what Get the demo or Get the game downloads | |
| `install_sizes.inc` | `install.c`, `install_size_mb`: the space it takes | with files of the player's, or a download |
| `download_notes.inc` | `config.c`, `NOTES`: a sentence of its own in Get the game's window | |
| `art_recipes.inc` | `art.c`, `RECIPES`: its picture. Several for one id are tried in their order | yes |
| `art_containers.inc`, `art_container_dispatch.inc` | `art.c`, `arc_entry`: a reader for a file format of the game's own, and the `else if` that knows the format by its first bytes | |
| `art_test.inc` | `tests/artfmt.c`, `main`: a block that makes a file of that format and checks the picture out of it | |
| `art_thumbs.inc` | `art.c`, `art_thumb`: a title screen from libretro-thumbnails | |
| `music_sources.inc` | `music.c`, `SRC`: where its music lies | |
| `music_names.inc`, `music_tables.inc` | `music.c`: the pieces' titles (`mname` arrays), and `NAMES`' row for them | |
| `gamecfg_defs.inc`, `gamecfg.inc` | `gamecfg.c`: its configuration file (`CFGS`), and what the row needs | |
| `resolutions.inc` | `config.c`, `res_ok`: the sizes it has, `"640x480 960x720"`. Without it, all | |
| `flags.inc` | `config.c`, `game_flag`: `GF_OWN_240` (its own picture has 240 lines or fewer), `GF_PACED` (its logic takes one step a picture: no Vertical sync and Frame rate rows) | |
| `settings.inc` | `config.c`, `SETTINGS`: a row of its own, `SETTING(SET_NAME, "Label", "key", "help", ...)`. The name is its number, for `own_setting.inc` | |
| `own_setting.inc` | `config.c`, `set_own`: the row after the common ones, `-1` for none. Without it, Textures | |
| `vr2_settings.inc` | `config.c`, `vr2_row`: the same for a game on the SPEC VR2 core, two of them | |
| `core_names.inc` | `config.c`, `CORE_NAMES`: a core name that is not `p_` and the game's name | |

`CORE_FILES`' row comes from `core=`. Vertical sync is on for a new title without an entry.

All files of a kind are compiled one after the other, so a name (`static const rule MYGAME[]`) must be the title's own.
A compiler message names the title's file and line.

## The documents' parts

| File | Goes into | Needed |
|---|---|---|
| `catalogue.md` | `ports/README.md`: a table row for each id | yes |
| `notice_engine.md` or `notice_port.md` | `NOTICE.md`: a table row, for an engine built here or for a port by others | yes |
| `notice_data.md` | `NOTICE.md`: a list item on what is downloaded for a player | with a download |
| `guide_list.md` | `release/README.md`, the player's guide: its item in the list of games | yes |
| `guide.md` | The guide: its paragraph, which files it needs, the versions that work and those that don't | yes |

A new title leaves the three documents as they are. `tools/titles.sh docs` renews the parts between their `titles:`
marks, which happens for a release, with its changelog. `tools/titles.sh check-docs` says whether that was done; the CI
asks it for a tag.

## Tests

`install_test.sh`, and any other `*_test.sh`: `tests/run.sh` finds them. Run one by itself after `tools/titles.sh`:

```sh
tools/titles.sh && bash ports/config/titles/donutdodo/install_test.sh
```
