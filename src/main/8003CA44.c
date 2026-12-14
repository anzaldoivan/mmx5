#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/sound.h"
#include "mmx5/ovl00.h"

X4_Obj* find_free_visual_obj(void);

void spawn_wall_jump_visual(void* arg0) {
    X4_Obj* self = arg0;
    X4_Obj* obj;
    u8 f;
    s32* t;
    s32 o;

    obj = find_free_visual_obj();
    if (obj != 0) {
        obj->active = 0x21;
        obj->id = 3;
        obj->unk2 = 1;
        obj->bg_offset = self->bg_offset;
        obj->state = 0;
        obj->unk5 = 0;
        obj->unk6 = 0;
        obj->unk38 = 0;
        t = D_1F80001C.s32s;
        o = t[1];
        obj->animation_table = g_visual_animation_tables.p;
        obj->unk40 = 0;
        obj->unk42 = 0x7802;
        obj->unk16 = 0;
        obj->unk3C = (void*)((s8*)t + o);
        f = self->unk15;
        obj->unk15 = f;
        if (f == 0) {
            obj->x_pos.i.hi = self->x_pos.i.hi + D_800748EC[self->unk2].lo;
        } else {
            obj->x_pos.i.hi = self->x_pos.i.hi - D_800748EC[self->unk2].lo;
        }
        obj->y_pos.i.hi = self->y_pos.i.hi + D_800748EC[self->unk2].hi;
    }
}

X4_Obj* find_free_visual_obj(void);
extern s32 func_80030AE4(X4_Obj*, s16, s16);
s32 func_8002B5B4(s32);

void func_8003CB50(X4_Obj* self, s16 arg1) {
    X4_Obj* obj;
    s32* t;
    s32 a;
    s32 b;
    u8 g;
    u16 h;

    if (func_80030AE4(self, self->x_pos.i.hi, arg1) == 0x24 &&
        ((s8*)self)[0xF2] == 0) {
        ((s8*)self)[0xF2] = 1;
        obj = find_free_visual_obj();
        if (obj != 0) {
            obj->active = 0x41;
            obj->id = 3;
            obj->unk2 = 9;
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
            obj->unk15 = self->unk15;
            h = self->x_pos.i.hi;
            obj->y_pos.i.hi = arg1 - 8;
            obj->x_pos.i.hi = h;
        }
        play_sound(5, 0x20, self);
    }
}

#define D_800FA214_ovl00 D_800748A0

#define func_800EEB64_ovl00 func_8003CCC4
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
