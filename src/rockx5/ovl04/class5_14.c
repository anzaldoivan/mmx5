#include "types.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/ovl04.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_80102F68_ovl04

#define func_800EEA80_ovl05 func_80100370_ovl04
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_801003AC_ovl04(Class5Obj* obj) {
    signed char r = func_80031DD0(obj);
    s32 st;

    if (r == 0x25 || r == 0x40) {
        if (obj->base.unk2 == 0) {
            obj->base.y_pos.u.hi += 0x10;
        }
        func_8004FD90(obj, 1, 0x3F, 0x1F);
        func_8004FD90(obj, 1, 0x3F, 0x1F);
        func_8004FD90(obj, 1, 0x3F, 0x1F);
        r = 0x78;
        st = 3;
        obj->ext.class5_14.unk7C = r;
    } else {
        if (is_off_screen(obj, 0x40, 0x40) != 1) {
            return;
        }
        st = 4;
    }
    obj->base.unk4 = st;
}

#define D_800EEBA0_ovl00 func_80100470_ovl04
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/ovl04.h"
#undef D_800EEBA0_ovl00

extern s32 func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_80100490_ovl04(Class5Obj* obj) {
    if (!(obj->ext.class5_14.unk7C & 7)) {
        ((s32(*)())func_8004FD90)(obj, 1, 0x3F, 0x1F);
    }
    if (*(s16*)&obj->ext.class5_14.unk7C == 0) {
        obj->unk20 = 0;
        ((s32(*)())func_8004FD90)(obj, 1, 0x3F, 0x1F);
        ((s32(*)())func_8004FD90)(obj, 1, 0x3F, 0x1F);
        if (obj->base.unk2 == 0) {
            obj->base.y_pos.u.hi -= 0x10;
        }
        func_8004FD24(obj);
        func_8004D4F4(4, D_80102F58_ovl04, obj);
        if (obj->base.unk2 == 0) {
            func_80028B18(0, 0xEE0, 0x2C0, D_80102F60_ovl04);
        } else {
            func_80028B18(0, 0xE60, 0x230, D_80102F60_ovl04);
        }
        D_8009A244 = 1;
        obj->base.unk4 = 2;
        return;
    }
    obj->ext.class5_14.unk7C -= 1;
}

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_801005A4_ovl04
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_801005C4_ovl04(u8* obj) {
    obj[7] = 1;
    switch ((s8)obj[2]) {
    case 0:
        obj[0x47] = random_byte() % 7;
        break;
    case 1:
        obj[0x47] = D_80102FBC_ovl04[random_byte() % 11];
        break;
    case 2:
        obj[0x47] = random_byte() % 5;
        break;
    case 3:
        obj[0x47] = random_byte() % 3;
        break;
    case 4:
        obj[0x47] = D_80102FC8_ovl04[random_byte() % 11];
        break;
    }
    obj[0x16] = 1;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0x5000;
    *(u16*)(obj + 0x42) &= 0x7FFF;
    *(s32*)(obj + 0x20) = D_80102F7C_ovl04[random_byte() & 7];
    *(s32*)(obj + 0x24) = D_80102F9C_ovl04[random_byte() & 7];
    obj[4]++;
}
