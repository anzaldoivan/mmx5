#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void despawn_placement_object(u8* arg0) {
    u8* p;
    u8* q;

    p = *(u8**)(arg0 + 0x10);
    if (p != 0) {
        *p &= 0x70;
        q = *(u8**)(arg0 + 0x10);
        if ((q[3] & 0xF0) == 0x10) {
            q[3] &= 0xF;
        }
    }
    ZeroObjectState(arg0);
}

s32 is_far_off_screen(X4_Obj* self) {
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
    if ((u16)(x_pos + 0x40) < 0x1C0 && (u16)(y_pos + 0x40) < 0x170) {
        return 0;
    }
    return 1;
}
