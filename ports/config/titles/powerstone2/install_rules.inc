/* kimchiman52's Power Stone 2: the image of the player's own USA Dreamcast disc (T-1211N, version 1.000) into disc/.
 * A .gdi or a .cue whatever its name, taken only when the disc says that it is that release (ps2_disc, below), with
 * the track files it names (sheet_tracks): another release stays in the install folder. A .chd with Power Stone 2
 * in its name: it is packed and not read here, so the port's prepare.py checks it after the install (1ST_READ.BIN's
 * SHA-1) and says which release is needed where it is another */
static const rule POWERSTONE2[] = {
    R("", "*.gdi", "disc", 0, 0, PAK_ANY, NULL, NULL),
    R("", "*.cue", "disc", 0, 0, PAK_ANY, NULL, NULL),
    R("", "*power*stone*2*.chd", "disc", 0, 0, PAK_ANY, NULL, NULL),
};

/* Whether the disc a .gdi or .cue sheet describes is Power Stone 2, USA, version 1.000: the first bytes of its
 * high-density area's data track (LBA 45000; the .cue's track 3) are the disc's header, IP.BIN, which names the
 * console ("SEGA SEGAKATANA"), the product number at 0x40 ("T1211N") and the version at 0x4A ("V1.000"). The
 * track's file is looked for beside the sheet, its sectors raw (2352 bytes, the data 16 bytes in) or 2048 */
static int ps2_disc(const char *sheet)
{
    FILE *f = fopen(sheet, "r");
    if (!f)
        return 0;
    char line[700], file[600] = "", cur[600] = "";
    size_t sl = strlen(sheet);
    int ss = 0, track = 0, cue = sl > 4 && !strcasecmp(sheet + sl - 4, ".cue");
    long long off = -1;
    while (off < 0 && fgets(line, sizeof line, f)) {
        char *q = line;
        while (*q == ' ' || *q == '\t')
            q++;
        if (!cue) {
            int n, type, sz;
            unsigned lba;
            if (sscanf(q, "%d %u %d %d", &n, &lba, &type, &sz) != 4 || lba != 45000 || type != 4 ||
                (sz != 2352 && sz != 2048))
                continue;
            for (int k = 0; k < 4; k++) {           /* past the four numbers */
                while (*q == ' ' || *q == '\t')
                    q++;
                while (*q && *q != ' ' && *q != '\t')
                    q++;
            }
            while (*q == ' ' || *q == '\t')
                q++;
            char *e = *q == '"' ? strchr(q + 1, '"') : NULL;
            if (e)
                snprintf(file, sizeof file, "%.*s", (int)(e - q - 1), q + 1);
            else
                sscanf(q, "%599s", file);
            ss = sz, off = 0;
        } else if (!strncasecmp(q, "FILE ", 5)) {
            char *b = strchr(q, '"'), *e = b ? strchr(b + 1, '"') : NULL;
            if (b && e)
                snprintf(cur, sizeof cur, "%.*s", (int)(e - b - 1), b + 1);
            else
                sscanf(q + 5, "%599s", cur);
        } else if (!strncasecmp(q, "TRACK ", 6)) {
            char mode[32] = "";
            if (sscanf(q + 6, "%d %31s", &track, mode) != 2)
                track = 0;
            ss = !strcasecmp(mode, "MODE1/2352") ? 2352 : !strcasecmp(mode, "MODE1/2048") ? 2048 : 0;
        } else if (!strncasecmp(q, "INDEX 01", 8) && track == 3 && ss) {
            int m, sec, fr;
            if (sscanf(q + 8, "%d:%d:%d", &m, &sec, &fr) == 3) {
                snprintf(file, sizeof file, "%s", cur);
                off = ((long long)m * 60 * 75 + sec * 75 + fr) * ss;
            }
        }
    }
    fclose(f);
    if (off < 0 || !file[0] || strchr(file, '/') || strchr(file, '\\'))
        return 0;
    char dir[PATHLEN], path[PATHLEN];
    snprintf(dir, sizeof dir, "%s", sheet);
    char *slash = strrchr(dir, '/');
    if (!slash)
        return 0;
    *slash = 0;
    DIR *d = opendir(dir);
    struct dirent *de;
    path[0] = 0;
    while (d && !path[0] && (de = readdir(d)))
        if (!strcasecmp(de->d_name, file))
            snprintf(path, sizeof path, "%s/%s", dir, de->d_name);
    if (d)
        closedir(d);
    uint8_t ip[0x50];
    FILE *t = path[0] ? fopen(path, "rb") : NULL;
    int ok = t && fseeko(t, off + (ss == 2352 ? 16 : 0), SEEK_SET) == 0 && fread(ip, 1, sizeof ip, t) == sizeof ip;
    if (t)
        fclose(t);
    return ok && !memcmp(ip, "SEGA SEGAKATANA", 15) && !memcmp(ip + 0x40, "T1211N ", 7) &&
           !memcmp(ip + 0x4A, "V1.000", 6);
}
