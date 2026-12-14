#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl09.h"

#define D_800F4844_ovl05 D_800FB594_ovl09

#define func_800EEA80_ovl05 func_800F9474_ovl09
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F94B0_ovl09(Class4Obj* obj) {
    if ((obj->ext.class4_33.unk50)[0x86] == 1) {
        ZeroObjectState(obj);
    } else {
        (obj->ext.class4_33.unk54)++;
        if ((obj->ext.class4_33.unk54 & 7) == 0) {
            func_8004FD90(obj, 1, 3, 0x3F);
        }
    }
}

void func_800F9520_ovl09(Class4Obj* obj) {
    Class4Obj* s = (s8*)obj;
    s32 st = s->base.unk2;

    if (st == 1 && (*(s8*)&s->base.unk5) == 0) {
        if (--obj->ext.class4_33.unk56 == 0) {
            s->base.on_screen = st;
            ((volatile s8*)obj)
                [5]++; // !FAKE: volatile forces the reload of byte 5 the target does after the sh
        }
    }
    if (((s8*)obj->ext.class4_33.unk50)[4] != 3 ||
        --*(s16*)&obj->ext.class4_33.unk54 == 0) {
        s->base.unk4 = 4;
        s->base.unk5 = 0;
        s->base.on_screen = 0;
    } else {
        animate_object(obj);
    }
}

#define D_800EEBA0_ovl00 func_800F95D4_ovl09
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
