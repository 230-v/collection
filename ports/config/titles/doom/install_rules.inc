/* Doom: the registered game's or The Ultimate Doom's one file, wherever it lies, in lower case as
 * run.sh looks for it (the shareware's doom1.wad is Get the demo's). The add-ons the 2024 edition
 * (GOG's and Steam's DOOM + DOOM II) has beside the games go into addons/ of the data folder,
 * Pinedra Collection's Add-on row (0.19.0, addons.h): John Romero's Sigil and Sigil II with Doom's,
 * No Rest for the Living and the Master Levels with Doom II's. Not needed; not Legacy of Rust
 * (id1.wad), which wants what PrBoom+ does not have (ports/doom/README.md) */
static const rule DOOM[] = {
    R("", "doom.wad", "", 1, 1, PAK_ANY, NULL, NULL),
    R("", "sigil.wad", "addons", 0, 1, PAK_ANY, NULL, NULL),
    R("", "sigil2.wad", "addons", 0, 1, PAK_ANY, NULL, NULL),
};

static const rule DOOM2[] = {
    R("", "doom2.wad", "doom2", 1, 1, PAK_ANY, NULL, NULL),
    R("", "nerve.wad", "addons", 0, 1, PAK_ANY, NULL, NULL),
    R("", "masterlevels.wad", "addons", 0, 1, PAK_ANY, NULL, NULL),
};

static const rule PLUTONIA[] = { R("", "plutonia.wad", "plutonia", 1, 1, PAK_ANY, NULL, NULL) };

static const rule TNT[] = { R("", "tnt.wad", "tnt", 1, 1, PAK_ANY, NULL, NULL) };
