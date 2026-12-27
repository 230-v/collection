/* Homeworld (Gardens of Kadesh): the English game's files as they are in its installed folder, of the
 * Homeworld Remastered Collection's classic game (GOG, Steam: Homeworld1Classic/Data) or of the CD's
 * setup patched to 1.05. The engine starts with three of them, Homeworld.big, the speech and the
 * music, and stops where one is missing ("Unable to open file"): all three needed, the speech and the
 * music only from beside Homeworld.big. Update.big, the 1.05 patch's data, is the CD version's: the
 * Remastered Collection has none, and the engine goes without it. The two archives go in under the
 * names the engine opens them by: the Remastered Collection's is homeworld.big, and the engine finds
 * the speech and the music in any case but opens the archive by its one spelling, which a drive that
 * tells the cases apart (ext4) does not find under another. The cutscenes: the Movies folder (the
 * CD's MOVIES: 17 animatics between the missions and the two intros. The Remastered Collection's:
 * the 17), Bink videos, not needed, into Movies/ in lower case, as the engine opens them by path
 * through FFmpeg */
static const rule HOMEWORLD[] = {
    RA("Homeworld.big", "", "homeworld.big", "", 1, 0, PAK_ANY, NULL, NULL),
    RA("Update.big", "", "update.big", "", 0, 0, PAK_ANY, "homeworld.big", NULL),
    R("", "hw_comp.vce", "", 1, 0, PAK_ANY, "homeworld.big", NULL),
    R("", "hw_music.wxd", "", 1, 0, PAK_ANY, "homeworld.big", NULL),
    R("movies", "*.bik", "Movies", 0, 1, PAK_ANY, NULL, NULL),
};
