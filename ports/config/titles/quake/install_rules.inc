/* GOG's setup file as it was installed here (The Offering: both mission packs are in it): a newer version's number differs */
#define GOG_Q1 "setup_quake_the_offering_2.0.0.6.exe"

/* Quake's paks are known by a map each holds as well (a player's lay in the install folder
 * without their folder id1, and nothing was found): the first episode's first map in
 * pak0.pak, the second's in pak1.pak (the registered game's), the packs' first maps in theirs */
static const rule Q1[] = {
    { "id1", "pak0.pak", "id1", 1, 1, PAK_ANY, NULL, NULL, NULL, "maps/e1m1.bsp", NULL, NULL },
    { "id1", "pak1.pak", "id1", 1, 1, PAK_ANY, NULL, NULL, NULL, "maps/e2m1.bsp", NULL, NULL },
};

static const rule ARMAGON[] = { { "hipnotic", "pak0.pak", "hipnotic", 1, 1, PAK_ANY, NULL, NULL, NULL, "maps/hip1m1.bsp", NULL, NULL } };

static const rule DISSOLUTION[] = { { "rogue", "pak0.pak", "rogue", 1, 1, PAK_Q1, NULL, NULL, NULL, "maps/r1m1.bsp", NULL, NULL } };
