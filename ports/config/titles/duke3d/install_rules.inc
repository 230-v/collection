/* GOG's setup file as it was installed here: a newer version's number differs */
#define GOG_DUKE "setup_duke_nukem_3d_1.5_(28044).exe"

/* Duke Nukem 3D: the one group file, in capitals as the engine looks for it (the Atomic Edition's,
 * version 1.3D's or the 20th Anniversary World Tour's: the engine tells them by their checksums),
 * and the taunts' file beside it. GOG's setup file (Atomic Edition 1.5) holds both at its top,
 * beside DOSBox (DUKE3D.GRP 44,356,548 bytes) */
static const rule DUKE[] = {
    R("", "duke3d.grp", "", 1, 2, PAK_ANY, NULL, NULL),
    R("", "duke.rts", "", 0, 2, PAK_ANY, "duke3d.grp", NULL),
};
