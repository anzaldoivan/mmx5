#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/ovl09.h"

#define D_800EFA68_ovl21 D_800FAAF8_ovl09

#define func_800EF26C_ovl21 func_800F1114_ovl09
#include "shared/class4/func_800EF26C_ovl21.c"
#include "mmx5/ovl09.h"
#undef func_800EF26C_ovl21
#undef D_800EFA68_ovl21

void func_800F1160_ovl09(MainObj* obj) {
    if (g_Player.dark_hold_state == 0) {
        obj->unk18.w = obj->base.x_pos.val;
        obj->unk1C.w = obj->base.y_pos.val;
        animate_object(obj);
        ((void (*)(u8*))D_800FAB04_ovl09[*(s8*)&obj->base.unk5])(obj);
    } else if (*(s8*)&obj->base.unk5 >= 4) {
        obj->unk18.w = obj->base.x_pos.val;
        obj->unk1C.w = obj->base.y_pos.val;
        animate_object(obj);
        ((void (*)(u8*))D_800FAB04_ovl09[*(s8*)&obj->base.unk5])(obj);
    }
    if (func_80031DD0(obj) < 0) {
        set_animation(obj, 0);
        obj->ext.main_26.unk7C = 0x78;
        obj->base.unk5 = 4;
        *(s32*)&obj->hurt_box = 0;
    }
    func_8002D9EC(obj, 0x20, 0x20);
}

#define D_800EEBA0_ovl00 func_800F1254_ovl09
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F1274_ovl09
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
