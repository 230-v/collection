/* Chaos Field (ports/chaosfield, hust's port for the SPEC VR2 core): MAME's cfield set, gdl-0025.chd with cfield.zip
 * (the PIC, whose key decrypts the disc's image), both needed, into the game's folder as they are. The folder's
 * prepare.sh makes what the program reads from them */
static const rule CHAOSFIELD[] = {
    R("", "gdl-0025.chd", "", 1, 1, PAK_ANY, NULL, NULL),
    R("", "cfield.zip", "", 1, 1, PAK_ANY, NULL, NULL),
    RC("", "naomi.zip", "", 0, 1, PAK_ANY, NULL, NULL),  /* the BIOS for NAOMI BIOS On, where cfield.zip has none */
};
