#include "types.h"
#include "mmx5/object.h"
#include "include_asm.h"
#include "mmx5/version.h"

extern Buf800EF2B8 D_800EE988_ovl21;
extern u8 D_800D1C40[];

void func_800EF2B8_ovl21(u8* obj) {
    Buf800EF2B8 buf;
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
#include "shared/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
