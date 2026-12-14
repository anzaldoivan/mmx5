#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl00.h"

void func_800F9364_ovl00(MainObj* e) {
    if (e->unk46 == 0) {
        u8 t;
        set_animation(e, 0);
        t = D_800FB448_ovl00[e->ext.main_30.unk8D][e->ext.main_30.unk8E++];
        e->base.unk6 = 0;
        e->base.unk5 = t;
    }
    animate_object(e);
    apply_object_motion(e);
}
