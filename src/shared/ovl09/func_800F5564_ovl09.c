#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"

void func_800F5564_ovl09(u8* arg0) {
    if ((s16)(++*(s16*)(arg0 + 0x7C) % 5) == 0) {
        D_800D50DE++;
        D_8009A42E += 0x20;
        D_80093E68 += 0x400;
        if (D_800D50DE == 0x1F) {
            *(s16*)(arg0 + 0x7C) = 0xB4;
            *(s16*)(arg0 + 0x7E) = 0;
            arg0[6]++;
        }
    }
}

void func_800F5608_ovl09(MainObj* o) {
    MainObj* c;

    if (++o->ext.main_39.unk7E == 10) {
        c = func_8002D1A4();
        if (c != 0) {
            c->base.active = 0x41;
            c->base.id = 0x10;
            c->base.unk2 = 0xE;
            c->ext.main_35.unk7C = o;
        }
        o->ext.main_39.unk7E = 0;
    }
    if (--o->ext.main_39.unk7C == 0) {
        set_animation(o, 1);
        o->ext.main_39.unk7C = 0;
        o->base.unk6++;
    }
}

void func_800F56AC_ovl09(MainObj* obj) {
    if (++obj->ext.main_ovl09_4.unk7C == 100) {
        obj->ext.main_ovl09_4.unk7C = 0;
        obj->base.unk6++;
        func_8002D9EC(obj, 0x40, 0x40);
    }
    if (obj->unk46 == 0) {
        set_animation(obj, 0);
    }
    animate_object(obj);
    apply_object_motion(obj);
    if (obj->ext.main_ovl09_4.unk7C >= 31 ||
        (obj->ext.main_ovl09_4.unk7C & 1)) {
        func_8002D9EC(obj, 0x40, 0x40);
    }
}
