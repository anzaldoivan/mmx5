#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/object.h"

void is_on_screen(X4_Obj* self) {
    s16 x_pos;
    s16 y_pos;

    self->on_screen = 0;
    if (self->bg_offset < 0) {
        x_pos = self->x_pos.i.hi;
        y_pos = self->y_pos.i.hi;
    } else {
        x_pos = self->x_pos.i.hi -
                background_objects.bg[self->bg_offset].x_pos.i.hi;
        y_pos = self->y_pos.i.hi -
                background_objects.bg[self->bg_offset].y_pos.i.hi;
    }
    if ((u16)(x_pos + 0x20) < 0x180 && (u16)(y_pos + 0x20) < 0x130) {
        self->on_screen = 1;
    }
}

/* Adapted from sozud/mmx4 @29b62af src/main/objects.c:func_8002B1E8 (is_off_screen), AGPL-3.0 (THIRD_PARTY.md). */

s32 is_off_screen(X4_Obj* self, s32 x_offset, s32 y_offset) {
    s16 x_pos;
    s16 y_pos;

    if (self->bg_offset < 0) {
        x_pos = self->x_pos.i.hi;
        y_pos = self->y_pos.i.hi;
    } else {
        x_pos = self->x_pos.i.hi -
                background_objects.bg[self->bg_offset].x_pos.i.hi;
        y_pos = self->y_pos.i.hi -
                background_objects.bg[self->bg_offset].y_pos.i.hi;
    }
    if ((u16)(x_pos + x_offset) < (u16)((x_offset << 1) + 0x140) &&
        (u16)(y_pos + y_offset) < (u16)((y_offset << 1) + 0xF0)) {
        return 0;
    }
    return 1;
}

void func_8002D9EC(X4_Obj* self, s32 x_offset, s32 y_offset) {
    s16 x_pos;
    s16 y_pos;

    self->on_screen = 0;
    if (self->bg_offset < 0) {
        x_pos = self->x_pos.i.hi;
        y_pos = self->y_pos.i.hi;
    } else {
        x_pos = self->x_pos.i.hi -
                background_objects.bg[self->bg_offset].x_pos.i.hi;
        y_pos = self->y_pos.i.hi -
                background_objects.bg[self->bg_offset].y_pos.i.hi;
    }
    if ((u16)(x_pos + x_offset) < (u16)(x_offset + 0x140 + x_offset) &&
        (u16)(y_pos + y_offset) < (u16)(y_offset + 0xF0 + y_offset)) {
        self->on_screen = 1;
    }
}

void func_8002DAA0(X4_Obj* self) {
    s16 x_pos;
    s16 y_pos;

    self->on_screen = 0;
    if (self->bg_offset < 0) {
        x_pos = self->x_pos.i.hi;
        y_pos = self->y_pos.i.hi;
    } else {
        x_pos = self->x_pos.i.hi -
                background_objects.bg[self->bg_offset].x_pos.i.hi;
        y_pos = self->y_pos.i.hi -
                background_objects.bg[self->bg_offset].y_pos.i.hi;
    }
    if ((u16)(x_pos + 0x60) < 0x200 && (u16)(y_pos + 0x50) < 0x190) {
        self->on_screen = 1;
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002CE18.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/objects.c:func_8002B468, AGPL-3.0; proven shared with X6 by exact signature 824e92a3c988 (see THIRD_PARTY.md). */

EffectSlot30* func_8002DB3C(s8 id, s8 arg1) {
    EffectSlot30* effect;
    s8 i;

    i = 0;
    if (id >= 0) {
        do {
            effect = &g_class3_slots.eff[i];
            if (effect->active != 0 && effect->id == id &&
                effect->unk2 == arg1) {
                return effect;
            }
            i++;
        } while (i < 0x20);
    } else {
        id &= 0x7F;
        do {
            effect = &g_class3_slots.eff[i];
            if (effect->active != 0 && effect->id == id) {
                return effect;
            }
            i++;
        } while (i < 0x20);
    }
}
