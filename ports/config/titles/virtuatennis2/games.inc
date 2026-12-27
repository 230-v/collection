    /* Sega's Virtua Tennis 2 (NAOMI GD-ROM, 2001), Tourniquet's port too, laid out as Giga Wing 2: the pin of the
     * port's release in source.txt, unpacked into port/. The player's dump of the GD-ROM goes into the data folder as
     * it is (install.c), and the folder's prepare.sh has the program make what it reads from it (vt2.dec). One
     * version: no Version row. The data's alternatives: the file once made (the GD-ROM is not needed after that), else
     * the GD-ROM */
    { "virtuatennis2", "Virtua Tennis 2", "virtuatennis2", "run", "port/vt2", "Tourniquet's port for the SPEC VR2 core",
      { "vt2.dec", "gds-0015a.chd" }, { "Arcade (NAOMI)", "Arcade (NAOMI)" }, "",
      "gds-0015a.chd and vtennis2.zip, as MAME names them", NULL, NULL },
