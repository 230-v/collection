/* Capcom vs. SNK 2: the arcade's GD-ROM as MAME has it (gdl-0007a.chd, the Japanese disc of its
 * cvs2mf set, gdl-0008.chd the US one of its cvs2 set) with its PIC's zip (cvs2gd.zip or cvs2.zip),
 * or the images his first start decrypts them into (SNKGD_SL.BIN, SNKGD_SL_0008.BIN), into
 * roms/cvs2; the Dreamcast version: the player's own Japanese disc, named "Capcom vs. SNK 2" as
 * the dumps are, into disc/, and the English translation patch's .dcp beside it */
static const rule CVS2[] = {
    R("", "gdl-0007a.chd", "roms/cvs2", 0, 1, PAK_ANY, NULL, NULL),
    R("", "gdl-0008.chd", "roms/cvs2", 0, 1, PAK_ANY, NULL, NULL),
    R("", "cvs2gd.zip", "roms/cvs2", 0, 1, PAK_ANY, NULL, NULL),
    R("", "cvs2.zip", "roms/cvs2", 0, 1, PAK_ANY, NULL, NULL),
    R("", "snkgd_sl.bin", "roms/cvs2", 0, 2, PAK_ANY, NULL, NULL),
    R("", "snkgd_sl_0008.bin", "roms/cvs2", 0, 2, PAK_ANY, NULL, NULL),
    R("", "*capcom*snk*.chd", "disc", 0, 0, PAK_ANY, NULL, NULL),
    R("", "*capcom*snk*.gdi", "disc", 0, 0, PAK_ANY, NULL, NULL),
    R("", "*capcom*snk*.cue", "disc", 0, 0, PAK_ANY, NULL, NULL),
    R("", "*capcom*snk*.iso", "disc", 0, 0, PAK_ANY, NULL, NULL),
    R("", "*capcom*snk*.bin", "disc", 0, 0, PAK_ANY, NULL, NULL),
    R("", "*capcom*snk*.raw", "disc", 0, 0, PAK_ANY, NULL, NULL),
    /* the English translation patch's file (Derek Pascarella's, release 1.2:
     * Capcom.vs.SNK.2.-.Millionaire.Fighting.2001.English.v1.2.dcp), which his port 0.1 applies to the
     * Japanese disc at its next Dreamcast start (Pinedra Collection 0.22.1) */
    R("", "*capcom*snk*.dcp", "disc", 0, 0, PAK_ANY, NULL, NULL),
    R(NULL, NULL, "disc", 0, 0, PAK_ANY, "*capcom*snk*.gdi", ""),
    R(NULL, NULL, "disc", 0, 0, PAK_ANY, "*capcom*snk*/*.gdi", ""),
    R(NULL, NULL, "disc", 0, 0, PAK_ANY, "*capcom*snk*/*.cue", ""),
};
