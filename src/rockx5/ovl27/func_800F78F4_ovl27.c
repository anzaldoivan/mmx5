#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

extern s16 g_camera_x;
extern Ent800F43E8 D_800FD5F8_ovl27[];
extern void func_800F7C20_ovl27(Obj800EFA30*);

void func_800F78F4_ovl27(Obj800EFA30* o) {
    s32 idx;

    if (g_camera_x + 0x1A0 < o->xA) {
        idx = (g_Player.x_pos.i.hi - 0xD67) / 320;
        switch (idx) {
        case 0:
        case 1:
            o->x85 = 15;
            o->x80 = 0;
            break;
        case 2:
            o->x85 = 0;
            o->x80 = 0;
            o->xA = D_800FD5F8_ovl27[o->x85 + 1].x;
            o->xE = D_800FD5F8_ovl27[o->x85 + 1].y;
            break;
        case 3:
        case 4:
            o->x85 = 7;
            o->x80 = 0;
            o->xA = D_800FD5F8_ovl27[o->x85 + 1].x;
            o->xE = D_800FD5F8_ovl27[o->x85 + 1].y;
            break;
        }
    }
    if (o->x80 == 0) {
        if (o->x85 == 0 && o->x72 == 0 && g_Player.x_pos.i.hi < o->xA + 0x40) {
            o->x20 = 0;
            o->x24 = 0;
            return;
        }
        o->x85++;
        if (o->x85 == 16) {
            o->x85 = 0;
            set_animation(o, 1);
            o->xA = D_800FD5F8_ovl27[o->x85].x;
            o->xE = D_800FD5F8_ovl27[o->x85].y;
            func_800F7C20_ovl27(o);
            return;
        }
        func_800F7C20_ovl27(o);
        if (o->x72 & 8) {
            if (D_800FD5F8_ovl27[o->x85].a == 0) {
                if (D_800FD5F8_ovl27[o->x85].b > 0) {
                    set_animation(o, 5);
                } else {
                    set_animation(o, 6);
                }
            }
            if (D_800FD5F8_ovl27[o->x85].b == 0) {
                if (D_800FD5F8_ovl27[o->x85].a > 0) {
                    set_animation(o, 8);
                } else {
                    set_animation(o, 7);
                }
            }
        } else {
            if (D_800FD5F8_ovl27[o->x85].a == 0) {
                if (D_800FD5F8_ovl27[o->x85].b > 0) {
                    set_animation(o, 1);
                } else {
                    set_animation(o, 2);
                }
            }
            if (D_800FD5F8_ovl27[o->x85].b == 0) {
                if (D_800FD5F8_ovl27[o->x85].a > 0) {
                    set_animation(o, 4);
                } else {
                    set_animation(o, 3);
                }
            }
        }
    }
    o->x80--;
}
