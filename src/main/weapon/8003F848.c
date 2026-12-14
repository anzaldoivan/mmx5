#include "types.h"
#include "mmx5/weapon.h"
#include "mmx5/system.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8003FA60.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void player_fire_weapon(PlayerObj* arg0) {
    player_spawn_weapon(1, *(s8*)&arg0->unk96, 0, arg0);
}
#undef M2C_FIELD

extern void* player_spawn_visual(s8 arg0, s8 arg1, s8 arg2, s32 arg3);
extern void func_8003CF74(u8*, s32);

#if VERSION < VER_US
#define HIT_SOUND_ID 8
#else
#define HIT_SOUND_ID 6
#endif

void func_8003F874(u8* arg0) {
    s8 t;

    player_spawn_visual(0x21, 2, *(s8*)(arg0 + 0x96), 0);
    t = *(s8*)(arg0 + 0x96);
    if (t == 0x12 || t == 0x14 || t == 0x2E || t == 0x13) {
        if (random_byte() & 1) {
            func_8003CF74(arg0, HIT_SOUND_ID);
        }
    }
}
#undef HIT_SOUND_ID

extern void stop_sound(u8, u8);

void func_8003F8EC(u8* arg0) {
    func_8003B33C(arg0, 0x5F);
    stop_sound(0xFF, 0);
    play_sound(1, 0x13, arg0);
    arg0[0x67] = 1;
    arg0[0x5] = 0x26;
    arg0[0x6] = 0;
}

void func_8003F944(u8* arg0) {
    func_8003B33C(arg0, 0x61);
    arg0[0x67] = 1;
    arg0[0x5] = 0x2C;
    arg0[0x6] = 0;
    player_spawn_weapon(1, 10, 0, 0);
    player_spawn_weapon(1, 10, 1, 0);
    arg0[0x98]++;
    arg0[0x99]++;
    arg0[0xA6]++;
}

void func_8003F9CC(u8* obj) {
    func_8003B33C(obj, 0x60);
    play_sound(1, 0x19, obj);
    obj[0x67] = 1;
    obj[0x5] = 0x2B;
    obj[0x6] = 0;
    player_spawn_weapon(1, 0xC, 0, 0);
    player_spawn_weapon(1, 0xC, 1, 0);
    player_spawn_weapon(1, 0xC, 2, 0);
    player_spawn_weapon(1, 0xC, 3, 0);
    player_spawn_weapon(1, 0xC, 4, 0);
    player_spawn_weapon(1, 0xC, 5, 0);
    player_spawn_weapon(1, 0xC, 6, 0);
    player_spawn_weapon(1, 0xC, 7, 0);
    obj[0x98] += 8;
    obj[0x99] += 8;
}

void func_8003FAD0(u8* arg0) {
    func_8003B33C(arg0, 0x60);
    arg0[0x67] = 1;
    arg0[0x5] = 0x27;
    arg0[0x6] = 0;
    player_spawn_weapon(1, 0xD, 0, 0);
    player_spawn_weapon(1, 0xD, 0x40, 0);
    arg0[0x98] += 2;
    arg0[0x99] += 2;
}

void func_8003FB4C(u8* arg0) {
    func_8003B33C(arg0, 0x61);
    play_sound(1, 0x10, arg0);
    arg0[0x67] = 1;
    arg0[0x5] = 0x28;
    arg0[0x6] = 0;
    player_spawn_weapon(1, 0xE, 0, 0);
    arg0[0x98]++;
    arg0[0x99]++;
    arg0[0xA6]++;
}

void func_8003FBD0(u8* p, s32 arg1) {
    u8* unk; /* the target passes an uninitialised $s1 */
    u16 flags;

    if (arg1 == 0) {
        func_8003B33C(p, 0x62);
    } else {
        func_8003B33C(p, 0x63);
    }
    play_sound(1, 0x17, unk);
    flags = *(u16*)(p + 0x7C);
    if (flags & 2) {
        p[0x15] = 0;
        *(s32*)(p + 0x20) = -0x20000;
    } else if (flags & 1) {
        p[0x15] = 0x40;
        *(s32*)(p + 0x20) = 0x20000;
    } else {
        *(s32*)(p + 0x20) = 0;
    }
    if (*(s8*)(p + 0x96) == 0x11) {
        *(s32*)(p + 0x20) = 0;
    }
    *(s32*)(p + 0x28) = 0;
    p[0x67] = 1;
    p[5] = 0x29;
    p[6] = 0;
}

void func_8003FC90(u8* obj, s32 arg1) {
    *(u8*)(obj + 0x67) = 1;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(u8*)(obj + 0x5) = 0x2A;
    *(u8*)(obj + 0x6) = arg1;
    *(u8*)(obj + 0x7) = 0;
    *(s32*)(obj + 0x2C) = *(s32*)(obj + 0x110);
}
