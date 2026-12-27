/* Power Stone 2: the disc keeps its music twice, as the files the game plays (ST_00_0, P_SELE, STAFF: with loops)
 * and as BGM_00 to BGM_26, the same pieces played out, in the order of the game's own list. Those are listed here,
 * with the titles of Capcom's album of the game's music (CPDA-10189), in the album's order: the two lists pair off
 * one to one (the three parts of the first stage, the three endings, the pieces around a lost round). Extra Stage
 * 1 to 3 are the pieces of the stage files ST_07 to ST_09. Not on the album: the Adventure mode's piece, the item
 * shop's and the network mode's (NET, which has no BGM file). Left out: the voices and sounds, the jingles of a
 * few seconds and BGM_26, which is BGM_24 again */
static const mname N_POWERSTONE2[] = {
    { "BGM_00", "Opening~Title" }, { "BGM_15", "Ranking Display" }, { "BGM_22", "Released Items Display" },
    { "BGM_0F", "Player Select" }, { "BGM_10", "Stage Select" }, { "BGM_01", "Blue sky area 1" },
    { "BGM_02", "Blue sky area 2" }, { "BGM_03", "Blue sky area 3" }, { "BGM_04", "Dark castle area 1" },
    { "BGM_05", "Dark castle area 2" }, { "BGM_06", "Tomb area" }, { "BGM_07", "Iceberg area 1" },
    { "BGM_08", "Iceberg area 2" }, { "BGM_09", "Space station area 1" }, { "BGM_0A", "Space station area 2" },
    { "BGM_11", "Here Comes A New Challenger" }, { "BGM_0B", "Desert area" }, { "BGM_0C", "Chaos area 1" },
    { "BGM_0D", "Boss Demo" }, { "BGM_0E", "Chaos area 2" }, { "BGM_16", "Winning" }, { "BGM_19", "Ending 1" },
    { "BGM_1A", "Ending 2" }, { "BGM_1B", "Ending 3" }, { "BGM_1C", "Staff Roll" }, { "BGM_12", "Suddendeath" },
    { "BGM_17", "Lose 1" }, { "BGM_18", "Lose 2" }, { "BGM_13", "Continue" }, { "BGM_14", "Game Over" },
    { "BGM_24", "Extra Stage 1" }, { "BGM_25", "Extra Stage 2" }, { "BGM_1E", "Extra Stage 3" },
    { "BGM_23", "Adventure" }, { "BGM_1D", "Item Shop" }, { "NET", "Network" },
    { NULL, NULL } };
