#include "types.h"
#include "mmx5/object.h"
#include "mmx5/system.h"

extern u8* find_free_visual_obj(void);

static inline u16 func_80050650_rnd16(void) {
    s32 hi;
    s32 lo;

    hi = random_byte();
    lo = random_byte();
    hi <<= 8;
    hi += lo;
    hi++;
    return hi;
}

void func_80050650(u8 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5) {
    s32 mid;
    s16 i;
    s32 d;
    s32 dx;
    s32 dy;
    s32 w;
    s32 hi;
    s32 lo;
    u16 rx;
    u16 ry;
    VisualObj* p;

    d = arg3 - arg1;
    mid = (s16)(arg1 + d / 2);
    for (i = 0; i < arg5; i++) {
        dx = d << 16;
        dy = (arg4 - arg2) << 16;
        p = find_free_visual_obj();
        if (p != 0) {
            p->base.active = 0x21;
            p->base.id = 9;
            p->base.unk2 = 0;
            rx = func_80050650_rnd16();
            hi = random_byte();
            lo = random_byte();
            w = dx >> 16;
            ry = (hi << 8) + lo + 1;
            if (w == 0) {
                p->base.x_pos.i.hi = arg1;
            } else {
                p->base.x_pos.i.hi = arg1 + rx % w;
            }
            if ((dy >> 16) == 0) {
                p->base.y_pos.i.hi = arg2;
            } else {
                p->base.y_pos.i.hi = arg2 + ry % (dy >> 16);
            }
            p->base.x_pos.i.lo = 0;
            p->base.y_pos.i.lo = 0;
            switch (arg0 & 3) {
            case 2:
                if (p->base.x_pos.i.hi < mid) {
                    p->ext.visual_main_8.unk20 = 0xFFFE8000;
                    p->ext.visual_main_8.unk24 = 0;
                } else {
                    p->ext.visual_main_8.unk20 = 0x18000;
                    p->ext.visual_main_8.unk24 = 0;
                }
                break;
            case 1:
                p->ext.visual_main_8.unk20 = 0;
                p->ext.visual_main_8.unk24 = 0x10000;
                break;
            case 3:
                p->ext.visual_main_8.unk20 = 0;
                p->ext.visual_main_8.unk24 = 0x4000;
                break;
            default:
                p->ext.visual_main_8.unk20 = 0;
                p->ext.visual_main_8.unk24 = 0;
                break;
            }
            p->ext.visual_main_8.unk15 = 0;
            p->ext.visual_main_8.unk5C = arg0 >> 4;
            p->base.unk4 = 0;
            p->base.unk5 = 0;
            p->base.unk6 = 0;
        }
    }
}
