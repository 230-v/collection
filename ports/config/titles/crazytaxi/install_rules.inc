/* Crazy Taxi (ports/crazytaxi, Pinedra's own ports of the arcade game and the Dreamcast game: one entry, either
 * version's files are enough). The arcade game: its ROM set and the NAOMI BIOS set as MAME names them, each taken
 * only with the other beside it, into arcade/ as they are. The Dreamcast game: the player's own European disc's
 * image, named "Crazy Taxi" as the dumps are, a .chd (the Dreamcast program reads one since its 0.1.1), a .gdi or
 * a .cue with its track files, into dc/disc as Marvel vs. Capcom 2's goes into disc/. The sheet brings the files it names, whatever their names (sheet_tracks: track01.bin
 * and so on, which no rule could know as this game's). What a program reads is made from them after the install
 * (the ports' prepare.py) */
static const rule CRAZYTAXI[] = {
    R("", "crzytaxi.zip", "arcade", 0, 1, PAK_ANY, "naomi.zip", NULL),
    RC("", "naomi.zip", "arcade", 0, 1, PAK_ANY, "crzytaxi.zip", NULL),
    R("", "*crazy*taxi*.chd", "dc/disc", 0, 0, PAK_ANY, NULL, NULL),
    R("", "*crazy*taxi*.gdi", "dc/disc", 0, 0, PAK_ANY, NULL, NULL),
    R("", "*crazy*taxi*.cue", "dc/disc", 0, 0, PAK_ANY, NULL, NULL),
    R("", "*crazy*taxi*.bin", "dc/disc", 0, 0, PAK_ANY, NULL, NULL),
    R("", "*crazy*taxi*.raw", "dc/disc", 0, 0, PAK_ANY, NULL, NULL),
    R(NULL, NULL, "dc/disc", 0, 0, PAK_ANY, "*crazy*taxi*.gdi", ""),
    R(NULL, NULL, "dc/disc", 0, 0, PAK_ANY, "*crazy*taxi*/*.gdi", ""),
    R(NULL, NULL, "dc/disc", 0, 0, PAK_ANY, "*crazy*taxi*/*.cue", ""),
};
