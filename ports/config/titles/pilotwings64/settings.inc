    /* The native Pilotwings launcher understands these rows when display.sh is installed. */
    SETTING(SET_PW_PRESET, "Graphics", "pw_preset", "Enhanced gives you a sharper picture and more distant detail. Normal uses 640 x 480, "
      "original detail distances and MSAA.", 2, 0, { "Normal", "Enhanced" }, { "normal", "enhanced" })
    SETTING(SET_PW_RATE, "Frame rate", "pw_rate", "Draw 60 or 30 frames per second. Flight controls, time and replays run at the same speed.",
      2, 0, { "60 fps", "30 fps" }, { "60", "30" })
    SETTING(SET_PW_ASPECT, "Aspect ratio", "pw_aspect", "4:3 suits a CRT. 16:9 shows more to either side on HDMI. Both outputs share this view.",
      2, 0, { "4:3", "16:9" }, { "4:3", "16:9" })
    SETTING(SET_PW_PANEL, "Advanced", "pw_panel", "Open the Enhanced settings. Back closes this tab and keeps your choices.",
      1, 0, { "" }, { "" })
    SETTING(SET_PW_SIZE, "Resolution", "pw_size", "Choose the internal picture size. At 16:9, 640 x 480 is anamorphic for a wide HDMI display.",
      2, 0, { "High", "640 x 480" }, { "auto", "480" })
    SETTING(SET_PW_LOD, "Level of detail", "pw_lod", "Extended keeps detailed models visible 25% farther away. Original uses the cartridge distances.",
      2, 0, { "Extended", "Original" }, { "125", "100" })
    SETTING(SET_PW_MIPS, "Mipmaps", "pw_mips", "Reduce shimmer on distant surfaces. Menus and instruments keep their original textures.",
      2, 0, { "On", "Off" }, { "1", "0" })
    SETTING(SET_PW_MSAA, "MSAA", "pw_msaa", "Smooth polygon edges. This costs more at high resolutions.",
      2, 0, { "Off", "On" }, { "0", "1" })
    SETTING(SET_PW_CAMERA, "Analogue camera", "pw_camera", "Smooth camera movement with the right stick. Off keeps the original C-button camera.",
      2, 0, { "On", "Off" }, { "1", "0" })
    SETTING(SET_PW_RESET, "Restore defaults", "pw_reset", "Restore the five Advanced choices. Keep the current aspect ratio and frame rate.",
      1, 0, { "" }, { "" })
