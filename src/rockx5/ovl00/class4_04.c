#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"

#define func_800EF4FC_ovl11 func_800F5E98_ovl00
#define func_800EF534_ovl11 rubble_fall_ovl00

void func_800EF4FC_ovl11(u8* arg0);
void func_800EF534_ovl11(u8* arg0);
#define func_800EF410_ovl11 func_800F5E58_ovl00
#include "shared/visuals/func_800EF410_ovl11.c"
#undef func_800EF410_ovl11
#undef func_800EF4FC_ovl11
#undef func_800EF534_ovl11

extern s32 func_8002B5B4(s32);

void func_800F5E98_ovl00(u8* p) {
    s32 a;
    s32 b;

    p[3] = 1;
    *(u16*)(p + 0x40) = D_80098118[func_8002B5B4(0x83)] >> 7;
    *(s32*)(p + 0x3C) =
        (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x83)];
    a = func_8002B5B4(0x83);
    b = func_8002B5B4(0x83);
    *(u16*)(p + 0x42) = ((a * 4 + 0x18) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
    p[0x16] = 1;
    p[4]++;
    is_on_screen(p);
}

extern s32 is_far_off_screen(u8* a0);

void rubble_fall_ovl00(u8* obj) {
    if (is_far_off_screen(obj) == 0) {
        apply_object_motion(obj);
        obj[3] ^= 1;
        if (obj[3] != 0) {
            is_on_screen(obj);
        }
    } else {
        ZeroObjectState(obj);
    }
}
