/* kimchiman52's Touhou 6: version 1.02h's six archives, all needed, and its bgm folder */
#define KOUMAKYOU "\xe7\xb4\x85\xe9\xad\x94\xe9\x83\xb7"   /* Touhou 6's Japanese name, Koumakyou, in UTF-8 */
static const rule TH06[] = {
    R("", KOUMAKYOU "CM.DAT", "", 1, 2, PAK_ANY, NULL, NULL),
    R("", KOUMAKYOU "ED.DAT", "", 1, 2, PAK_ANY, NULL, NULL),
    R("", KOUMAKYOU "IN.DAT", "", 1, 2, PAK_ANY, NULL, NULL),
    R("", KOUMAKYOU "MD.DAT", "", 1, 2, PAK_ANY, NULL, NULL),
    R("", KOUMAKYOU "ST.DAT", "", 1, 2, PAK_ANY, NULL, NULL),
    R("", KOUMAKYOU "TL.DAT", "", 1, 2, PAK_ANY, NULL, NULL),
    R("bgm", "th06_*", "bgm", 0, 0, PAK_ANY, NULL, NULL),
};
