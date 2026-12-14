#include "types.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl26.h"

#define D_800F4844_ovl05 D_800FA488_ovl26

#define func_800EEA80_ovl05 func_800F70E8_ovl26
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl26.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F7124_ovl26(MainObj* obj) {
    s8 state;

    if (g_Player.dark_hold_state == 0) {
        obj->unk18.w = obj->base.x_pos.val;
        obj->unk1C.w = obj->base.y_pos.val;
        animate_object(obj);
        ((void (*)(u8*))D_800FA494_ovl26[*(s8*)&obj->base.unk5])(obj);
    }
    state = obj->base.unk2;
    switch (state) {
    case 0:
    case 1:
        if (is_off_screen(obj, 0x168, 0x40) == 0) {
            func_8002D9EC(obj, 0x154, 0x20);
        } else {
            obj->base.unk4 = 2;
        }
        break;
    case 2:
    case 3:
        if (is_off_screen(obj, 0x40, 0x168) == 0) {
            func_8002D9EC(obj, 0x20, 0x154);
        } else {
            obj->base.unk4 = 2;
        }
        break;
    }
}

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F720C_ovl26
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
