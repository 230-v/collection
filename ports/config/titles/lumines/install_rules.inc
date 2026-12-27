/* Lumines and Lumines II (ports/lumines, ports/lumines2): the image of the player's own PSP disc whatever its name, taken
 * only when the disc says that it is the US release (psp_disc): another game's image stays in the install folder */
static const rule LUMINES[] = {
    RA("lumines.iso", "", "*.iso", "", 0, 0, PAK_ANY, NULL, NULL),
    RA("lumines.cso", "", "*.cso", "", 0, 0, PAK_ANY, NULL, NULL),
};
