#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/ovl09.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_800FB5B0_ovl09

#define func_800EEA80_ovl05 func_800F95F4_ovl09
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F9630_ovl09(ShotObj* obj) {
    s32 t;
    u16 e;
    u8 three = 3;
    u8 one;

    do { // !FAKE: fences cse of the incoming a0
        t = obj->base.unk2;
    } while (0);
    one = 1;
    obj->unk16 = three;
    obj->unk5C = 0;
    obj->unk20 = 0;
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->unk67 = one;
    obj->unk60 = 4;
    obj->unk68 = 0;
    obj->unk50 = 0;
    if (t == 0) {
        set_animation(obj, 2);
        if (obj->unk15 == 0) {
            obj->base.x_pos.i.hi -= 0xA;
        } else {
            obj->base.x_pos.i.hi += 0xA;
        }
    } else {
        set_animation(obj, 0xB);
        if (obj->unk15 == 0) {
            obj->base.x_pos.i.hi -= 0x10A;
        } else {
            obj->base.x_pos.i.hi += 0x10A;
        }
    }
    do {
        e = obj->base.y_pos.i.hi - 6;
    } while (0); // !FAKE: fences the sched2 delay-slot fill
    obj->base.y_pos.i.hi = e;
    obj->unk54.p = 0;
    obj->base.unk5 = 0;
    obj->base.unk4 = 1;
    obj->base.unk6 = 0;
    obj->base.unk7 = 0;
    obj->base.on_screen = 1;
}

void func_800F9724_ovl09(ShotObj* obj) {
    if (((signed char*)obj->ext.shot_13.unk7C)[4] != 3) {
        obj->base.on_screen = 0;
        obj->base.unk4 = 2;
        return;
    }
    animate_object(obj);
    D_800FB5BC_ovl09[(signed char)obj->base.unk5](obj);
    damage_player(obj);
}

#define D_800EEBA0_ovl00 func_800F979C_ovl09
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F97BC_ovl09(ShotObj* a0) {
    if (a0->unk45 == 1) {
        a0->unk50 = (a0->base.unk2 == 0) ? D_800FB5AC_ovl09 : D_800FB5A8_ovl09;
    }
    if (*(s8*)(a0->ext.shot_13.unk7C + 5) != 3) {
        a0->base.unk4 = 2;
        a0->base.on_screen = 0;
    }
}

void func_800F981C_ovl09(u8* obj) {
    obj[7] = 1;
    switch ((s8)obj[2]) {
    case 0:
        obj[0x47] = random_byte() % 7;
        break;
    case 1:
        obj[0x47] = D_800FB600_ovl09[random_byte() % 11];
        break;
    case 2:
        obj[0x47] = random_byte() % 5;
        break;
    case 3:
        obj[0x47] = random_byte() % 3;
        break;
    case 4:
        obj[0x47] = D_800FB60C_ovl09[random_byte() % 11];
        break;
    }
    obj[0x16] = 1;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0x5000;
    *(u16*)(obj + 0x42) &= 0x7FFF;
    *(s32*)(obj + 0x20) = D_800FB5C0_ovl09[random_byte() & 7];
    *(s32*)(obj + 0x24) = D_800FB5E0_ovl09[random_byte() & 7];
    obj[4]++;
}
