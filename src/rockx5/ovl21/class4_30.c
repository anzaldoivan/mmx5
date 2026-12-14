#include "types.h"
#include "mmx5/object.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/ovl21.h"
#include "mmx5/globals.h"

void func_800EF26C_ovl21(Class4Obj* arg0) {
    arg0->ext.class4_30.unk18 = arg0->base.x_pos.val;
    arg0->ext.class4_30.unk1C = arg0->base.y_pos.val;
    D_800EFA68_ovl21[*(signed char*)&arg0->base.unk4](arg0);
}

void func_800EF2B8_ovl21(u8* obj) {
    Class4_30_Buf buf;
    u8* p;
    u16 t;

    buf = D_800EE988_ovl21;
    p = *(u8**)(obj + 0x50);
    t = ++*(u16*)(obj + 0x54);
    if (t < 40) {
        move_object(obj);
    } else {
        *(s16*)(obj + 0xA) = 0xA0;
        *(s16*)(obj + 0xE) = 0x78;
        if (t >= 53) {
            *(s16*)(p + 4) = 0;
            obj[4] = 2;
        }
    }
    if (*(s8*)(obj + 2) == 4 && *(s16*)(obj + 0xA) >= 0xA0) {
#if VERSION < VER_US
        play_sound(0, buf.b[D_800D1C40[1]], 0);
#endif
        *(s16*)(obj + 0xA) = 0xA0;
        obj[4] = 2;
    }
}

#define D_800EEC60_ovl00 func_800EF394_ovl21
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
