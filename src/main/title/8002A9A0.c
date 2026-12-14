#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80029818.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/background.c:func_80027FA8, AGPL-3.0; proven shared with X6 by exact signature 8a39aba72637 (see THIRD_PARTY.md). */

void func_8002A9A0(X4_BackgroundObj* arg0) {
    s16 delta;

    delta = arg0->x_pos.i.hi - arg0->unk14.i.hi;
    if (delta >= 0) {
        if (delta >= 0x10) {
            if (delta >= 0x148) {
                arg0->x_pos.i.hi = arg0->x_pos.i.hi - 0x140;
            } else {
                arg0->x_pos.i.hi = arg0->unk14.i.hi + 0x10;
            }
        }
    } else {
        delta = -delta;
        if (delta >= 0x10) {
            if (delta >= 0x148) {
                arg0->x_pos.i.hi = arg0->x_pos.i.hi + 0x140;
            } else {
                arg0->x_pos.i.hi = arg0->unk14.i.hi - 0x10;
            }
        }
    }

    delta = arg0->y_pos.i.hi - arg0->unk18.i.hi;
    if (delta >= 0) {
        if (delta >= 0x10) {
            if (delta >= 0x148) {
                arg0->y_pos.i.hi = arg0->y_pos.i.hi - 0x140;
            } else {
                arg0->y_pos.i.hi = arg0->unk18.i.hi + 0x10;
            }
        }
    } else {
        delta = -delta;
        if (delta >= 0x10) {
            if (delta >= 0x148) {
                arg0->y_pos.i.hi = arg0->y_pos.i.hi + 0x140;
            } else {
                arg0->y_pos.i.hi = arg0->unk18.i.hi - 0x10;
            }
        }
    }
}

void func_8002AA7C(u8* arg0) {
    u8* t = D_80071B0C;
    s8* p = g_playthrough_state.s;
    s32 i = p[0xC] * 4 + p[0xD] * 2 + 1;
    arg0[4] = t[i];
}

#define animate_object func_8002AB84
#define move_object func_8002AB64

s32 func_8002AB64(s32);
#define func_800EF574_ovl09 func_8002AAB4
#include "shared/ovl09/func_800EF574_ovl09.c"
#undef func_800EF574_ovl09
#undef animate_object
#undef move_object

void func_8002AAE0(X4_BackgroundObj* arg0) {
    X4_BackgroundObj* bg = background_objects.bg;
    s32 x = (bg->x_pos.i.hi >> 1) + arg0->unk40;

    arg0->x_pos.i.hi = x;
    arg0->y_pos.i.hi = bg->y_pos.i.hi + arg0->unk42;
}

#define D_800EEC60_ovl00 func_8002AB18
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

/* Adapted from mmx6 @a8f96d1 src/SLUS_013.95/80026028.c, AGPL-3.0 (THIRD_PARTY.md). */

void func_8002AB20(X4_BackgroundObj* arg0) {
    s32 t;
    u16 y;

    arg0->x_pos.u.hi = background_objects.bg[0].x_pos.u.hi;
    y = background_objects.bg[0].y_pos.u.hi;
    t = (s16)y / 2 + y;
    arg0->y_pos.u.hi = arg0->unk42 + t;
}
