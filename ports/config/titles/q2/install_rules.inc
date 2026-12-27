/* GOG's setup file as it was installed here (Quad Damage: both mission packs are in it): a newer version's number differs */
#define GOG_Q2 "setup_quake2_quad_damage_2.0.0.3.exe"

/* Quake II's music (Yamagi's doc/020_installation.md): GOG's music/Track02.ogg to Track21.ogg (the
 * packs' tracks too) and the 2023 release's track02.ogg and up, both in a music/ beside baseq2/
 * (Quake's music/ lies in id1/: not taken), or in the install folder itself; a CD's tracks ripped
 * as 02.ogg and up in baseq2/music/, xatrix/music/, rogue/music/ (Quake's are trackNN.ogg). Their
 * names as they are: Yamagi looks for TrackNN.ogg and trackNN.ogg by case */
static const rule Q2[] = {
    R("baseq2", "pak0.pak", "baseq2", 1, 1, PAK_ANY, NULL, NULL),
    R("baseq2", "pak[12].pak", "baseq2", 0, 1, PAK_ANY, NULL, NULL),
    R("baseq2/video", "*.cin", "baseq2/video", 0, 1, PAK_ANY, NULL, NULL),
    R("music", "track[0-9][0-9].ogg", "music", 0, 0, PAK_ANY, "../baseq2/pak0.pak", NULL),
    R("install/music", "track[0-9][0-9].ogg", "music", 0, 0, PAK_ANY, NULL, NULL),
    R("baseq2/music", "[0-9][0-9].ogg", "baseq2/music", 0, 0, PAK_ANY, NULL, NULL),
};

static const rule RECKONING[] = {
    R("xatrix", "pak0.pak", "xatrix", 1, 1, PAK_ANY, NULL, NULL),
    R("xatrix/video", "*.cin", "xatrix/video", 0, 1, PAK_ANY, NULL, NULL),
    R("xatrix/music", "[0-9][0-9].ogg", "xatrix/music", 0, 0, PAK_ANY, NULL, NULL),
};

static const rule GROUNDZERO[] = {
    R("rogue", "pak0.pak", "rogue", 1, 1, PAK_Q2, NULL, NULL),
    R("rogue/video", "*.cin", "rogue/video", 0, 1, PAK_ANY, NULL, NULL),
    R("rogue/music", "[0-9][0-9].ogg", "rogue/music", 0, 0, PAK_ANY, NULL, NULL),
};
