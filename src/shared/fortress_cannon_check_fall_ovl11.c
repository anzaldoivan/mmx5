#include "types.h"

void fortress_cannon_check_fall_ovl11(Ent08D8* e) {
    s32 v;

    if ((s8)e->unk67 == 0 && !(e->unk70 & 8)) {
        v = 6;
        e->unk5 = v;
        v = 0x4200;
        e->unk2C = v;
        e->unk6 = 0;
        e->unk24 = 0;
        e->unk20 = 0;
        e->unk28 = 0;
        e->unk67 = 1;
    }
}
