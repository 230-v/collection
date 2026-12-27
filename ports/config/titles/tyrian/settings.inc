    /* Tyrian's own row: the port's patch (ports/tyrian) reads TYRIAN_INERTIA, which its run.sh sets from it */
    SETTING(SET_INERTIA, "Ship inertia", "inertia", "Original: the ship speeds up over a few frames and drifts on after you let go, as "
      "in 1995. Off: full speed at once and a stop the moment you let go. The game's own demos keep the original.",
      2, 0, { "Original", "Off" }, { "1", "0" })
