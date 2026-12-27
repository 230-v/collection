/* GOG's setup file as it was installed here: a newer version's number differs */
#define GOG_HH "setup_heretic_plus_hexen_4790-v2_(64bit)_(86300).exe"

/* Hexen, its expansion Deathkings of the Dark Citadel and Heretic: the DOS games' own data files
 * (Hexen's and the expansion's at version 1.1, Heretic's at 1.3, Shadow of the Serpent Riders).
 * GOG's and Steam's package of 2025 (Heretic + Hexen) holds two files of each name: the 2025
 * edition's, changed and larger, which the engine is not known to play, at its top, and the DOS
 * games' in folders of their own (dos/base/hexen, hexendk, heretic). The DOS game's is told by its
 * size, wherever it lies and whatever lies beside it: a player's HEXEN.WAD alone is taken as
 * Doom's file is. (A first version asked for a program of the DOS game beside it and refused the
 * file alone.) The edition's sizes change with its updates; these do not. */
static const long long HEXEN_WAD[] = { 20083672, 0 }, HEXDD_WAD[] = { 4440584, 0 }, HERETIC_WAD[] = { 14189976, 0 };

static const rule HEXEN[] = { RS(HEXEN_WAD, "", "hexen.wad", "", 1, 1, PAK_ANY, NULL, NULL) };

static const rule DEATHKINGS[] = { RS(HEXDD_WAD, "", "hexdd.wad", "deathkings", 1, 1, PAK_ANY, NULL, NULL) };

static const rule HERETIC[] = { RS(HERETIC_WAD, "", "heretic.wad", "heretic", 1, 1, PAK_ANY, NULL, NULL) };
