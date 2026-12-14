#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl05.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "addr.h"

#define D_800EEBA0_ovl00 func_800F0E20_ovl05
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/ovl05/func_800F0E40_ovl05.c"

#define D_8007BD4C D_800F539C_ovl05

#define func_800532E0 func_800F0E94_ovl05
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl05/func_800F0ED0_ovl05.c"

#define D_8007BD4C D_800F53A4_ovl05

#define func_800532E0 func_800F0F40_ovl05
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl05/func_800F0F7C_ovl05.c"

#define D_800EEC60_ovl00 func_800F10F4_ovl05
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

extern void func_800F1334_ovl05(u8* parent, s16 x, s16 y, s32 kind);

void func_800F10FC_ovl05(u8* obj) {
    u8 kind;

    obj[0x16] = 7;
    obj[0x15] = 0;
    obj[0x14] = g_Player.bg_offset;
    *(u8**)(obj + 0x30) = D_800F5550_ovl05;
    *(s32*)(obj + 0x54) = 0;
    *(s32*)(obj + 0x68) = 0;
    *(s32*)(obj + 0x50) = 0;
    kind = D_800F55A8_ovl05[obj[2] & 0xF];
    func_800F1334_ovl05(obj, *(s16*)(obj + 0xA) + D_800F55B8_ovl05[kind][0],
                        *(s16*)(obj + 0xE) + D_800F55B8_ovl05[kind][1],
                        ((volatile u8*)obj)[2] >>
                            4); // !FAKE: volatile reload of obj[2]
    switch (kind) {
    case 0:
        set_animation(obj, 9);
        break;
    case 1:
        set_animation(obj, 0xA);
        break;
    case 2:
        set_animation(obj, 0xC);
        break;
    case 3:
        set_animation(obj, 0xB);
        break;
    }
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x2C) = 0;
    obj[4] = 1;
    if (D_1F80004C.scr1334->unk80 == 0) {
        obj[4] = 2;
    }
}
