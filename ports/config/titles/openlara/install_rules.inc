/* GOG's setup file as it was installed here: a newer version's number differs */
#define GOG_TR "setup_tomb_raider_1_20180105_(17652).exe"

/* Tomb Raider (1996): the CD's DATA/ (the levels, LEVEL1.PHD among them, and the title pictures)
 * and FMV/ (the films), their names in capitals as OpenLara opens them; the music in audio/1/.
 * OpenLara asks for a track by its own number, the PlayStation's (track_NN: a full pack of the 60),
 * and else by the PC CD's, which has the title theme, the ambient loops and the cut scenes' music
 * as tracks 2 to 10 (NNN: 002.mp3; gameflow.h's remapTrack). GOG's game has the two folders in a
 * CD image (GAME.GOG, its cue sheet GAME.DAT: CDS below takes them out of it) and the CD's music as
 * 02.mp3 to 10.mp3 beside it, the CD's numbers: installed as 002.mp3 to 010.mp3. Until 0.20.0 as
 * track_02.mp3 and up, which OpenLara took for its own numbers: the right title theme, the other
 * pieces at the wrong places or not at all (ports/openlara/run.sh renames them). */
static const rule TR[] = {
    R("data", "level1.phd", "DATA", 1, 2, PAK_ANY, NULL, NULL),
    R("data", "*.phd", "DATA", 0, 2, PAK_ANY, "level1.phd", NULL),
    R("data", "*.pcx", "DATA", 0, 2, PAK_ANY, "level1.phd", NULL),
    R("fmv", "*.rpl", "FMV", 0, 2, PAK_ANY, "../data/level1.phd", NULL),
    /* Optional PlayStation presentation assets extracted from the player-owned disc. */
    R("openlara-ps1/fmv", "*.fmv", "FMV", 0, 2, PAK_ANY, NULL, NULL),
    R("openlara-ps1/deldata", "*.raw", "DELDATA", 0, 2, PAK_ANY, NULL, NULL),
    /* The PC ambience stays in place; the USA disc's last audio track is silence. */
    R("openlara-ps1/audio/1", "track_[0-4][0-9].wav", "audio/1", 0, 1, PAK_ANY, NULL, NULL),
    R("openlara-ps1/audio/1", "track_5[0-6].wav", "audio/1", 0, 1, PAK_ANY, NULL, NULL),
    R("audio/1", "track_[0-9][0-9]*.ogg", "audio/1", 0, 1, PAK_ANY, NULL, NULL),
    R("audio/1", "track_[0-9][0-9]*.mp3", "audio/1", 0, 1, PAK_ANY, NULL, NULL),
    R("audio/1", "[0-9][0-9][0-9].ogg", "audio/1", 0, 1, PAK_ANY, NULL, NULL),
    R("audio/1", "[0-9][0-9][0-9].mp3", "audio/1", 0, 1, PAK_ANY, NULL, NULL),
    RP("", "[0-9][0-9].mp3", "audio/1", 0, 1, PAK_ANY, "game.gog", NULL, "0"),
};
