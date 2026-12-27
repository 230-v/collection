/* Cursed Castilla (ports/cursedcastilla): the Steam version's data.win of the one build the port takes, known by its
 * size and its header (cursed_win: another GameMaker game's file has the same name), with the rest of the folder
 * Steam's console downloaded or by itself. The port's run.sh makes game.droid from it at the first start and checks
 * then (xdelta3 takes that build's alone); or that game.droid, made already, by its size. Either is enough */
static const long long CURSED_WIN[] = { 103818127, 0 }, CURSED_DROID[] = { 103818255, 0 };

static const rule CURSEDCASTILLA[] = {
    { "", "data.win", "", 0, 1, PAK_ANY, NULL, NULL, NULL, NULL, CURSED_WIN, NULL },
    RS(CURSED_DROID, "", "game.droid", "", 0, 1, PAK_ANY, NULL, NULL),
};

/* whether a data.win is that build's. GameMaker's data starts with the chunk GEN8, which holds the game's number and
 * the time it was built: read from the file's first bytes, so the looks into the install folder cost nothing (the
 * SHA-256 of its 104 MB takes the MiSTer seven seconds) */
static int cursed_win(const char *path)
{
    /* "FORM", its length, "GEN8", its length, the chunk: the game's number at 20, the time at 92 */
    static const unsigned char GAME[4] = { 0x8b, 0xc3, 0x58, 0x2c }, BUILT[8] = { 0x36, 0x0e, 0x01, 0x58, 0, 0, 0, 0 };
    unsigned char h[116];
    FILE *f = fopen(path, "rb");
    int ok = f && fread(h, 1, sizeof h, f) == sizeof h;
    if (f)
        fclose(f);
    return ok && !memcmp(h, "FORM", 4) && !memcmp(h + 8, "GEN8", 4) && !memcmp(h + 36, GAME, 4) &&
           !memcmp(h + 108, BUILT, 8);
}
