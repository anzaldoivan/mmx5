#include "types.h"
#include "mmx5/globals.h"

extern void (*D_8007716C[])(s8*);

void func_80049C8C(s8* e) {
    s32 f;

    f = (s8)g_Player.unkD3 != 0;
    if ((s8)g_Player.unkD4 != 0) {
        f = 1;
    }
    if ((s8)g_Player.weapon != 6) {
        f = 1;
    }
    if ((s8)g_Player.unk96 == 0xF) {
        f = 1;
    }
    if (e[2] != 2 && g_Player.action != 0x2A) {
        f = 1;
    }
    if (f) {
        e[4] = 3;
    }
    D_8007716C[e[4]](e);
}

extern void (*D_8007717C[])(s8*);

void func_80049D40(s8* e) {
    s32 f;

    f = (s8)g_Player.unkD3 != 0;
    if ((s8)g_Player.unkD4 != 0) {
        f = 1;
    }
    if ((s8)g_Player.weapon != 6) {
        f = 1;
    }
    if (f) {
        e[4] = 3;
    }
    e[0x15] = g_Player.facing;
    D_8007717C[e[4]](e);
}
