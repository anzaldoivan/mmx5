#include "types.h"
#include "mmx5/globals.h"

extern void (*D_800771A8[])(Ent8004A364*);

void func_8004A364(Ent8004A364* e) {
    s32 f = (s8)g_Player.unkD3 != 0;

    if ((s8)g_Player.unkD4 != 0) {
        f = 1;
    }
    if ((s8)g_Player.weapon != 7) {
        f = 1;
    }
    if ((s8)g_Player.unk96 == 0x10) {
        f = 1;
    }
    if (f) {
        e->state = 3;
    }
    D_800771A8[e->state](e);
}

extern void (*D_800771B8[])(s8*);

void func_8004A3F4(s8* e) {
    s32 f = (s8)g_Player.unkD3 != 0;

    if ((s8)g_Player.unkD4 != 0) {
        f = 1;
    }
    if ((s8)g_Player.weapon != 7) {
        f = 1;
    }
    if (f) {
        e[4] = 3;
    }
    D_800771B8[e[4]](e);
}
