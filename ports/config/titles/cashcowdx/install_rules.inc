/* Cash Cow DX (ports/cashcowdx): CashCowDX.pck of the GOG release or of Steam's, of the one version the port was made
 * for, each known by its size and its SHA-256. Another version's stays in the install folder, and so does one inside
 * an archive, where it can't be read before it is unpacked. Steam's file is the same game with Steam's own part,
 * which does not load here (ports/cashcowdx/README.md). The tests give sums of their own */
#ifndef CASHCOWDX_SHA256
#define CASHCOWDX_SHA256 "4436b7509cab462f3efb1c56a0aba2997407ace231f6a16c35f4b1796d2d5b6c"
#endif
#ifndef CASHCOWDX_STEAM_SHA256
#define CASHCOWDX_STEAM_SHA256 "42d24736b977e55827cb072dd567f5c8816f231c0cdc565be189bb0341b8ef8e"
#endif
#define CASHCOWDX_STEAM_SIZE 24861552
static const long long CASHCOWDX_PCK[] = { 24861488, CASHCOWDX_STEAM_SIZE, 0 };

static const rule CASHCOWDX[] = {
    { "", "cashcowdx.pck", "", 1, 0, PAK_ANY, NULL, NULL, NULL, NULL, CASHCOWDX_PCK, "CashCowDX.pck" },
};
