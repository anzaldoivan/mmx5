#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80051104.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/items/item_08_boss_door.c:boss_door_block_player, AGPL-3.0; proven shared with X6 by exact signature 37a985cf43c2 (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_80054F90(X4_Obj* arg0) {
    volatile PlayerObj* player = &g_Player;

    if (M2C_FIELD(arg0, s8*, 0x72) & 4) {
        player->unk71 = (u8)(player->unk71 & 0xB);
    }
    if (M2C_FIELD(arg0, s8*, 0x72) & 8) {
        player->unk71 = (u8)(player->unk71 & 7);
    }
}
#undef M2C_FIELD

extern s32 func_8002B5B4(s32);
extern u8* func_8002D210();
extern void light_capsule_spawn_visual(Class5Obj* obj, s32 a, s32 b);

void func_80054FE4(Class5Obj* obj) {
    s32 hit;
    s32 r;
    s32* base;
    u32* tbl;
    s32 i4;
    s32* q;
    u8* p;
    PlayerObj* g;
    PlayerObj* g2;
    PlayerObj* g3;
    s8 t;
    s8 t2;

    hit = 0;
    g = &g_Player;
    t = obj->base.unk2;
    if (t == 8) {
        if (g->character == 0) {
            hit = g_playthrough_state.u[0x4B] != 0;
            if (g_playthrough_state.u[0x4A] & 8) {
                hit = 1;
            }
            if (g->armor != 0) {
                hit = 1;
            }
        } else {
            if (g_unlock_flags & 0x10) {
                hit = 1;
            }
        }
    } else {
        if ((g_playthrough_state.u[0x4A] & 2) && (D_8007C370[t] & 0xF)) {
            hit = 1;
        }
        if ((g_playthrough_state.u[0x4A] & 4) &&
            (D_8007C370[(s8)(*(u8*)&obj->base.unk2)] & 0xF0)) {
            hit = 1;
        }
        if (g_playthrough_state.u[0xA1] &
            D_8007C370[(s8)(*(u8*)&obj->base.unk2)]) {
            hit = 1;
        }
    }
    if (hit) {
        despawn_object(obj);
        return;
    }
    obj->ext.class5_main_6.unkA2 = 1;
    obj->base.on_screen = 1;
    obj->unk58 = D_800767E0;
    g2 = &g_Player;
    obj->unk14 = g2->bg_offset;
    obj->unk68 = D_8007C360;
    obj->unk54.p = D_8007C368;
    obj->unk30 = D_8007C708;
    r = func_8002B5B4(0x86);
    i4 = r * 4;
    base = D_1F800020.s32s;
    q = (s32*)(r * 4 + (s32)base);
    tbl = D_80098118;
    obj->unk3C = (s32)base + *q;
    obj->unk40 = tbl[r] >> 7;
    obj->unk42 = ((i4 + 0x18) % 16) | (((r + 6) / 4 + 0x1E0) << 6);
    obj->unk16 = 4;
    obj->unk15 = 0;
    obj->unk75 = 1;
    g2->unkF5 = 0;
    set_animation(obj, 0);
    func_8002FB58(obj);
    while ((obj->unk70 & 8) == 0) {
        obj->base.y_pos.i.hi += 0x10;
        func_8002FB58(obj);
    }
    p = func_8002D210();
    if (p != 0) {
        p[0] = 1;
        p[1] = 0x1A;
        p[2] = 0x10;
        p[0x14] = obj->unk14;
        *(u8**)(p + 0x7C) = obj;
    }
    t2 = obj->base.unk2;
    if (t2 == 8) {
        g3 = &g_Player;
        if (g3->character == 0) {
            light_capsule_spawn_visual(obj, 0x23, 0x10);
        } else {
            light_capsule_spawn_visual(obj, 0x23, 0x11);
        }
    } else {
        light_capsule_spawn_visual(obj, 0x23, D_8007C378[t2]);
    }
    obj->base.unk5 = 0;
    obj->base.unk4++;
    func_8002D9EC(obj, 0x88, 0x88);
}
