#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800FBEE0_ovl39(u8* obj) {
    obj[0x14] = g_Player.bg_offset;
    switch (((s8*)obj)[2]) {
    case 0:
        obj[0x16] = 1;
        obj[3] = 1;
        obj[6] = 0;
        set_animation(obj, 10);
        break;
    case 1:
        obj[0x16] = 5;
        obj[3] = 0;
        obj[6] = 1;
        set_animation(obj, 1);
        obj[0x5C] = 0;
        break;
    case 2:
        obj[0x16] = 1;
        set_animation(obj, 7);
        obj[3] = 1;
        obj[6] = 2;
        break;
    case 3:
    case 4:
    case 5:
        obj[0x16] = 1;
        set_animation(obj, 13);
        obj[3] = 1;
        obj[6] = 3;
        break;
    case 6:
        obj[0x16] = 1;
        obj[3] = 1;
        set_animation(obj, 0x12);
        obj[0x5C] = 60;
        obj[6] = 4;
        break;
    }
    obj[4] = 1;
    obj[5] = 2;
}
