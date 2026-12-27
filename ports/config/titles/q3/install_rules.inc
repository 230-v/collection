/* GOG's setup file as it was installed here (Team Arena is in it): a newer version's number differs */
#define GOG_Q3 "setup_quake3_2.0.0.2.exe"

static const rule Q3[] = {
    R("baseq3", "pak0.pk3", "baseq3", 1, 1, PAK_ANY, NULL, NULL),
    R("baseq3", "pak[1-8].pk3", "baseq3", 0, 1, PAK_ANY, NULL, NULL),
};

static const rule TA[] = {
    R("missionpack", "pak0.pk3", "missionpack", 1, 1, PAK_ANY, NULL, NULL),
    R("missionpack", "pak[1-3].pk3", "missionpack", 0, 1, PAK_ANY, NULL, NULL),
};
