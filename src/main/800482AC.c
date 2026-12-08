#include "types.h"
#include "mmx5/globals.h"

extern void (*D_80077074[])(s8*);

void func_800482AC(s8* e) {
    s32 f;

    ((s32*)e)[6] = ((s32*)e)[2];
    ((s32*)e)[7] = ((s32*)e)[3];
    f = (s8)g_Player.unkD3 != 0;
    if ((s8)g_Player.unkD4 != 0) {
        f = 1;
    }
    if ((s8)g_Player.weapon != 4) {
        f = 1;
    }
    if ((s8)g_Player.unk96 == 0xD) {
        f = 1;
    }
    if (f) {
        e[4] = 2;
    }
    D_80077074[e[4]](e);
}

extern void (*D_800770A0[])(s8*);

void func_8004834C(s8* e) {
    s32 f;

    ((s32*)e)[6] = ((s32*)e)[2];
    ((s32*)e)[7] = ((s32*)e)[3];
    f = (s8)g_Player.unkD3 != 0;
    if ((s8)g_Player.unkD4 != 0) {
        f = 1;
    }
    if ((s8)g_Player.weapon != 4) {
        f = 1;
    }
    if (f) {
        e[4] = 2;
    }
    D_800770A0[e[4]](e);
}
