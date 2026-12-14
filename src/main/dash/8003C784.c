#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/dash.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8003C6A4.c, AGPL-3.0 (THIRD_PARTY.md). */

X4_Obj* find_free_visual_obj(void);
s32 get_tile_attr_bottom();
void func_8003C8B8(void* arg0);

void player_spawn_dash_spark(PlayerObj* arg0) {
    X4_Obj* self = arg0;
    X4_Obj* obj;
    u8 f;
    s32* t;
    s32 o;

    if (get_tile_attr_bottom() == 0x24) {
        func_8003C8B8(self);
        return;
    }
    obj = find_free_visual_obj();
    if (obj != 0) {
        obj->active = 0x21;
        obj->id = 3;
        obj->unk2 = 2;
        obj->state = 0;
        obj->unk5 = 0;
        obj->unk6 = 0;
        obj->bg_offset = self->bg_offset;
        obj->unk38 = 0;
        t = D_1F80001C.s32s;
        o = t[1];
        obj->animation_table = g_visual_animation_tables.p;
        obj->unk40 = 0;
        obj->unk42 = 0x7804;
        obj->unk16 = 1;
        obj->unk3C = (void*)((s8*)t + o);
        f = self->unk15;
        obj->unk15 = f;
        if (f == 0) {
            obj->x_pos.i.hi = self->x_pos.i.hi + D_800748E0[self->unk2].lo;
        } else {
            obj->x_pos.i.hi = self->x_pos.i.hi - D_800748E0[self->unk2].lo;
        }
        obj->y_pos.i.hi = self->y_pos.i.hi + D_800748E0[self->unk2].hi;
    }
}

X4_Obj* find_free_visual_obj(void);
s32 get_tile_attr_bottom();
s32 func_8002B5B4(s32);

void func_8003C8B8(void* arg0) {
    X4_Obj* self = arg0;
    X4_Obj* obj;
    s32* t;
    s32 a;
    s32 b;
    u8 f;
    u8 g;

    if (get_tile_attr_bottom() == 0x24) {
        obj = find_free_visual_obj();
        if (obj != 0) {
            obj->active = 0x41;
            obj->id = 3;
            obj->unk2 = 8;
            g = self->bg_offset;
            obj->unk16 = 1;
            obj->animation_table = g_visual_animation_tables.p;
            obj->bg_offset = g;
            a = func_8002B5B4(0x9A);
            t = D_1F800020.s32s;
            obj->unk3C = (void*)((s8*)t + t[a]);
            obj->unk40 = D_80098118[func_8002B5B4(0x9A)] >> 7;
            a = func_8002B5B4(0x9A);
            b = func_8002B5B4(0x9A);
            obj->unk42 = ((a * 4 + 0x18) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
            f = self->unk15;
            obj->unk15 = f;
            if (f == 0) {
                obj->x_pos.i.hi = self->x_pos.i.hi + D_800748E8[self->unk2];
            } else {
                obj->x_pos.i.hi = self->x_pos.i.hi - D_800748E8[self->unk2];
            }
            obj->y_pos.i.hi = self->y_pos.i.hi;
        }
    }
}
