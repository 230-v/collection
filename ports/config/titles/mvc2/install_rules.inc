/* gibletto's ports of two NAOMI games (Collection 0.21.0, with his permission): their data goes
 * where his launchers look for it, games/mvc2 and games/cvs2 (install_dest gives the folder), never
 * into the package. Marvel vs. Capcom 2: the arcade's ROM set as MAME has it, mvsc2.zip, or its
 * files unzipped (the folder with epr-23085a.ic11, whole), or the image his first start unpacks it
 * into (mvsc2.bin), into roms/mvsc2; the Dreamcast version: the player's own USA disc, an image
 * (.chd, .gdi with its tracks, .cue with its .bins, .iso), into disc/. A disc image's name is all
 * that tells the games apart (both are a GD-ROM of the same kind): the files whose names say
 * "marvel", as the dumps are named, and the folder of a .gdi of that name whole (its tracks may be
 * named track01.bin), or the folder of that name holding a .gdi or .cue of another (disc.gdi); an
 * image's kinds only (a .7z of that name is a folder of its own, its image inside: 7zr) */
static const rule MVC2[] = {
    R("", "mvsc2.zip", "roms/mvsc2", 0, 1, PAK_ANY, NULL, NULL),
    R("", "mvsc2.bin", "roms/mvsc2", 0, 1, PAK_ANY, NULL, NULL),
    R(NULL, NULL, "roms/mvsc2", 0, 0, PAK_ANY, "epr-23085a.ic11", ""),
    R("", "*marvel*.chd", "disc", 0, 0, PAK_ANY, NULL, NULL),
    R("", "*marvel*.gdi", "disc", 0, 0, PAK_ANY, NULL, NULL),
    R("", "*marvel*.cue", "disc", 0, 0, PAK_ANY, NULL, NULL),
    R("", "*marvel*.iso", "disc", 0, 0, PAK_ANY, NULL, NULL),
    R("", "*marvel*.bin", "disc", 0, 0, PAK_ANY, NULL, NULL),
    R("", "*marvel*.raw", "disc", 0, 0, PAK_ANY, NULL, NULL),
    R(NULL, NULL, "disc", 0, 0, PAK_ANY, "*marvel*.gdi", ""),
    R(NULL, NULL, "disc", 0, 0, PAK_ANY, "*marvel*/*.gdi", ""),
    R(NULL, NULL, "disc", 0, 0, PAK_ANY, "*marvel*/*.cue", ""),
};
