/* hust's Ikaruga (its setup modelled on gibletto's: its data in games/ikaruga, install_dest): the arcade's
 * GD-ROM as MAME's ikaruga set has it, gdl-0010.chd, with the set's zip, which holds the DIMM board's PIC
 * whose key decrypts the disc, into roms/ikaruga, where its start script looks; both needed (the GD-ROM
 * alone does not start). The PIC by itself (317-5081-jpn.pic), which the game takes too, goes along when
 * it is there. Its first start unpacks them into data/ beside roms/ */
static const rule IKARUGA[] = {
    R("", "gdl-0010.chd", "roms/ikaruga", 1, 1, PAK_ANY, NULL, NULL),
    R("", "ikaruga.zip", "roms/ikaruga", 1, 1, PAK_ANY, NULL, NULL),
    R("", "317-5081-jpn.pic", "roms/ikaruga", 0, 1, PAK_ANY, NULL, NULL),
};
