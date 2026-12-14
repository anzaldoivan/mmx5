#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl09.h"

#define D_800F4844_ovl05 D_800FB588_ovl09

#define func_800EEA80_ovl05 func_800F90E4_ovl09
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl09.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F9120_ovl09(Class5Obj* a0) {
    a0->ext.class5_18.unkA2 = 1;
    a0->base.on_screen = 0;
    a0->unk47 = 0;
    a0->unk5C = 0;
    a0->unk61 = 0;
    a0->unk15 = 0;
    a0->unk65 = 0;
    *(s32*)&a0->unk50 = 0;
    a0->unk54.w = 0;
    a0->unk68 = D_800FB2DC_ovl09;
    a0->unk58 = D_800767E0;
    a0->unk20 = 0;
    a0->unk24 = 0;
    a0->unk28 = 0;
    a0->unk2C = 0;
    a0->base.unk4 = 1;
    a0->base.unk5 = 0;
    a0->base.unk6 = 0;
}

extern s32 func_800326BC(Class5Obj* a0);

void func_800F9180_ovl09(Class5Obj* a0) {
    if (*(u16*)(a0->ext.class5_18.unk7C + 4) != 0x303) {
        a0->base.unk4 = 2;
    } else {
        a0->unk18.w = a0->base.x_pos.val;
        a0->unk1C.w = a0->base.y_pos.val;
        func_800326BC(a0);
    }
}

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F91D4_ovl09
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F91F4_ovl09(Class5Obj* obj) {
    switch (obj->base.unk2) {
    case 0:
        set_animation(obj, 5);
        obj->unk16 = 5;
        obj->base.on_screen = 1;
        obj->unk15 = 0;
        obj->base.unk4 = 1;
        obj->base.unk5 = 0;
        obj->base.unk6 = 0;
        break;
    case 1:
        if (obj->unk15 == 0) {
            obj->base.x_pos.u.hi -= 0x48;
        } else {
            obj->base.x_pos.u.hi += 0x48;
        }
        obj->base.y_pos.u.hi -= 8;
        set_animation(obj, 3);
        obj->unk16 = 1;
        obj->base.on_screen = 0;
        *(u16*)&obj->unk54.w = 0x60;
        *(u16*)&obj->unk54.b[2] = 0xA;
        obj->base.unk4 = 3;
        obj->base.unk5 = 0;
        obj->base.unk6 = 0;
        break;
    case 2:
        set_animation(obj, 4);
        obj->unk16 = 1;
        obj->base.on_screen = 1;
        if (obj->unk15 == 0) {
            obj->unk15 = 0x40;
            obj->base.x_pos.u.hi -= 0x18;
        } else {
            obj->unk15 = 0;
            obj->base.x_pos.u.hi += 0x18;
        }
        *(u16*)&obj->unk54.w = 0x84;
        obj->base.unk4 = 3;
        obj->base.unk5 = 0;
        obj->base.unk6 = 0;
        obj->base.y_pos.u.hi -= 5;
        break;
    }
}

void func_800F934C_ovl09(Class5Obj* obj) {
    s8 state;
    s8 sub;

    state = (((u8*)obj->unk50))[4];
    if (state == 2) {
        obj->base.y_pos.u.hi -= 0x40;
        func_8004FD24(obj);
        obj->base.y_pos.u.hi += 0x20;
        func_8004FD24(obj);
        obj->base.y_pos.u.hi += 0x20;
        func_8004FD24(obj);
        obj->base.y_pos.u.hi += 0x20;
        func_8004FD24(obj);
        obj->base.y_pos.u.hi += 0x20;
        func_8004FD24(obj);
        obj->unk54.h[0] = 0;
        obj->base.unk4 = state;
        obj->base.unk5 = 0;
        obj->base.on_screen = 0;
        obj->base.y_pos.u.hi -= 0x40;
        return;
    }
    sub = obj->base.unk5;
    if (sub == 0) {
        obj->unk20 = 0;
        obj->unk24 = 0xFFFE0000;
        obj->base.unk5++;
    } else if (sub == 1) {
        move_object(obj);
        if (obj->base.y_pos.i.hi >= 0x8A8) {
            obj->base.y_pos.i.hi = 0x8A8;
            obj->base.unk5++;
        }
    }
    animate_object(obj);
}
