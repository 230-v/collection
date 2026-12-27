    /* Capcom's Power Stone 2 (Dreamcast, 2000), kimchiman52's port for the SPEC VR2 core, laid out as Chaos Field: the
     * package's folder holds the start script and the pin of the port's release (source.txt, "URL SHA256 SIZE
     * unpack"), pinedra_engine.py fetches the program and unpacks it beside, the player's disc image goes into disc/
     * of the data folder (install.c) and the folder's prepare.sh takes the disc's files out of it (data/). No setup
     * of the port's, no main of its own, no MiSTer.ini section. One version: no Version row. The data's
     * alternatives: the disc's files once made (the image is not needed after that), else the image */
    { "powerstone2", "Power Stone 2", "powerstone2", "run", "powerstone2", "kimchiman52's port for the SPEC VR2 core",
      { "data/1ST_READ.BIN", "disc" }, { "Dreamcast", "Dreamcast" }, "",
      "your USA Dreamcast disc's image (T-1211N, version 1.000)", NULL, NULL },
