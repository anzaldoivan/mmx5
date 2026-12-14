#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

extern u8* find_free_visual_obj(void);

void* player_spawn_visual(s8 arg0, s8 arg1, s8 arg2, s32 arg3) {
    VisualObj* p;

    p = find_free_visual_obj();
    if (p != 0) {
        p->base.active = arg0;
        p->base.id = arg1;
        p->base.unk2 = arg2;
        p->ext.visual_main_7.unk14 = g_Player.bg_offset;
        if (arg3 != 0) {
            p->ext.visual_main_7.unk50 = arg3;
        }
        return p;
    }
    return 0;
}

void func_8003D548(u8* a0) {
    *(s32*)(a0 + 0x100) = 0x8000;
    *(s32*)(a0 + 0x104) = 0x20000;
    *(s32*)(a0 + 0x108) = 0x5D000;
    *(s32*)(a0 + 0x144) = 0x4200;
    *(s32*)(a0 + 0x10C) = -0x68000;
    *(s32*)(a0 + 0x110) = 0x4200;
    *(s32*)(a0 + 0x114) = 0x68000;
    *(s32*)(a0 + 0x118) = 0x42000;
    *(s32*)(a0 + 0x11C) = -0x3000;
    *(s32*)(a0 + 0x120) = -0x17000;
    *(s32*)(a0 + 0x124) = 0x5A000;
    *(s32*)(a0 + 0x128) = 0x10000;
    *(s32*)(a0 + 0x12C) = 0x18000;
    *(s32*)(a0 + 0x130) = 0x20000;
    *(s32*)(a0 + 0x134) = 0x20000;
    *(s32*)(a0 + 0x138) = 0x18000;
    *(s32*)(a0 + 0x13C) = 0x42000;
    *(s32*)(a0 + 0x140) = 0x42000;
}

extern void* player_spawn_visual(s8 arg0, s8 arg1, s8 arg2, s32 arg3);
extern void load_buffered_palette(s32 arg0, s32 arg1, s32 arg2);

void load_player_armor(u8* arg0) {
    u8* d = g_playthrough_state.u;
    s32 v = d[0x49];

    arg0[0xFA] = v;
    *(s32*)(arg0 + 0xFC) =
        *(s32*)(g_playthrough_state.u + arg0[0xFA] * 4 + 0x88);
    if (v == 3) {
        arg0[0xC9] = 0;
        arg0[0x14A] = 0;
        player_spawn_visual(1, 0x1B, 8, 0);
        player_spawn_visual(1, 0x1B, 9, 0);
        load_buffered_palette(0x49, 0x14, 1);
    } else {
        arg0[0xC9] = d[0x4C];
        arg0[0x14A] = d[0x4B];
    }
}
