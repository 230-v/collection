/* Giga Wing 2 (ports/gigawing2, Tourniquet's port of the arcade game): its ROM set as MAME names it, into the
 * data folder as it is. No BIOS set. The port's prepare.py checks it after the install */
static const rule GIGAWING2[] = {
    R("", "gwing2.zip", "", 1, 1, PAK_ANY, NULL, NULL),
};
