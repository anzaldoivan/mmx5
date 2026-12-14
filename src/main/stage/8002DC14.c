#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/stage.h"

s32 get_launch_variant(void) {
    u8* p = g_playthrough_state.u;

    if (p[0x79] >= 5) {
        return 2;
    }
    return p[0xCB] & 1;
}

void func_8002DC44(void) {
    WeaponObj* p;
    u8* q;
    s32 n;
    u32 i;
    s32 z;

    z = 0;
    for (i = 0; i < 32; i++) {
        p = &D_80098120.weapon[i];
        if ((s8)p->base.active == 0 || (s8)p->base.id != 0x37) {
            q = (u8*)p;
            n = sizeof(WeaponObj) - 1;
            do {
                *q++ = z;
            } while (n--);
        }
    }
    g_Player.special_shot_count = 0;
    g_Player.shot_count = 0;
    g_Player.unkA6 = 0;
}

void func_8002DCD8(MainObj* p) {
    u8* q;
    s32 i;
    s32 k;
    s32 idx;
    s32 j;
    u32 mask;
    Class5Obj* o;
    u32* w;
    u32* b;

    q = (u8*)p;
    for (i = sizeof(MainObj) - 1; i != -1; i--) {
        *q++ = 0;
    }
    p->attack_box = 0;
    p->hurt_box = 0;
    p->terrain_box = 0;
    idx = ((u32)p - (u32)D_80092090) / sizeof(MainObj);
    j = idx / 32;
    mask = ~(1 << (idx & 31));
    o = g_class4_slots.class5;
    j *= 4;
    b = o->ext.class5_main_3.unk98;
    w = (u32*)((u8*)b + j);
    for (k = 0x3F; k >= 0; k--) {
        *w &= mask;
        w = (u32*)((u8*)w + sizeof(Class5Obj));
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002D0D8.c, AGPL-3.0 (THIRD_PARTY.md). */

s32 func_8002DD7C(s32 x, s32 y) {
    s32 sx;
    s32 sy;
    s32 q;
    // !FAKE: pins v to $2; gcc 2.7.2 allocates another register without it (byte mismatch)
    register s32 v asm("$2");
    // !FAKE: pins t to $3; gcc 2.7.2 allocates another register without it (byte mismatch)
    register s32 t asm("$3");
    s16 a;
    u32* p;

    v = y;
    if (x < 0) {
        sx = 1;
        x = -x;
    } else {
        sx = -1;
    }
    sy = 1;
    if (y < 0) {
        sy = -1;
        v = -y;
    }
    t = v >> 16;
    if (t != 0) {
        q = x / t;
        if (q <= 0xFFFF) {
            p = &D_800731AC[4];
            while (q < *p) {
                p--;
            }
            a = p - D_800731AC;
        } else {
            p = &D_800731AC[5];
            while (*p < q) {
                p++;
            }
            a = (p - D_800731AC) - 1;
        }
    } else {
        a = 8;
    }
    if (sy < 0) {
        if (sx > 0) {
            if (a == 8) {
                return 0;
            }
            return (u8)(a + 0x18);
        }
        return (u8)(0x18 - a);
    } else if (sx > 0) {
        return (u8)(8 - a);
    } else {
        return (u8)(a + 8);
    }
}
