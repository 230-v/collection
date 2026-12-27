    /* Marvel vs. Capcom 2 (gibletto's port, 0.21.0): from its Dreamcast disc, the game's logo of
     * its web pages over its wallpaper's tile (the texture's lower left quarter), repeated and
     * darkened */
    { "mvc2", SP_NONE, { { "disc", "DPTEX/WALLPAPER.PVR", K_PIC, NULL, NULL, { 0.0f, 0.5f, 0.5f, 1.0f }, WHOLE, FIT_TILE },
              { "disc", "DPWWW/TITLE.GIF", K_PIC, NULL, NULL, WHOLE, { 0.08f, 0.15f, 0.92f, 0.85f }, FIT_CONTAIN } } },
    /* the title screens libretro-thumbnails has (0.35.0: art_thumb), for a game whose own files give no picture:
     * ID@thumb, made from the file downloaded into the pictures' folder (config.c, art_thumb_get) as the
     * others are. Marvel vs. Capcom 2's and Capcom vs. SNK 2's are the picture's size; Ikaruga's stands (480 x
     * 640): the band of its own recipe's. Voodoo Lights' is this repository's own (its textures are .3df
     * files, which the pictures do not read): its title screen on the Pinedra GPU, 800 x 600 */
    { "mvc2@thumb", SP_NONE, { { "", "mvc2.png", K_PIC, NULL, NULL, WHOLE, WHOLE, FIT_COVER } } },
