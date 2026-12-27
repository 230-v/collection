    /* Ikaruga (hust's port): the arcade game's title screen, which its first start unpacks from the GD-ROM
     * (data/romfs/MISC/TITLE01.PVR: 480 x 640 of a 512 x 1024 texture, the game's screen standing), a 4:3
     * band of it around the logo and the ship */
    { "ikaruga", SP_NONE, { { "", "data/romfs/MISC/TITLE01.PVR", K_PIC, NULL, NULL, { 0.0f, 0.1025f, 0.9375f, 0.4541f }, WHOLE,
                FIT_COVER } } },
    { "ikaruga@thumb", SP_NONE, { { "", "ikaruga.png", K_PIC, NULL, NULL, { 0.0f, 0.164f, 1.0f, 0.727f }, WHOLE,
                FIT_COVER } } },
