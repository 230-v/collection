/* Border Down (ports/borderdown, hust's port for the SPEC VR2 core), as Chaos Field: MAME's bdrdown set,
 * gdl-0023a.chd with bdrdown.zip (the PIC), both needed */
static const rule BORDERDOWN[] = {
    R("", "gdl-0023a.chd", "", 1, 1, PAK_ANY, NULL, NULL),
    R("", "bdrdown.zip", "", 1, 1, PAK_ANY, NULL, NULL),
    RC("", "naomi.zip", "", 0, 1, PAK_ANY, NULL, NULL),  /* the BIOS for NAOMI BIOS On, where bdrdown.zip has none */
};
