/* Doom (Bobby Prince), by lump: the maps' pieces by the titles of his own lists (doomwiki.org's Doom music has them
 * with their sources). E2M9 and E3M1 share a piece without a title */
static const mname N_DOOM[] = {
    { "D_E1M1", "E1M1: At Doom's Gate" }, { "D_E1M2", "E1M2: The Imp's Song" }, { "D_E1M3", "E1M3: Dark Halls" },
    { "D_E1M4", "E1M4: Kitchen Ace (And Taking Names)" }, { "D_E1M5", "E1M5: Suspense" },
    { "D_E1M6", "E1M6: On the Hunt" }, { "D_E1M7", "E1M7: Demons on the Prey" }, { "D_E1M8", "E1M8: Sign of Evil" },
    { "D_E1M9", "E1M9: Hiding the Secrets" }, { "D_E2M1", "E2M1: I Sawed the Demons" },
    { "D_E2M2", "E2M2: The Demons from Adrian's Pen" }, { "D_E2M3", "E2M3: Intermission from DOOM" },
    { "D_E2M4", "E2M4: They're Going to Get You" }, { "D_E2M5", "E2M5: Demons on the Prey" },
    { "D_E2M6", "E2M6: Sinister" }, { "D_E2M7", "E2M7: Waltz of the Demons" },
    { "D_E2M8", "E2M8: Nobody Told Me About id" }, { "D_E3M2", "E3M2: Donna to the Rescue" },
    { "D_E3M3", "E3M3: Deep into the Code" }, { "D_E3M4", "E3M4: Sign of Evil" },
    { "D_E3M5", "E3M5: Demons on the Prey" }, { "D_E3M6", "E3M6: On the Hunt" },
    { "D_E3M7", "E3M7: Waltz of the Demons" }, { "D_E3M8", "E3M8: Facing the Spider" },
    { "D_E3M9", "E3M9: Hiding the Secrets" }, { "D_VICTOR", "Victory: The End of DOOM" },
    { "D_BUNNY", "Bunny: Sweet Little Dead Bunny" },
    { NULL, NULL } };

/* Doom II (Bobby Prince): a piece under each of the maps that play it */
static const mname N_DOOM2[] = {
    { "D_RUNNIN", "MAP01: Running from Evil" }, { "D_STALKS", "MAP02: The Healer Stalks" },
    { "D_COUNTD", "MAP03: Countdown to Death" }, { "D_BETWEE", "MAP04: Between Levels" }, { "D_DOOM", "MAP05: DOOM" },
    { "D_THE_DA", "MAP06: In the Dark" }, { "D_SHAWN", "MAP07: Shawn's Got the Shotgun" },
    { "D_DDTBLU", "MAP08: The Dave D. Taylor Blues" }, { "D_IN_CIT", "MAP09: Into Sandy's City" },
    { "D_DEAD", "MAP10: The Demon's Dead" }, { "D_STLKS2", "MAP11: The Healer Stalks" },
    { "D_THEDA2", "MAP12: In the Dark" }, { "D_DOOM2", "MAP13: DOOM" },
    { "D_DDTBL2", "MAP14: The Dave D. Taylor Blues" }, { "D_RUNNI2", "MAP15: Running from Evil" },
    { "D_DEAD2", "MAP16: The Demon's Dead" }, { "D_STLKS3", "MAP17: The Healer Stalks" },
    { "D_ROMERO", "MAP18: Waiting for Romero to Play" }, { "D_SHAWN2", "MAP19: Shawn's Got the Shotgun" },
    { "D_MESSAG", "MAP20: Message for the Archvile" }, { "D_COUNT2", "MAP21: Countdown to Death" },
    { "D_DDTBL3", "MAP22: The Dave D. Taylor Blues" }, { "D_AMPIE", "MAP23: Bye Bye American Pie" },
    { "D_THEDA3", "MAP24: In the Dark" }, { "D_ADRIAN", "MAP25: Adrian's Asleep" },
    { "D_MESSG2", "MAP26: Message for the Archvile" }, { "D_ROMER2", "MAP27: Waiting for Romero to Play" },
    { "D_TENSE", "MAP28: Getting Too Tense" }, { "D_SHAWN3", "MAP29: Shawn's Got the Shotgun" },
    { "D_OPENIN", "MAP30: Opening to Hell" }, { "D_EVIL", "MAP31: Evil Incarnate" },
    { "D_ULTIMA", "MAP32: The Ultimate Challenge" }, { "D_READ_M", "Story text: Read Me While Listening to This" },
    { NULL, NULL } };

/* TNT: Evilution has Doom II's lump names with music of its own (L.A. Sieben, Tom Mustaine, Jonathan El-Bizri) and
 * some of Bobby Prince's: Mustaine's titles are his, the others' the community's, which Sieben has taken up */
static const mname N_TNT[] = {
    { "D_RUNNIN", "MAP01: Sadistic" }, { "D_STALKS", "MAP02: Smells like Burning Corpse" },
    { "D_COUNTD", "MAP03: Message for the Archvile" }, { "D_BETWEE", "MAP04: Death's Bells" },
    { "D_DOOM", "MAP05: More" }, { "D_THE_DA", "MAP06: Agony Rhapsody" }, { "D_SHAWN", "MAP07: Soldier of Chaos" },
    { "D_DDTBLU", "MAP08: Into the Beast's Belly" }, { "D_IN_CIT", "MAP09: Sadistic" },
    { "D_DEAD", "MAP10: Infinite" }, { "D_STLKS2", "MAP11: Let's Kill at Will" },
    { "D_THEDA2", "MAP12: The Dave D. Taylor Blues" }, { "D_DOOM2", "MAP13: Death's Bells" },
    { "D_DDTBL2", "MAP14: Cold Subtleness" }, { "D_RUNNI2", "MAP15: Smells like Burning Corpse" },
    { "D_DEAD2", "MAP16: Blood Jungle" }, { "D_STLKS3", "MAP17: More" }, { "D_ROMERO", "MAP18: Infinite" },
    { "D_SHAWN2", "MAP19: Countdown to Death" }, { "D_MESSAG", "MAP20: Horizon" },
    { "D_COUNT2", "MAP21: Into Sandy's City" }, { "D_DDTBL3", "MAP22: AimShootKill" },
    { "D_AMPIE", "MAP23: Bye Bye American Pie" }, { "D_THEDA3", "MAP24: Between Levels" },
    { "D_ADRIAN", "MAP25: DOOM" }, { "D_MESSG2", "MAP26: Blood Jungle" },
    { "D_ROMER2", "MAP27: Into the Beast's Belly" }, { "D_TENSE", "MAP28: AimShootKill" },
    { "D_SHAWN3", "MAP29: Death's Bells" }, { "D_OPENIN", "MAP30: Into the Beast's Belly" },
    { "D_EVIL", "MAP31: Legion of the Lost" }, { "D_ULTIMA", "MAP32: Into Sandy's City" },
    { "D_DM2INT", "Intermission: Legion of the Lost" },
    { NULL, NULL } };

/* The Plutonia Experiment: Doom II's lump names again, each with a piece of Doom's or Doom II's (MAP16's is the
 * one without a title) */
static const mname N_PLUTONIA[] = {
    { "D_RUNNIN", "MAP01: The Imp's Song" }, { "D_STALKS", "MAP02: Dark Halls" },
    { "D_COUNTD", "MAP03: On the Hunt" }, { "D_BETWEE", "MAP04: Kitchen Ace (And Taking Names)" },
    { "D_DOOM", "MAP05: Hiding the Secrets" }, { "D_THE_DA", "MAP06: Sign of Evil" },
    { "D_SHAWN", "MAP07: I Sawed the Demons" }, { "D_DDTBLU", "MAP08: The Demons from Adrian's Pen" },
    { "D_IN_CIT", "MAP09: Deep into the Code" }, { "D_DEAD", "MAP10: Demons on the Prey" },
    { "D_STLKS2", "MAP11: Sweet Little Dead Bunny" }, { "D_THEDA2", "MAP12: Facing the Spider" },
    { "D_DOOM2", "MAP13: Donna to the Rescue" }, { "D_DDTBL2", "MAP14: Nobody Told Me About id" },
    { "D_RUNNI2", "MAP15: Waltz of the Demons" }, { "D_STLKS3", "MAP17: At Doom's Gate" },
    { "D_ROMERO", "MAP18: Demons on the Prey" }, { "D_SHAWN2", "MAP19: Suspense" },
    { "D_MESSAG", "MAP20: Message for the Archvile" }, { "D_COUNT2", "MAP21: Read Me While Listening to This" },
    { "D_DDTBL3", "MAP22: The Dave D. Taylor Blues" }, { "D_AMPIE", "MAP23: Bye Bye American Pie" },
    { "D_THEDA3", "MAP24: In the Dark" }, { "D_ADRIAN", "MAP25: Adrian's Asleep" },
    { "D_MESSG2", "MAP26: Message for the Archvile" }, { "D_ROMER2", "MAP27: I Sawed the Demons" },
    { "D_TENSE", "MAP28: The Demons from Adrian's Pen" }, { "D_SHAWN3", "MAP29: At Doom's Gate" },
    { "D_OPENIN", "MAP30: The End of DOOM" }, { "D_EVIL", "MAP31: Sign of Evil" },
    { "D_ULTIMA", "MAP32: Nobody Told Me About id" }, { "D_READ_M", "Story text: Read Me While Listening to This" },
    { NULL, NULL } };
