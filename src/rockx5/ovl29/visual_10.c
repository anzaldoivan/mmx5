#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "addr.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl29.h"

#define D_800F4844_ovl05 D_800FA55C_ovl29

#define func_800EEA80_ovl05 func_800F7814_ovl29
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define func_800F1DB4_ovl11 func_800F7850_ovl29
#define func_800F1E04_ovl11 func_800F78A0_ovl29
#include "shared/visuals/func_800F1DB4_ovl11.c"
#undef func_800F1DB4_ovl11
#undef func_800F1E04_ovl11

#define D_800EEBA0_ovl00 func_800F7920_ovl29
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/ovl29.h"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F7940_ovl29(u8 n, u8* src, u8* base, s32 mode) {
    Class4Obj* obj;

    for (; n != 0; n--) {
        obj = func_8002D27C();
        if (obj != 0) {
            obj->base.active = 0x41;
            obj->base.id = 2;
            obj->ext.class4_ovl29_3.unk15 = random_byte() & 0x40;
            obj->base.unk4 = 0;
            obj->base.unk5 = 0;
            obj->base.unk6 = 0;
            if (mode != 0) {
                obj->ext.class4_ovl29_3.unk55 = 1;
                obj->ext.class4_ovl29_3.unk20 = 0;
                obj->ext.class4_ovl29_3.unk28 = 0;
                obj->ext.class4_ovl29_3.unk24 = 0;
                obj->ext.class4_ovl29_3.unk2C = 0;
                obj->ext.class4_ovl29_3.unk58 = 0;
                if (random_byte() & 1) {
                    obj->base.x_pos.val =
                        *(s32*)(base + 8) + ((*(u8**)(base + 0x68))[2] << 16) +
                        D_800FA5D8_ovl29[random_byte() & 7] / 2;
                } else {
                    obj->base.x_pos.val =
                        *(s32*)(base + 8) - ((*(u8**)(base + 0x68))[2] << 16) +
                        D_800FA5D8_ovl29[random_byte() & 7] / 2;
                }
                obj->base.y_pos.val =
                    *(s32*)(base + 0xC) + D_800FA5F8_ovl29[random_byte() & 7];
            } else {
                obj->ext.class4_ovl29_3.unk20 = 0;
                obj->base.unk2 = 1;
                obj->base.x_pos.val =
                    *(s32*)(base + 8) + D_800FA5B8_ovl29[random_byte() & 7];
                obj->base.y_pos.val =
                    *(s32*)(base + 0xC) + D_800FA5F8_ovl29[random_byte() & 7];
                obj->ext.class4_ovl29_3.unk58 = 1;
            }
            obj->ext.class4_ovl29_3.unk54 = *src++;
        }
    }
}

extern s32 func_8002B5B4(s32);

void func_800F7B2C_ovl29(u8* a0) {
    s32 r0;
    s32 r1;

    a0[3] = 1;
    a0[0x47] = a0[0x54];
    *(s32*)(a0 + 0x3C) =
        (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x84)];
    *(u16*)(a0 + 0x40) = D_80098118[func_8002B5B4(0x84)] >> 7;
    r0 = func_8002B5B4(0x84);
    r1 = func_8002B5B4(0x84);
    *(u16*)(a0 + 0x42) = ((r0 * 4 + 0x18) % 16) | (((r1 + 6) / 4 + 0x1E0) << 6);
    a0[0x16] = 1;
    if (((s8*)a0)[0x58] == 1) {
        *(s32*)(a0 + 0x2C) = 0x5000;
        *(s32*)(a0 + 0x20) += D_800FA568_ovl29[random_byte() & 7];
        *(s32*)(a0 + 0x24) = D_800FA588_ovl29[random_byte() & 7];
    } else {
        *(s32*)(a0 + 0x2C) = D_800FA5A8_ovl29[random_byte() & 7];
    }
    a0[4]++;
    is_on_screen(a0);
}

void func_800F7CB0_ovl29(u8 n, u8* src, u8* base, s32 arg) {
    Class4Obj* obj;

    for (; n != 0; n--) {
        obj = func_8002D27C();
        if (obj != 0) {
            obj->base.active = 0x41;
            obj->base.id = 2;
            obj->ext.class4_ovl29_3.unk15 = random_byte() & 0x40;
            obj->base.unk4 = 0;
            obj->base.unk5 = 0;
            obj->base.unk6 = 0;
            obj->ext.class4_ovl29_3.unk58 = 1;
            if (arg != -1) {
                obj->ext.class4_ovl29_3.unk20 = arg;
                obj->base.unk2 = 0;
            } else {
                obj->ext.class4_ovl29_3.unk20 = 0;
                obj->base.unk2 = 1;
            }
            obj->base.x_pos.val =
                *(s32*)(base + 8) + D_800FA5B8_ovl29[random_byte() & 7];
            obj->base.y_pos.val =
                *(s32*)(base + 0xC) + D_800FA5F8_ovl29[random_byte() & 7];
            obj->ext.class4_ovl29_3.unk54 = *src++;
        }
    }
}
