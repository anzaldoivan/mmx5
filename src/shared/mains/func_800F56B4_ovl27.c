#include "types.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "addr.h"

void func_800F56B4_ovl27(MainObj* o) {
    u32 r;

    set_animation(o, 2);
    D_1F80004C.bytes[0x88] = 1;
    r = random_byte();
    o->base.unk6++;
    o->ext.main_39.unk7C = (u8)(r % 120) + 60;
}
