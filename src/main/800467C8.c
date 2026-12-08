#include "types.h"
#include "mmx5/globals.h"

extern void (*D_80076F98[])(s8*);

void func_800467C8(s8* e) {
    s32 f;

    f = (s8)g_Player.unkD3 != 0;
    if ((s8)g_Player.unkD4 != 0) {
        f = 1;
    }
    if ((s8)g_Player.weapon != 1) {
        f = 1;
    }
    if (f) {
        if (e[4] < 2) {
            e[4] = 2;
        }
    }
    D_80076F98[e[4]](e);
}

extern void (*D_80076FA8[])(s8*);

void func_80046858(s8* e) {
    s32 f;

    f = (s8)g_Player.unkD3 != 0;
    if ((s8)g_Player.unkD4 != 0) {
        f = 1;
    }
    if ((s8)g_Player.weapon != 1) {
        f = 1;
    }
    if ((s8)g_Player.unkD5 != 0) {
        f = 1;
    }
    if (!(g_Player.hp.u & 0x7F)) {
        f = 1;
    }
    if (f) {
        e[4] = 2;
    }
    D_80076FA8[e[4]](e);
}
