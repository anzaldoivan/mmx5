#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"

void func_800FA66C_ovl41(UnkObj* obj) {
    D_8009A1F8_t* p;
    UnkSpawn* s;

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
    if (obj->unk4 == 0) {
        s = func_8002D27C();
        if (s != 0) {
            s->unk0 = 0x41;
            s->unk1 = 0x1D;
            s->unk2 = 0;
            s->unkA = 0xF0;
            s->unkE = 0x54;
            s->unk54 = 2;
        }
        obj->unk4 = 1;
        obj->unk1++;
    }
}
