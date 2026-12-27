/* r_mode's sizes: ioquake3's and its kin's (renderergl1/tr_init.c; one of its kin has the 12th) */
static const short Q3MODES[][2] = {
    { 320, 240 }, { 400, 300 }, { 512, 384 }, { 640, 480 }, { 800, 600 }, { 960, 720 }, { 1024, 768 },
    { 1152, 864 }, { 1280, 1024 }, { 1600, 1200 }, { 2048, 1536 }, { 856, 480 }, { 2400, 600 },
};

#define Q3(id, f) { id, { f }, CVAR, "seta ", "r_customwidth", "r_customheight", "r_mode", Q3MODES, N(Q3MODES), 0 }
