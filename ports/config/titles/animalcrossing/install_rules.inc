/* kimchiman52's Animal Crossing: one whole GameCube image (.iso or .gcm) named Animal Crossing or GAFE01 */
static const long long GC_DISC[] = { 1459978240LL, 0 };

static const rule ANIMALCROSSING[] = {
    { "", "*animal*crossing*.iso", "disc", 0, 0, PAK_ANY, NULL, NULL, NULL, NULL, GC_DISC, "Animal Crossing.iso" },
    { "", "*animal*crossing*.gcm", "disc", 0, 0, PAK_ANY, NULL, NULL, NULL, NULL, GC_DISC, "Animal Crossing.iso" },
    { "", "gafe01*.iso", "disc", 0, 0, PAK_ANY, NULL, NULL, NULL, NULL, GC_DISC, "Animal Crossing.iso" },
    { "", "gafe01*.gcm", "disc", 0, 0, PAK_ANY, NULL, NULL, NULL, NULL, GC_DISC, "Animal Crossing.iso" },
};
