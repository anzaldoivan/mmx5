#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/weapon.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"

extern void func_800392E4();
#define D_800EEBA0_ovl00 func_800446A0
#define func_8002D720 func_800392E4
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void player_enter_land(void);
extern void player_set_animation_frame(u8* obj, s32 arg1, s32 arg2);

void func_800446C0(u8* obj) {
    if (obj[0x89] & 8) {
        obj[0x8E] = 0;
        player_enter_land();
    } else if (*(signed char*)(obj + 0x46) == 0) {
        player_set_animation_frame(obj, 0xB, 4);
        obj[0x8E] = 0;
        obj[5] = 7;
        obj[6] = 0;
    }
}

extern void func_8003A874(u8*);

s32 func_80044730(u8* arg0) {
    if (*(s8*)(arg0 + 0xD3) != 0) {
        return 0;
    }
    if (!(*(u16*)(arg0 + 0x80) & 0x80)) {
        return 0;
    }
    func_8003A874(arg0);
    return 1;
}

void func_80044778(u8* arg0) {
    u8* r;

    if (*(s8*)(arg0 + 0x45) & 0x80) {
        func_8003B33C(arg0, 0x83);
        play_sound(1, 5, arg0);
        arg0[0x8C] = 1;
        arg0[6]++;
        r = player_spawn_weapon(1, 0x22, 0, arg0);
        if (r == 0) {
            r[0x14] = arg0[0x14];
            r[0x15] = arg0[0x15];
        }
    }
}

extern void player_enter_land(void);
extern s32 func_800439A8(u8* obj);

void func_80044810(u8* arg0) {
    if (arg0[0x89] & 8) {
        player_enter_land();
        return;
    }
    apply_object_motion(arg0);
    if (func_800439A8(arg0) != 0) {
        *(s32*)(arg0 + 0x20) = 0;
        *(s32*)(arg0 + 0x28) = 0;
        *(s32*)(arg0 + 0x24) = 0;
        *(s8*)(arg0 + 0x67) = -1;
        arg0[0x84] = 0;
        *(s32*)(arg0 + 0x2C) = *(s32*)(arg0 + 0x110);
        return;
    }
    if (*(s8*)(arg0 + 0x46) < 0) {
        *(s32*)(arg0 + 0x20) = 0;
        *(s32*)(arg0 + 0x28) = 0;
        *(s32*)(arg0 + 0x24) = 0;
        *(s8*)(arg0 + 0x67) = -1;
        arg0[0x84] = 0;
        *(s8*)(arg0 + 0x8C) = -1;
        *(s32*)(arg0 + 0x2C) = *(s32*)(arg0 + 0x110);
        func_8003B33C(arg0, 0x13);
        arg0[6]++;
    }
}

#define func_80036E60 func_800448D8
#include "shared/dash/func_80036E60.c"
#undef func_80036E60

s32 func_80044998(u8* obj) {
    s32 mask;
    s32 lim;
    s32 over;

    mask = 2;
    if (obj[0x15] != 0) {
        mask = 1;
    }
    if (obj[0x89] & mask) {
        return 1;
    }
    apply_object_motion(obj);
    if (obj[0x15] != 0) {
        over = *(s32*)(obj + 0x20);
        lim = *(s32*)(obj + 0x118);
        over = over < lim;
    } else {
        lim = *(s32*)(obj + 0x118);
        lim = -lim;
        over = lim < *(s32*)(obj + 0x20);
    }
    if (over) {
        *(s32*)(obj + 0x20) = lim;
    }
    return (s8)--obj[0x85] == 0;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_800400F4.c, AGPL-3.0 (THIRD_PARTY.md). */

#define F_S8(p, o) (*(s8*)((u8*)(p) + (o)))
#define F_U8(p, o) (*(u8*)((u8*)(p) + (o)))
#define F_U16(p, o) (*(u16*)((u8*)(p) + (o)))
#define F_S32(p, o) (*(s32*)((u8*)(p) + (o)))

void func_80044A3C(void* arg0) {
    s32 v;

    if (F_S8(arg0, 6) == 0) {
        F_S8(arg0, 6)++;
        if (g_Player.x_pos.val < F_S32(arg0, 8)) {
            F_S32(arg0, 0x20) = D_80074D98[F_S8(arg0, 0x63) - 5];
        } else {
            F_S32(arg0, 0x20) = -D_80074D98[F_S8(arg0, 0x63) - 5];
        }
        F_S32(arg0, 0x28) = 0x3000;
        F_S32(arg0, 0x24) = 0;
        F_S32(arg0, 0x2C) = 0;
        if (F_S8(arg0, 0x63) == 5) {
            F_U8(arg0, 0x61) = 0x12;
        } else {
            F_U8(arg0, 0x61) = 1;
        }
    }
    ((s32(*)())apply_object_motion)(arg0);
    v = F_S32(arg0, 0x20);
    if ((v < 0 ? -v : v) < 0x6000) {
        F_S32(arg0, 0x20) = 0;
        F_S32(arg0, 0x28) = 0;
    }
    if (F_U8(arg0, 0x70) & 3) {
        F_S32(arg0, 0x20) = 0;
        F_S32(arg0, 0x28) = 0;
    }
    if ((s8)((s8)F_U8(arg0, 0x61) % 9) != 0) {
        F_U16(arg0, 0x42) &= 0x7FFF;
    } else {
        F_U16(arg0, 0x42) |= 0x8000;
    }
    if (--F_S8(arg0, 0x61) == 0) {
        F_S8(arg0, 5) = 1;
        F_S8(arg0, 6) = 0;
        F_S32(arg0, 0x20) = 0;
        F_S32(arg0, 0x28) = 0;
        F_U16(arg0, 0x42) &= 0x7FFF;
    }
}

#undef F_S8
#undef F_U8
#undef F_U16
#undef F_S32
