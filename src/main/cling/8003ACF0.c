#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"

/* Adapted from mmx6 @a8f96d1 src/SLUS_013.95/cling/enter_wall_cling_8003B3B8.c, AGPL-3.0 (THIRD_PARTY.md). */

extern void player_set_animation_shooting(PlayerObj* arg0, s32 arg1);

void player_enter_wall_cling(PlayerObj* arg0) {
    // !FAKE: flag byte lives in the second return register
    register s32 t asm("$3");

    player_set_animation_shooting(arg0, 0xD);
    play_sound(1, 4, arg0);
    t = arg0->unk89;
    {
        // !FAKE: the -1 constant lives in the first return register
        register s32 m asm("$2") = -1;
        *(u8*)&arg0->unk8C = m;
    }
    arg0->unk20 = 0;
    arg0->unk28 = 0;
    arg0->unk24 = 0;
    arg0->unk2C = 0;
    arg0->unk84 = 0;
    *(u8*)((u8*)arg0 + 0x86) = 0;
    *(u8*)((u8*)arg0 + 0x8A) = 8;
    if (t & 1) {
        arg0->facing = 0x40;
    } else {
        arg0->facing = 0;
    }
    arg0->action = 9;
    arg0->action_step = 0;
}

extern void player_set_animation_shooting(PlayerObj* arg0, s32 arg1);
extern void func_8003CF74(u8*, s32);
extern void player_clear_dash(PlayerObj*);
extern void spawn_wall_jump_visual(u8* obj);

void func_8003AD78(u8* arg0) {
    player_set_animation_shooting(arg0, 0xE);
    play_sound(1, 3, arg0);
    func_8003CF74(arg0, 2);
    arg0[0x67] = 1;
    if (*(u16*)(arg0 + 0x7C) & 0x100) {
        arg0[0x84] = 1;
        arg0[0x86] = 1;
        arg0[0x8C] = 1;
    } else {
        player_clear_dash(arg0);
    }
    if (arg0[0x89] & 1) {
        arg0[0x15] = 0x40;
        if (*(s8*)(arg0 + 0x84) != 0) {
            *(s32*)(arg0 + 0x20) = -*(s32*)(arg0 + 0x118);
        } else {
            *(s32*)(arg0 + 0x20) = -*(s32*)(arg0 + 0x104);
        }
    } else {
        arg0[0x15] = 0;
        if (*(s8*)(arg0 + 0x84) != 0) {
            *(s32*)(arg0 + 0x20) = *(s32*)(arg0 + 0x118);
        } else {
            *(s32*)(arg0 + 0x20) = *(s32*)(arg0 + 0x104);
        }
    }
    *(s32*)(arg0 + 0x28) = 0;
    arg0[0x8A] = 0xA;
    *(s32*)(arg0 + 0x24) = *(s32*)(arg0 + 0x124);
    *(s32*)(arg0 + 0x2C) = *(s32*)(arg0 + 0x144);
    spawn_wall_jump_visual(arg0);
    arg0[0x5] = 0xA;
    arg0[0x6] = 0;
}

extern void player_set_animation_shooting(PlayerObj* arg0, s32 arg1);
extern void player_spawn_wall_slide_dust(u8* arg0);
extern void player_clear_dash(PlayerObj*);

void func_8003AE80(u8* arg0) {
    player_set_animation_shooting(arg0, 0xF);
    if (arg0[0xFA] != 3) {
        player_spawn_wall_slide_dust(arg0);
    }
    *(s8*)(arg0 + 0x67) = -1;
    *(s32*)(arg0 + 0x20) = 0;
    *(s32*)(arg0 + 0x28) = 0;
    *(s32*)(arg0 + 0x2C) = 0;
    *(s32*)(arg0 + 0x24) = *(s32*)(arg0 + 0x120);
    player_clear_dash(arg0);
    arg0[5] = 0xB;
    arg0[6] = 0;
}

extern void player_set_animation_shooting(PlayerObj* arg0, s32 arg1);

void func_8003AEF0(u8* arg0) {
    player_set_animation_shooting(arg0, 0xB);
    if (arg0[0x89] & 1) {
        *(s32*)(arg0 + 0x20) = -*(s32*)(arg0 + 0x104);
    } else {
        *(s32*)(arg0 + 0x20) = *(s32*)(arg0 + 0x104);
    }
    *(s32*)(arg0 + 0x2C) = *(s32*)(arg0 + 0x110);
    arg0[0x8A] = 4;
    *(s8*)(arg0 + 0x67) = -1;
    arg0[5] = 0xB;
    *(s32*)(arg0 + 0x28) = 0;
    *(s32*)(arg0 + 0x24) = 0;
    arg0[6] = 1;
}

extern void player_clear_dash(PlayerObj*);
extern void player_clear_attack(PlayerObj*);

void func_8003AF74(u8* p) {
    func_8003B33C(p, 0x1B);
    *(s16*)(p + 0x8) = 0;
    *(s16*)(p + 0xC) = 0;
    *(s32*)(p + 0x20) = 0;
    *(s32*)(p + 0x28) = 0;
    *(s32*)(p + 0x2C) = 0;
    *(u16*)(p + 0xA) = (*(u16*)(p + 0xA) & 0xFFF0) + 8;
    p[0x67] = 1;
    *(s32*)(p + 0x24) = *(s32*)(p + 0x128);
    player_clear_dash(p);
    player_clear_attack(p);
    p[0x5] = 0xE;
    p[0x6] = 0;
}
