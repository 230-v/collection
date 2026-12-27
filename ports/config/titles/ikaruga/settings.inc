    /* Ikaruga's own options (0.35.0), its OSD's as well: hust's MiSTer main keeps them in games/ikaruga/options.txt,
     * read and written here as it reads and writes them (ika_read, ika_write), never in Collection's file; its
     * Resolution is SET_RES_MAIN's row */
    SETTING(SET_IKA_TEX, "3D textures", "ika_textures", "How the 3D textures look at 640 x 240 (360 x 480 with Rotate). Soft is lighter "
      "on the GPU.", 2, 0,
      { "Sharp", "Soft" }, { "0", "1" })
    SETTING(SET_IKA_CHAIN, "Chain box", "ika_chain", "The chain counter's box. Large stays readable at 240 lines, Original is the "
      "arcade's.", 2, 0, { "Large", "Original" }, { "0", "1" })
    SETTING(SET_IKA_MIPS, "Mipmaps", "ika_mipmaps", "On keeps the heavy stages at full speed. Off draws the textures as the arcade "
      "does.", 2, 0, { "On", "Off" }, { "0", "1" })
    SETTING(SET_IKA_ROTATE, "Rotate", "ika_rotate", "The game is made for a monitor on its side. On turns the picture upright for a screen "
      "that lies flat. Leave it Off for a monitor on its side.", 2, 0, { "Off", "On" }, { "0", "1" })
    SETTING(SET_IKA_FLIP, "Flip", "ika_flip", "Turns the picture upside down, for a monitor on its side the other way round. With "
      "Rotate On, the picture turns the other way.", 2, 0, { "Off", "On" }, { "0", "1" })
    SETTING(SET_IKA_SCALE, "HDMI integer scale", "ika_hdmi_scale", "On scales the HDMI picture by whole multiples of the game's lines. "
      "Off leaves it to MiSTer.ini.", 2, 0, { "Off", "On" }, { "0", "1" })
