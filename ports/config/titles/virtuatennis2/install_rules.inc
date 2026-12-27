/* Virtua Tennis 2 (ports/virtuatennis2, Tourniquet's port for the SPEC VR2 core): MAME's vtennis2 set, gds-0015a.chd
 * with vtennis2.zip (the PIC, whose key decrypts the disc's image), both needed, into the game's folder as they are.
 * The folder's prepare.sh makes what the program reads from them */
static const rule VIRTUATENNIS2[] = {
    R("", "gds-0015a.chd", "", 1, 1, PAK_ANY, NULL, NULL),
    R("", "vtennis2.zip", "", 1, 1, PAK_ANY, NULL, NULL),
};
