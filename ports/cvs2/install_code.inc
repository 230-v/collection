/* not a disc of the first Capcom vs. SNK or of Pro, which these rules leave alone ("Capcom vs. SNK" is in all three
 * names): by the name dumps have ("Capcom vs. SNK - Millennium Fight 2000 Pro (Japan)"), a sheet by its header too */
static int cvs2_disc(const char *path)
{
    const char *name = strrchr(path, '/'), *dot = strrchr(path, '.');
    name = name ? name + 1 : path;
    if (!fnmatch("*capcom*snk*pro*", name, FNM_CASEFOLD) || !fnmatch("*capcom*snk*millennium*fight*", name, FNM_CASEFOLD))
        return 0;
    return !(dot && (!strcasecmp(dot, ".gdi") || !strcasecmp(dot, ".cue")) && dc_disc(path, "T1247M", ""));
}
