#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/ovl01.h"
#include "mmx5/ovl05.h"

#define D_800F5008_ovl05 D_800FC838_ovl01

#define func_800EF424_ovl05 func_800F2004_ovl01
#include "shared/shots/func_800EF424_ovl05.c"
#undef func_800EF424_ovl05
#undef D_800F5008_ovl05

extern s32 func_8002E274(u8* a0, u8* a1);

void func_800F2070_ovl01(ShotObj* obj) {
    PlayerObj* g = &g_Player;

    if (g->dark_hold_state == 0) {
        animate_object(obj);
        move_object(obj);
    }
    damage_player(obj);
    if (func_80031DD0(obj) < 0) {
        goto dead;
    }
    if (func_8002E274(obj, g) == 0) {
        if (obj->unk70 != 0) {
        dead:
            ((s32(*)())func_8004FD24)(obj);
            obj->base.unk4++;
            return;
        }
        if (is_off_screen(obj, 0x20, 0x20) == 0) {
            func_8002D9EC(obj, 0x10, 0x10);
            return;
        }
    }
    obj->base.unk4++;
}

#define D_800EEBA0_ovl00 func_800F2148_ovl01
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F2168_ovl01
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
