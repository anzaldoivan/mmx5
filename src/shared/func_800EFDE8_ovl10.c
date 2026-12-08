#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

extern s32 func_80030AE4(u8* obj, s16 x, s16 y);

void func_800EFDE8_ovl10(u8* obj) {
    s32 r;
    s32 hit;

    animate_object(obj);
    if (*(s16*)(obj + 0x7E) != 0) {
        if (--*(s16*)(obj + 0x7E) == 0) {
            if (*(s8*)(obj + 0x45) != 0) {
                set_animation(obj, 2);
            } else {
                set_animation(obj, 1);
            }
        }
        return;
    }
    r = func_80030AE4(obj, *(s16*)(obj + 0xA), *(s16*)(obj + 0xE));
    if (r != 0x2D) {
        *(u8*)(obj + 5) = 1;
        *(u8*)(obj + 6) = 0;
        *(s16*)(obj + 0x7C) = 0;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x24) = 0x10000;
        return;
    }
    hit = 0;
    if (*(s32*)(obj + 0x20) < 0) {
        hit = func_80030AE4(obj, *(s16*)(obj + 0xA) - 8, *(s16*)(obj + 0xE)) !=
              0x2D;
    } else if (func_80030AE4(obj, *(s16*)(obj + 0xA) + 8, *(s16*)(obj + 0xE)) !=
               r) {
        hit = 1;
    }
    if (hit != 0) {
        if (*(s8*)(obj + 0x45) != 0) {
            set_animation(obj, 4);
        } else {
            set_animation(obj, 3);
        }
        *(s16*)(obj + 0x7E) = 0x28;
        *(s32*)(obj + 0x20) = -*(s32*)(obj + 0x20);
    }
    move_object(obj);
}

void func_800EFF54_ovl10(u8* obj) {
    u8* g = (u8*)&g_Player;
    s32 d;

    d = *(s16*)(g + 0xA) - *(s16*)(obj + 0xA);
    if ((d >= 0) ? (d < 0x40)
                 : (*(s16*)(obj + 0xA) - *(s16*)(g + 0xA) < 0x40)) {
        u8* h = (u8*)&g_Player;

        d = *(s16*)(h + 0xE) - *(s16*)(obj + 0xE);
        if (d >= 0) {
            d = d < 0x40;
        } else {
            d = *(s16*)(obj + 0xE) - *(s16*)(h + 0xE) < 0x40;
        }
        if (d || (obj[0x47] != 0 && obj[0x47] != 6)) {
            animate_object(obj);
        }
    } else if (obj[0x47] != 0 && obj[0x47] != 6) {
        animate_object(obj);
    }
}
