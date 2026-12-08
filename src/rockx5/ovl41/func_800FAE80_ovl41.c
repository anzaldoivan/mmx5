#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"

extern u8 D_80091C44;
extern void func_80017E54(s32);

void func_800FAE80_ovl41(UnkObj* obj) {
    D_8009A1F8_t* p;

    if (--obj->unk6 == 0) {
        background_objects.t.unkB6 |= 0x200;
        obj->unk6 = (random_byte() % 6 + 6) * 10;
    } else if (obj->unk6 == 6 && random_byte() % 3 == 1) {
        background_objects.t.unkB6 |= 0x200;
    } else {
        background_objects.t.unkB6 &= ~0x200;
    }
    p = &background_objects.t;
    p->unkF4 = 1;
    if (D_80091C44 == 0) {
        obj->unk4 = 0;
        obj->unk1++;
        func_80017E54(3);
    }
}
