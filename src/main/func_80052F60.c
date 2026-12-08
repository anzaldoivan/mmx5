#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_80052F60(u8* obj) {
    s16 x;
    s32 d;
    u8* p;

    x = *(s16*)(obj + 0xA);
    p = background_objects.u;
    obj[3] = 0;
    d = x - *(s16*)(p + 0xA);
    if (d < 0x20) {
        return;
    }
    if (d >= 0x121) {
        return;
    }
    {
        d = *(s16*)(obj + 0xE) - *(s16*)(p + 0xE);
        if (d < 0x20) {
            return;
        }
        if (d >= 0xD1) {
            return;
        }
        {
            if (g_Player.x_pos.i.hi < x) {
                obj[0x84] = 0;
                obj[0x15] = 0;
            } else {
                obj[0x84] = 1;
                obj[0x15] = 0x40;
            }
            if (((s8*)obj)[2] == 1) {
                set_animation(obj, 5);
            } else {
                set_animation(obj, 0);
            }
            obj[6]++;
        }
    }
}
