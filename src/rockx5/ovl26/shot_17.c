#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/movement.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl26.h"

#define D_800F4FC8_ovl05 D_800FA2A0_ovl26

#define func_800EF244_ovl05 func_800F5C5C_ovl26
#include "shared/mains/func_800EF244_ovl05.c"
#undef func_800EF244_ovl05
#undef D_800F4FC8_ovl05

#include "shared/shots/func_800F5CB8_ovl26.c"

#include "shared/shots/func_800F5D00_ovl26.c"

#define D_8007BD4C D_800FA220_ovl26

#define func_800532E0 func_800F5D70_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F5DAC_ovl26(ShotObj* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if (obj->unk45 == 1) {
        (((u8*)obj->ext.shot_17.unk7C))[7] = 2;
        obj->base.unk6++;
        obj->ext.shot_17.unk90 = (random_byte() & 0xF) + 1;
    }
}

void func_800F5E14_ovl26(ShotObj* obj) {
    if (obj->ext.shot_17.unk90 != 0) {
        (obj->ext.shot_17.unk90)--;
        return;
    }
    apply_object_motion(obj);
    if (obj->unk70 & 8) {
        obj->base.unk6++;
    }
}

void func_800F5E78_ovl26(ShotObj* obj) {
    s8 state;

    animate_object(obj);
    state = (*(u8*)&obj->unk45);
    if (state == 2) {
        obj->base.unk4 = state;
    }
}

#define D_8007BD4C D_800FA22C_ovl26

#define func_800532E0 func_800F5EB0_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F5EEC_ovl26(ShotObj* obj) {
    animate_object(obj);
    move_object(obj);
    if (is_off_screen(obj, 0x80, 0x80) == 0) {
        func_8002D9EC(obj, 0x60, 0x60);
    } else {
        obj->base.unk4 = 2;
    }
}

#define D_800EEC60_ovl00 func_800F5F4C_ovl26
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800EEC60_ovl00 func_800F5F54_ovl26
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
