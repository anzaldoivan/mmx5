#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"

#define func_800EF4FC_ovl11 func_8004D818
#define func_800EF534_ovl11 func_8004D914

void func_800EF4FC_ovl11(u8* arg0);
void func_800EF534_ovl11(void* arg0);
#define func_800EF410_ovl11 func_8004D7D8
#include "shared/visuals/func_800EF410_ovl11.c"
#include "mmx5/class4.h"
#undef func_800EF410_ovl11
#undef func_800EF4FC_ovl11
#undef func_800EF534_ovl11

void func_8004D818(u8* obj) {
    u8* p;

    obj[3] = 1;
    if (*(s8*)(obj + 2) == 0) {
        p = *(u8**)(obj + 0x54);
        *(s32*)(obj + 0x3C) = *(s32*)(p + 0x3C);
        *(s32*)(obj + 0x30) = *(s32*)(p + 0x30);
        *(u16*)(obj + 0x40) = *(u16*)(p + 0x40);
        *(u16*)(obj + 0x42) = *(u16*)(p + 0x42) & 0x7FFF;
    }
    obj[0x16] = 1;
    obj[0x14] = g_Player.bg_offset;
    *(s32*)(obj + 0x2C) = 0x5000;
    *(s32*)(obj + 0x20) =
        D_8007B4A8[random_byte() & 7] + *(s32*)(*(u8**)(obj + 0x54) + 0x20) / 2;
    *(s32*)(obj + 0x24) = D_8007B4C8[random_byte() & 7];
    set_animation(obj, obj[0x58]);
    obj[4]++;
    is_on_screen(obj);
}
