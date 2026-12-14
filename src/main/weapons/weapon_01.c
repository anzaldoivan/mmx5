#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/weapon.h"

void func_800467C8(WeaponObj* e) {
    s32 f;

    f = (s8)g_Player.unkD3 != 0;
    if ((s8)g_Player.unkD4 != 0) {
        f = 1;
    }
    if ((s8)g_Player.weapon != 1) {
        f = 1;
    }
    if (f) {
        if ((*(s8*)&e->base.unk4) < 2) {
            e->base.unk4 = 2;
        }
    }
    D_80076F98[(*(s8*)&e->base.unk4)](e);
}

void func_80046858(WeaponObj* e) {
    s32 f;

    f = (s8)g_Player.unkD3 != 0;
    if ((s8)g_Player.unkD4 != 0) {
        f = 1;
    }
    if ((s8)g_Player.weapon != 1) {
        f = 1;
    }
    if ((s8)g_Player.ride_state != 0) {
        f = 1;
    }
    if (!(g_Player.hp.u & 0x7F)) {
        f = 1;
    }
    if (f) {
        e->base.unk4 = 2;
    }
    D_80076FA8[(*(s8*)&e->base.unk4)](e);
}
