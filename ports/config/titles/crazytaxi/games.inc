    /* Sega's Crazy Taxi, the arcade game and the Dreamcast game, each the game's own program built to run on the
     * ARM and drawn by the Pinedra SPEC VR2 core (CORE_FILES), not by the driver (0.44.0). Pinedra's ports, laid out
     * as Pinedra's own titles are: the package's folder holds the start script and the pins of the ports' releases
     * (source.txt, a line a package: "URL SHA256 SIZE unpack FOLDER"), pinedra_engine.py fetches the programs from the
     * ports' repositories with the game's engine and unpacks them beside (pin_ok), the player's own files go into the
     * data folder as they are (install.c) and the folder's prepare.sh makes what a program reads from them. No setup of a
     * port's, no main of its own, no MiSTer.ini section. One entry for both (0.44.1): each version's files in a
     * folder of its own in the data folder, arcade/ and dc/, and a Version row on its page (VR2_VERS) */
    { "crazytaxi", "Crazy Taxi", "crazytaxi", "run", "arcade/crzytaxi", "Crazy Taxi for the SPEC VR2 core",
      { "arcade/crzytaxi.zip", "dc/1ST_READ.BIN", "dc/disc" }, { "Arcade (NAOMI)", "Dreamcast", "Dreamcast" }, "",
      "crzytaxi.zip and naomi.zip, or your European Dreamcast disc's image", NULL, NULL },
