#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"

extern s32 func_8002DFB0(void);
extern s32 D_80101C4C_ovl04[];
extern s32 D_80101C6C_ovl04[];

void func_800F5E5C_ovl04(Obj5E5C* o) {
    o->unk3 = 1;
    o->unk16 = 1;
    o->unk4++;
    o->unk7 = 0;
    switch (o->unk2) {
    case 0:
        o->unk47 = 0x38;
        o->unk20 = D_80101C4C_ovl04[random_byte() & 7] / 4;
        o->unk24 = D_80101C6C_ovl04[random_byte() & 7] / 2;
        o->unk2C = 0x2800;
        o->unk28 = 0;
        break;
    case 1:
        o->unkA =
            background_objects.t.unkA + (random_byte() & 0xFFFF) * 2 % 320;
        o->unkE = background_objects.t.unkE + 0x104;
        o->unk20 = 0;
        o->unk28 = 0;
        o->unk2C = 0;
        ((s32(*)())set_animation)(o, 0x10);
        o->unk24 = 0x20000;
        o->unk24 += random_byte() << 7;
        o->unk7 = func_8002DFB0() % 120;
        break;
    case 2:
        o->unkA =
            background_objects.t.unkA + (random_byte() & 0xFFFF) * 2 % 320;
        o->unkE = background_objects.t.unkE + 0x104;
        o->unk20 = 0;
        o->unk28 = 0;
        o->unk2C = 0;
        o->unk24 = 0x10000;
        o->unk24 += random_byte() << 7;
        ((s32(*)())set_animation)(o, 0x11);
        o->unk7 = func_8002DFB0() % 120;
        break;
    case 3:
        ((s32(*)())set_animation)(o, 0xF);
        o->unk20 = 0;
        o->unk28 = 0;
        o->unk2C = 0;
        o->unk24 = 0x10000;
        o->unk24 += random_byte() << 7;
        o->unk7 = func_8002DFB0() % 10;
        break;
    case 4:
        o->unkA = background_objects.t.unkA +
                  (random_byte() & 0xFFFF) * 2 % 360 - 0x28;
        o->unkE = background_objects.t.unkE + 0x104;
        o->unk28 = 0;
        o->unk2C = 0;
        o->unk24 = 0x10000;
        o->unk24 += random_byte() << 7;
        ((s32(*)())set_animation)(o, 0x11);
        o->unk7 = func_8002DFB0() % 60;
        break;
    case 5:
        o->unkA = background_objects.t.unkA - 0x28;
        o->unkE = background_objects.t.unkE +
                  (random_byte() & 0xFFFF) * 2 % 240 + 0x14;
        o->unk28 = 0;
        o->unk2C = 0;
        o->unk24 = 0x10000;
        o->unk24 += random_byte() << 7;
        ((s32(*)())set_animation)(o, 0x11);
        o->unk7 = func_8002DFB0() % 60;
        break;
    case 7:
        o->unk28 = 0;
        o->unk2C = -0x8000;
        o->unk24 = -0x40000;
        o->unk24 += random_byte() << 7;
        ((s32(*)())set_animation)(o, 0x11);
        o->unk7 = 0;
        break;
    case 6:
    case 8:
        o->unk28 = 0;
        ((s32(*)())set_animation)(o, 0x1A);
        o->unk2C = -0x8000;
        o->unk24 = -0x40000;
        o->unk24 += random_byte() << 7;
        o->unk7 = func_8002DFB0() % 10;
        break;
    case 9:
        o->unk20 = 0;
        o->unk28 = 0;
        o->unk24 = 0;
        o->unk2C = 0;
        ((s32(*)())set_animation)(o, 0x1B);
        break;
    }
}
