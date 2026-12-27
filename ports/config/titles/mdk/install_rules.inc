/* Match the installed game's names individually so a missing late mission is caught before play.
 * Keep the same case on ext4 as the original data on the CD. */
#define MDK_FILE(dir, file, need) R(dir, file, dir, need, 2, PAK_ANY, NULL, NULL)
#define MDK_LEVEL(n) \
    MDK_FILE("TRAVERSE/LEVEL" n, "LEVEL" n ".CMI", 1), MDK_FILE("TRAVERSE/LEVEL" n, "LEVEL" n ".DTI", 1), \
    MDK_FILE("TRAVERSE/LEVEL" n, "LEVEL" n "O.MTO", 1), MDK_FILE("TRAVERSE/LEVEL" n, "LEVEL" n "O.SNI", 1), \
    MDK_FILE("TRAVERSE/LEVEL" n, "LEVEL" n "S.MTI", 1), MDK_FILE("TRAVERSE/LEVEL" n, "LEVEL" n "S.SNI", 1), \
    MDK_FILE("MISC", "LOAD_" n ".LBB", 1)
static const rule MDK[] = {
    MDK_FILE("TRAVERSE", "TRAVSPRT.BNI", 1), MDK_FILE("TRAVERSE", "TRAVERSE.SNI", 1),
    MDK_LEVEL("3"), MDK_LEVEL("4"), MDK_LEVEL("5"), MDK_LEVEL("6"), MDK_LEVEL("7"), MDK_LEVEL("8"),
    MDK_FILE("FALL3D", "FALL3D.BNI", 1), MDK_FILE("FALL3D", "FALL3D.SNI", 1),
    MDK_FILE("FALL3D", "FALL3D_1.MTI", 1), MDK_FILE("FALL3D", "FALL3D_2.MTI", 1),
    MDK_FILE("FALL3D", "FALL3D_3.MTI", 1), MDK_FILE("FALL3D", "FALL3D_4.MTI", 1),
    MDK_FILE("FALL3D", "FALL3D_5.MTI", 1), MDK_FILE("STREAM", "STREAM.BNI", 1),
    MDK_FILE("STREAM", "STREAM.MTI", 1), MDK_FILE("MISC", "FINISH.BNI", 1),
    MDK_FILE("MISC", "MDKFONT.FTI", 1), MDK_FILE("MISC", "MDKSOUND.SNI", 1),
    MDK_FILE("MISC", "OPTIONS.BNI", 1), MDK_FILE("MISC", "STATS.BNI", 1), MDK_FILE("MISC", "STATS.MTI", 1),
    MDK_FILE("MISC", "MDKS_00[1-8].GIF", 0), MDK_FILE("MISC", "MDK12.FLC", 0),
    MDK_FILE("MISC/FLIC", "MDK12.FLC", 0), MDK_FILE("MISC/FLIC", "MDKBZK.MVE", 0),
    MDK_FILE("MISC/FLIC", "MDKEND.FLC", 0),
};

#undef MDK_LEVEL
#undef MDK_FILE
