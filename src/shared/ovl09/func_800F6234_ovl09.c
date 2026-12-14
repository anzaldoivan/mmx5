#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl09.h"

void func_800F6234_ovl09(MainObj* e) {
    if (++e->ext.main_ovl09_9.unk7C == 0xF0) {
        u8 t;
        set_animation(e, 0);
        t = D_800FAD58_ovl09[e->ext.main_ovl09_9.unk96]
                            [e->ext.main_ovl09_9.unk97++];
        e->base.unk6 = 0;
        e->base.unk5 = t;
    }
    animate_object(e);
    apply_object_motion(e);
}
