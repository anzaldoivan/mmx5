#include "types.h"
#include "mmx5/object.h"
#include "addr.h"

void func_8004E2F4(Class4Obj* a0) {
    u8* t;
    s8 c;

    if ((*(s8*)&a0->base.unk4) == 0) {
        a0->base.on_screen = 1;
        a0->ext.class4_15.unk14 = -1;
        a0->ext.class4_15.unk38 = 0;
        t = D_1F80001C.bytes;
        c = a0->base.unk2;
        a0->ext.class4_15.unk30 = 0;
        a0->ext.class4_15.unk40 = 0x600;
        a0->ext.class4_15.unk3C = t;
        a0->ext.class4_15.unk42 = (c == 0) ? 0x7804 : 0x7807;
        a0->ext.class4_15.unk15 = 0;
        a0->ext.class4_15.unk16 = 0;
        a0->base.unk4 = a0->base.unk4 + 1;
    }
}
