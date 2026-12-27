/* hust's Under Defeat, as Ikaruga: MAME's undefeat set, gdl-0035.chd with undefeat.zip (the PIC, and the NAOMI's
 * BIOS and default settings EEPROM the game takes from it), into roms/undefeat, both needed; the PIC by itself
 * (317-5117-jpn.pic) along when it is there */
static const rule UNDERDEFEAT[] = {
    R("", "gdl-0035.chd", "roms/undefeat", 1, 1, PAK_ANY, NULL, NULL),
    R("", "undefeat.zip", "roms/undefeat", 1, 1, PAK_ANY, NULL, NULL),
    R("", "317-5117-jpn.pic", "roms/undefeat", 0, 1, PAK_ANY, NULL, NULL),
};
