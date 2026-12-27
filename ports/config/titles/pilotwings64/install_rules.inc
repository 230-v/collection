/* Verify the US cartridge before Collection moves it out of the install folder.
 * Match the three dump byte orders by content, independent of the player's filename. */
static const long long PW64_SIZE[] = { 8388608, 0 };

static const rule PW64[] = {
    { "", "*.[zvn]64", "", 0, 0, PAK_ANY, NULL, NULL, NULL, NULL, PW64_SIZE, "pilotwings64.rom" },
};

static int pw64_cart(const char *path)
{
    char sum[80] = "";
    return file_sha256(path, sum) &&
                 (!strncmp(sum, "32e3056e854bda2e1d79ce5d050548ffcdef51003aacb0a0fd0328c70eff31b2", 64) ||
                  !strncmp(sum, "ce2aec86fab0f082a20775082b894d8c3bfe3984efb33521f56096c1dd70ac70", 64) ||
                  !strncmp(sum, "5c4326a536d896c0e51521989e6a5c463c2b899198660ba8565bf76f52a6c739", 64));
}
