#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl05.h"

void func_800EEA80_ovl05(EffectObj* arg0) {
    D_800F4844_ovl05[*(signed char*)&arg0->base.unk4](arg0);
}

#include "shared/effects/func_800EEABC_ovl05.c"

extern s32 is_far_off_screen(u8* a0);

void func_800EEAF0_ovl05(u8* arg0) {
    u8* d;
    u8* p;
    s16 y;

    if (is_far_off_screen(arg0) == 0) {
        d = background_objects.u;
        p = *(u8**)(arg0 + 0x18);
        y = *(s16*)(p + 0xC);
        if (*(s16*)(d + 0xE) >= y && g_Player.y_pos.i.hi >= y + 0x24) {
            func_80028B18(0, *(s16*)(p + 0), *(s16*)(p + 2), p + 4);
            if (*(s8*)(arg0 + 2) == 0) {
                *(s16*)(d + 0x2A) = *(s16*)(*(u8**)(arg0 + 0x18) + 0xC);
                *(s16*)(d + 0x28) = *(s16*)(*(u8**)(arg0 + 0x18) + 0xC);
                D_800E92F8 = 1;
                g_checkpoint = 1;
                return;
            }
            arg0[4]++;
        }
    } else {
        despawn_object(arg0);
    }
}

#define D_800EEBA0_ovl00 func_800EEBCC_ovl05
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00

#include "shared/effects/func_800EEBEC_ovl05.c"

#define SCR D_1F80004C.scr80

void func_800EF078_ovl05(Ent2* e) {
    switch (D_800F4EC0_ovl05[e->unk2][SCR->unk86]) {
    case 0:
    case 7:
    case 14:
        SCR->unk80 = -12;
        SCR->unk82 = 0;
        if (e->unk2 == 2) {
            SCR->unk80 *= -1;
        }
        break;
    case 1:
    case 8:
        SCR->unk80 = -12;
        SCR->unk82 = -12;
        if (e->unk2 == 2) {
            SCR->unk80 *= -1;
        }
        break;
    case 2:
    case 9:
        SCR->unk80 = 0;
        SCR->unk82 = -12;
        break;
    case 3:
        SCR->unk80 = 12;
        SCR->unk82 = -12;
        break;
    case 4:
    case 10:
        SCR->unk80 = 12;
        SCR->unk82 = 0;
        break;
    case 5:
    case 12:
        SCR->unk80 = 0;
        SCR->unk82 = 12;
        break;
    case 6:
    case 13:
        SCR->unk80 = -12;
        SCR->unk82 = 12;
        if (e->unk2 == 2) {
            SCR->unk80 *= -1;
        }
        break;
    case 11:
        SCR->unk80 = 12;
        SCR->unk82 = 12;
        break;
    }
}
