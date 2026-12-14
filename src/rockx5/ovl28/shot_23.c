#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/title.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl28.h"

#define D_800F4FC8_ovl05 D_800FE334_ovl28

#define func_800EF244_ovl05 func_800F6B60_ovl28
#include "shared/mains/func_800EF244_ovl05.c"
#undef func_800EF244_ovl05
#undef D_800F4FC8_ovl05

void func_800F6BBC_ovl28(ShotObj* obj) {
    animate_object(obj);
    damage_player(obj);
    func_8002D9EC(obj, 0x20, 0x14);
    if (obj->unk45 == 1) {
        set_animation(obj, 0x11);
        obj->base.unk5++;
    }
    if (*(s8*)(obj->ext.shot_23.unk7C + 4) == 2) {
        obj->base.unk4 = 2;
    }
}

void func_800F6C3C_ovl28(ShotObj* obj) {
    u8* p;

    if ((u16)(obj->base.x_pos.u.hi - 0x18E1) < 0x18F) {
        damage_player(obj);
        animate_object(obj);
        move_object(obj);
        func_8002D9EC(obj, 0x20, 0x14);
    } else {
        if (((*(u8*)&obj->base.unk2) >> 4) == 1) {
            p = obj->ext.shot_23.unk7C;
            p[0x8C]++;
        }
        obj->base.unk4++;
    }
    if (*(signed char*)(obj->ext.shot_23.unk7C + 4) == 2) {
        obj->base.unk4 = 2;
    }
}

void func_800F6CFC_ovl28(ShotObj* obj) {
    animate_object(obj);
    damage_player(obj);
    func_8002D9EC(obj, 0xC0, 0x40);
    if (obj->unk45 == 1) {
        play_sound(2, 0x77, obj);
        obj->base.unk5++;
    }
}

void func_800F6D64_ovl28(ShotObj* obj) {
    u8* p;

    if (is_off_screen(obj, 0xF0, 0x60) == 0) {
        animate_object(obj);
        damage_player(obj);
        move_object(obj);
        func_8002D9EC(obj, 0xC0, 0x40);
    } else {
        if (((*(u8*)&obj->base.unk2) >> 4) == 1) {
            p = obj->ext.shot_23.unk7C;
            p[0x8C]++;
        }
        obj->base.unk4++;
    }
    if (*(signed char*)(obj->ext.shot_23.unk7C + 4) == 2) {
        obj->base.unk4 = 2;
    }
}

void func_800F6E20_ovl28(ShotObj* obj) {
    u8 n;

    animate_object(obj);
    damage_player(obj);
    n = obj->ext.shot_23.unk8D;
    if (n != 0) {
        if (n == 1) {
            set_animation(obj, 0x1D);
        }
        obj->ext.shot_23.unk8D--;
    }
    if (func_80031DD0(obj) < 0 || obj->unk45 == 1) {
        obj->base.unk4++;
        (obj->ext.shot_23.unk7C)[0x8D] = 0;
    }
    if (((s8*)obj->ext.shot_23.unk7C)[4] == 2) {
        obj->base.unk4 = 2;
    }
}

#define D_800FA214_ovl00 D_800FE318_ovl28

#define func_800EEB64_ovl00 func_800F6ECC_ovl28
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
