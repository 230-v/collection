    /* the title screens */
    { "doom", SP_NONE, { { "doom.wad|shareware/doom1.wad", "TITLEPIC", K_DOOMPIC, NULL, "PLAYPAL", WHOLE, WHOLE, FIT_STRETCH } } },
    { "doom2", SP_NONE, { { "doom2/doom2.wad", "TITLEPIC", K_DOOMPIC, NULL, "PLAYPAL", WHOLE, WHOLE, FIT_STRETCH } } },
    /* a recipe's second entry is tried when the first makes nothing (art_make). Doom 3: BFG Edition's
     * doom2.wad has no TITLEPIC (a player's tile stayed empty: 14,691,821 bytes): its menu's
     * picture instead, the logo (M_DOOM) twice its size over the background (DMENUPIC), as its menu has
     * them. Its doom.wad keeps its TITLEPIC; the entry is there for one without */
    { "doom2", SP_NONE, { { "doom2/doom2.wad", "DMENUPIC", K_DOOMPIC, NULL, "PLAYPAL", WHOLE, WHOLE, FIT_STRETCH },
                          { "doom2/doom2.wad", "M_DOOM", K_DOOMLOGO, NULL, "PLAYPAL", WHOLE,
                            { 0.14f, 0.20f, 0.86f, 0.72f }, FIT_CONTAIN } } },
    { "doom", SP_NONE, { { "doom.wad", "DMENUPIC", K_DOOMPIC, NULL, "PLAYPAL", WHOLE, WHOLE, FIT_STRETCH },
                         { "doom.wad", "M_DOOM", K_DOOMLOGO, NULL, "PLAYPAL", WHOLE,
                           { 0.14f, 0.20f, 0.86f, 0.72f }, FIT_CONTAIN } } },
    { "plutonia", SP_NONE, { { "plutonia/plutonia.wad", "TITLEPIC", K_DOOMPIC, NULL, "PLAYPAL", WHOLE, WHOLE, FIT_STRETCH } } },
    { "tnt", SP_NONE, { { "tnt/tnt.wad", "TITLEPIC", K_DOOMPIC, NULL, "PLAYPAL", WHOLE, WHOLE, FIT_STRETCH } } },
