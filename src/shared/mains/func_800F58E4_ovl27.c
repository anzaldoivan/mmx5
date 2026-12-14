#include "types.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"

void func_800F58E4_ovl27(MainObj* o) {
    u32 r;

    set_animation(o, 4);
    o->ext.main_39.unk7C = 1;
    r = random_byte();
    o->base.unk6++;
    o->ext.main_39.unk7E = (u8)(r % 3) + 2;
}
