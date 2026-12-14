#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/movement.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl11.h"

void train_soldier_shoot_aim_ovl11(MainObj* obj) {
    u8 flags;

    animate_object(obj);
    if (obj->unk46 == 0) {
        flags = D_1F80004C.bytes[0x82];
        if (flags & 0x80) {
            switch (flags & 3) {
            case 0:
                set_animation(obj, 0xD);
                break;
            case 1:
                set_animation(obj, 0xC);
                break;
            case 2:
                set_animation(obj, 0xE);
                break;
            }
        } else {
            set_animation(obj, 0x1A);
        }
        obj->base.unk6++;
    }
}

void func_800F2E20_ovl11(ShotObj* obj) {
    u8* p;

    animate_object(obj);
    if (obj->unk45 != 0) {
        obj->base.unk6++;
        p = func_8002D1A4();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x19;
            p[2] = D_1F80004C.bytes[0x82];
            *(s32*)(p + 0x8) = obj->base.x_pos.val;
            *(s32*)(p + 0xC) = obj->base.y_pos.val;
            *(s32*)(p + 0x3C) = obj->unk3C;
            *(u16*)(p + 0x40) = obj->unk40;
            *(u16*)(p + 0x42) = obj->unk42 & 0x7FFF;
            p[0x14] = obj->unk14;
            *(s32*)(p + 0x30) = *(s32*)&obj->unk30;
            p[0x15] = obj->unk15;
        }
    }
}

void func_800F2EFC_ovl11(ShotObj* obj) {
    animate_object(obj);
    if (obj->unk46 == 0) {
        set_animation(obj, 0xB);
        obj->base.unk6++;
    }
}

void func_800F2F48_ovl11(MainObj* obj) {
    animate_object(obj);
    if (obj->unk46 == 0) {
        if (D_1F80004C.bytes[0x85] != 2) {
            obj->base.unk5 = 5;
        } else {
            obj->base.unk5 = 7;
        }
        obj->base.unk6 = 0;
        obj->y_speed = 0;
        obj->gravity = 0;
        obj->x_speed = 0;
        D_1F80004C.bytes[0x81] = 0;
        if (D_1F80004C.bytes[0x85] == 2) {
            D_1F80004C.bytes[0x83] = 0x5A;
        } else {
            D_1F80004C.bytes[0x83] = 0xB4;
        }
        set_animation(obj, 7);
    }
}

void func_800F2FF0_ovl11(MainObj* obj) {
    if (*(s8*)&obj->base.unk5 == 2) {
        if (++D_1F80004C.bytes[0x81] == 90) {
            obj->base.unk5 = 5;
            obj->base.unk6 = 0;
            D_1F80004C.bytes[0x81] = 0;
            obj->y_speed = 0;
            obj->gravity = 0;
            obj->x_speed = 0;
            set_animation(obj, 7);
        }
    }
}

#include "shared/shots/func_800F306C_ovl11.c"

#define D_800F4844_ovl05 D_800F9B94_ovl11

#define func_800EEA80_ovl05 func_800F3384_ovl11
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
