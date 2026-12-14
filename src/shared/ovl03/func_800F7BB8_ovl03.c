#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/ovl03.h"

void func_800F7BB8_ovl03(u8* obj) {
    s32 v;

    v = *(s32*)(obj + 0x20);
    if (v < 0) {
        if (*(s16*)(obj + 0xA) <= D_800FA240_ovl03) {
            *(s16*)(obj + 0xA) = D_800FA240_ovl03;
            *(s32*)(obj + 0x20) = 0;
            obj[0x8E] = 0;
        }
    } else if (v > 0) {
        if (*(s16*)(obj + 0xA) >= D_800FA242_ovl03) {
            *(s16*)(obj + 0xA) = D_800FA242_ovl03;
            *(s32*)(obj + 0x20) = 0;
            obj[0x8E] = 1;
        }
    }
    if (*(s16*)(obj + 0xE) <= D_800FA244_ovl03) {
        *(s16*)(obj + 0xE) = D_800FA244_ovl03;
        *(s32*)(obj + 0x24) = 0;
    }
    if (*(s32*)(obj + 0x20) == 0 && *(s32*)(obj + 0x24) == 0) {
        obj[0x8F] = 0;
        *(s16*)(obj + 0x7C) = 0;
        obj[0x6]++;
    }
    animate_object(obj);
    apply_object_motion(obj);
}

void func_800F7CB0_ovl03(MainObj* e) {
    if (++e->ext.main_ovl03_4.unk7C == 6) {
        u8 t;
        t = D_800FA0BC_ovl03[e->ext.main_ovl03_4.unk92]
                            [e->ext.main_ovl03_4.unk93++];
        e->base.unk6 = 0;
        e->base.unk5 = t;
    }
    animate_object(e);
    apply_object_motion(e);
}
