#include "types.h"
#include "mmx5/globals.h"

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
