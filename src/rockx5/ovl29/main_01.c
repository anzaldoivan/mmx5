#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl29.h"

#define D_800F4844_ovl05 D_800F96C8_ovl29

#define func_800EEA80_ovl05 func_800F24EC_ovl29
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

extern int despawn_placement_object();

void func_800F2528_ovl29(MainObj* arg0) {
    arg0->unk7A = 0;
    ((int*)arg0)[32] = 0;
    ((int*)arg0)[33] = 0;
    ((int*)arg0)[34] = 0;
    ((int*)arg0)[35] = 0;
    ((int*)arg0)[36] = 0;
    ((int*)arg0)[37] = 0;
    arg0->unk61 = 0;
    if ((*(signed char*)&arg0->base.unk4) == 2) {
        despawn_object(arg0);
    } else {
        despawn_placement_object(arg0);
    }
}

#define D_8007BD4C D_800F96EC_ovl29

#define func_800532E0 func_800F2584_ovl29
#include "shared/main/func_800532E0.c"
#include "mmx5/ovl29.h"
#undef func_800532E0
#undef D_8007BD4C

extern void func_800F7CB0_ovl29(s32 a0, u8* a1, u8* a2, s32 a3);

void func_800F25C0_ovl29(MainObj* obj) {
    u8* d = D_800F96C0_ovl29;
    s32 v = 0x30000;

    obj->unk61 = 0;
    obj->ext.main_01.unk90 = 1;
    if (obj->unk15 == 0) {
        v = -0x30000;
    }
    func_800F7CB0_ovl29(8, d, obj, v);
    animate_object(obj);
    obj->base.unk6 = 2;
}

void func_800F2620_ovl29(MainObj* obj) {
    if (obj->unk45 == 1) {
        set_animation(obj, 1);
        obj->base.unk5 = 3;
        obj->base.unk6 = 0;
    }
    animate_object(obj);
}

#define D_8007BD4C D_800F96F8_ovl29

#define func_800532E0 func_800F266C_ovl29
#include "shared/main/func_800532E0.c"
#undef func_800532E0
