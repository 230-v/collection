    /* MileStone's Chaos Field (NAOMI, 2004), hust's port for the SPEC VR2 core, laid out as Crazy Taxi is: the
     * package's folder holds the start script and the pin of the port's release on its archive.org item (source.txt,
     * "URL SHA256 SIZE unpack"), pinedra_engine.py fetches the program and unpacks it beside, the player's dump of
     * the GD-ROM goes into the data folder as it is (install.c) and the folder's prepare.sh makes what the program
     * reads from it (data/). No setup of the port's, no main of its own, no MiSTer.ini section. One version: no
     * Version row. The data's alternatives: the files once made (the GD-ROM is not needed after that), else the
     * GD-ROM */
    { "chaosfield", "Chaos Field", "chaosfield", "run", "chaosfield-vr2", "hust's port for the SPEC VR2 core",
      { "data/main.bin", "gdl-0025.chd" }, { "Arcade (NAOMI)", "Arcade (NAOMI)" }, "",
      "gdl-0025.chd and cfield.zip, as MAME names them", NULL, NULL },
