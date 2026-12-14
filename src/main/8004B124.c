#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl00.h"

#define D_800FA214_ovl00 D_80077204

#define func_800EEB64_ovl00 func_8004B124
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

void func_8004B160(WeaponObj* obj) {
    animate_object(obj);
    if (obj->unk46 == 0) {
        obj->base.on_screen = 0;
        obj->base.unk4 = 3;
    }
    func_8002D9EC(obj, 0x40, 0xA0);
}

#include "shared/main/func_8004B1AC.c"

void func_8004B1FC(u8* obj) {
    PlayerObj* g = &g_Player;

    if (g->action != 0x29) {
        obj[4] = 3;
        return;
    }
    if (++*(s16*)(obj + 0x8C) >= 4) {
        set_animation(obj, 0);
        *(s32**)(obj + 0x50) = D_800771C8;
        *(s32*)(obj + 0x68) = 0;
        *(u16*)(obj + 0xA) = g->x_pos.u.hi;
        *(u16*)(obj + 0xE) = g->y_pos.u.hi;
        obj[0x64] = 1;
        if (obj[0x15] != 0) {
            *(s32*)(obj + 0x20) = 0x10000;
            *(s32*)(obj + 0x28) = 0x1000;
        } else {
            *(s32*)(obj + 0x20) = -0x10000;
            *(s32*)(obj + 0x28) = -0x1000;
        }
        *(s32*)(obj + 0x24) = 0x8000;
        *(s32*)(obj + 0x2C) = 0x100;
        obj[3] = 1;
        *(s16*)(obj + 0x8C) = 0;
        obj[5]++;
    }
}

#define D_800EEC60_ovl00 func_8004B2E4
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
