#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/movement.h"
#include "mmx5/sound.h"
#include "include_asm.h"
#include "mmx5/version.h"

#include "shared/mains/func_800EE9A8_ovl12.c"
#include "mmx5/ovl12.h"

void func_800EF124_ovl12(MainObj* obj) {
    Main3BTbl t = D_800EE974_ovl12;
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
            D_800F1F94_ovl12[obj->ext.main_23.unk86][obj->ext.main_23.unk87++];
        obj->base.unk6 = 0;
    }
}

#include "shared/mains/func_800EF48C_ovl12.c"

#include "shared/mains/func_800EF928_ovl12.c"
