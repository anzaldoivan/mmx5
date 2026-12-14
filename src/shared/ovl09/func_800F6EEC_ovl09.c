#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"

void func_800F6EEC_ovl09(ShotObj* p) {
    switch ((s8)p->base.unk5) {
    case 0:
        p->base.unk7--;
        if ((s8)p->base.unk7 == -1) {
            p->base.unk7 = 0;
            p->base.unk5++;
        }
        func_8002D9EC(p, 0x20, 0x20);
        break;
    case 1:
        p->base.unk7++;
        if ((s8)p->base.unk7 == 0x14) {
            p->base.unk4 = 2;
        }
        if (p->base.unk7 & 1) {
            func_8002D9EC(p, 0x20, 0x20);
        }
        break;
    }
    animate_object(p);
    apply_object_motion(p);
}
