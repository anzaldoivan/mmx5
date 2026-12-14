#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "addr.h"

void func_800F292C_ovl00(ShotObj* obj) {
    set_animation(obj, 6);
    D_1F80004C.bytes[0x84] = 3;
    obj->base.unk6++;
}

#define G D_1F80004C.bytes

extern void func_800F2E10_ovl00(ShotObj* obj);

void func_800F2970_ovl00(ShotObj* obj) {
    s32 s = (signed char)(*(u8*)&obj->unk45);

    if (s == 1) {
        func_800F2E10_ovl00(obj);
    } else if (s == 2) {
        set_animation(obj, 6);
        if (--G[0x84] == 0) {
            set_animation(obj, 5);
            (*(u8**)(G + 0x80))[0x8A] = 0;
            obj->base.unk5 = s;
            obj->base.unk6 = 0;
        }
    }
}
