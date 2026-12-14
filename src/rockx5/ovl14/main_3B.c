#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/movement.h"
#include "mmx5/sound.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/ovl12.h"
#include "mmx5/ovl14.h"

#define D_800F1BC4_ovl12 D_800F1B68_ovl14
#define D_800F1BC8_ovl12 D_800F1B6C_ovl14
#define D_800F1BCC_ovl12 D_800F1B70_ovl14
#define D_800F1BD0_ovl12 D_800F1B74_ovl14
#define D_800F1BD4_ovl12 D_800F1B78_ovl14
#define D_800F1BD8_ovl12 D_800F1B7C_ovl14
#define D_800F1BDC_ovl12 D_800F1B80_ovl14
#define D_800F2000_ovl12 D_800F1FA4_ovl14
#define func_800EE9A8_ovl12 func_800EE9A8_ovl14
#define D_800F1BC0_ovl12 D_800F1B64_ovl14
#define func_800EEC38_ovl12 func_800EEC38_ovl14
#define D_800F1F94_ovl12 D_800F1F38_ovl14
#define func_800EED30_ovl12 func_800EED30_ovl14
#define func_800EEE5C_ovl12 func_800EEE5C_ovl14
#define func_800EEFE0_ovl12 func_800EEFE0_ovl14
#include "shared/mains/func_800EE9A8_ovl12.c"
#include "mmx5/ovl14.h"
#undef func_800EE9A8_ovl12
#undef D_800F1BC4_ovl12
#undef D_800F1BC8_ovl12
#undef D_800F1BCC_ovl12
#undef D_800F1BD0_ovl12
#undef D_800F1BD4_ovl12
#undef D_800F1BD8_ovl12
#undef D_800F1BDC_ovl12
#undef D_800F2000_ovl12
#undef func_800EEC38_ovl12
#undef D_800F1BC0_ovl12
#undef func_800EED30_ovl12
#undef D_800F1F94_ovl12
#undef func_800EEE5C_ovl12
#undef func_800EEFE0_ovl12

void func_800EF124_ovl14(MainObj* obj) {
    Main3BTbl t = D_800EE974_ovl14;
    u8* p;
    s32 i;

    if (obj->unk45 == 4) {
        obj->unk45 = 0;
        play_sound(2, 0x44, obj);
    }
    if (obj->unk45 == 5) {
        obj->unk45 = 0;
        play_sound(2, 0x3A, obj);
    }
    if (obj->unk45 == 6) {
        obj->unk45 = 0;
        play_sound(2, 0x3B, obj);
    }
    if (obj->unk45 == 7) {
        obj->unk45 = 0;
        play_sound(2, 0x3C, obj);
    }
    if (obj->unk45 == 8) {
        obj->unk45 = 0;
        play_sound(2, 0x45, obj);
    }
    if (obj->unk45 == 1) {
        obj->unk45 = 0;
        play_sound(2, 0x46, obj);
        for (i = 0; i < 5; i++) {
            p = func_8002D1A4();
            if (p != 0) {
                p[0] = 0x41;
                p[1] = 0x18;
                p[2] = 4;
                *(u8**)(p + 0x7C) = obj;
                *(s16*)(p + 0xA) = t.a[0][i];
                *(s32*)(p + 0x90) = i;
            }
        }
    }
    if (obj->unk45 == 2) {
        obj->unk45 = 0;
        play_sound(2, 0x46, obj);
        for (i = 0; i < 5; i++) {
            p = func_8002D1A4();
            if (p != 0) {
                p[0] = 0x41;
                p[1] = 0x18;
                p[2] = 4;
                *(u8**)(p + 0x7C) = obj;
                if (obj->unk15 == 0) {
                    *(s16*)(p + 0xA) = t.a[1][i];
                } else {
                    *(s16*)(p + 0xA) = t.a[2][i];
                }
                *(s32*)(p + 0x90) = i;
            }
        }
    }
    if (obj->unk45 == 3) {
        obj->unk45 = 0;
        play_sound(2, 0x46, obj);
        for (i = 0; i < 5; i++) {
            p = func_8002D1A4();
            if (p != 0) {
                p[0] = 0x41;
                p[1] = 0x18;
                p[2] = 4;
                *(u8**)(p + 0x7C) = obj;
                if (obj->unk15 == 0) {
                    *(s16*)(p + 0xA) = t.a[2][i];
                } else {
                    *(s16*)(p + 0xA) = t.a[1][i];
                }
                *(s32*)(p + 0x90) = i;
            }
        }
    }
    if (obj->unk46 == 0) {
        set_animation(obj, 1);
        obj->base.unk5 =
            D_800F1F38_ovl14[obj->ext.main_23.unk86][obj->ext.main_23.unk87++];
        obj->base.unk6 = 0;
    }
}

#define D_800F20BC_ovl12 D_800F2060_ovl14
#define D_800F20C0_ovl12 D_800F2064_ovl14
#define func_800EF48C_ovl12 func_800EF48C_ovl14
#define func_800EF5E8_ovl12 func_800EF5E8_ovl14
#define func_800EF7EC_ovl12 func_800EF7EC_ovl14
#include "shared/mains/func_800EF48C_ovl12.c"
#undef func_800EF48C_ovl12
#undef D_800F20BC_ovl12
#undef D_800F20C0_ovl12
#undef func_800EF5E8_ovl12
#undef func_800EF7EC_ovl12

#define D_800F1FF4_ovl12 D_800F1F98_ovl14

#define func_800EF928_ovl12 func_800EF928_ovl14
#include "shared/mains/func_800EF928_ovl12.c"
#undef func_800EF928_ovl12
