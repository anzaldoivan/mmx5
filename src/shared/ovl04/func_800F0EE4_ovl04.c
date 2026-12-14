#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "addr.h"
#include "mmx5/ovl04.h"

void func_800F0EE4_ovl04(MainObj* arg0) {
    set_animation(arg0, 0xC);
    arg0->x_speed = 0x30000;
    arg0->y_speed = 0;
    arg0->ext.main_39.unk7C = 0x28;
    arg0->base.unk6++;
}

void func_800F0F2C_ovl04(MainObj* arg0) {
    if (--arg0->ext.main_ovl04_1.unk7C == -1) {
        arg0->unk15 = 0x40;
        arg0->ext.main_ovl04_1.unk7C = 3;
        arg0->base.unk6++;
    }
}

void func_800F0F6C_ovl04(u8* obj) {
    apply_object_motion(obj);
    ((s32(*)())func_8002FB58)(obj);
    if (obj[0x70] & 8) {
        D_1F80004C.bytes[0x82] = 0;
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x2C) = 0;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        obj[0x67] = 0;
        if (D_1F80004C.bytes[0x80] == 0) {
            obj[5] = 4;
        } else {
            obj[5] = 5;
        }
        obj[6] = 0;
    }
}

#define G D_1F80004C.bytes

s32 func_800F0FF4_ovl04(MainObj* o, u8 i) {
    func_8002FB58(o);
    if (o->collision_flags & D_80101490_ovl04[G[0x80]][i]) {
        return ((o->collision_flags & D_80101498_ovl04[i]) != 0) * 2;
    }
    return 1;
}

void func_800F1080_ovl04(u8* arg0) {
    Class4Obj* p;

    if (!(D_1F80004C.bytes[0x81]++ & 3)) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 7;
            p->base.unk2 = arg0[2];
            p->ext.class4_ovl04_3.unk40 = *(u16*)(arg0 + 0x40);
            p->ext.class4_ovl04_3.unk42 = *(u16*)(arg0 + 0x42) & 0x7FFF;
            p->ext.class4_ovl04_3.unk30 = *(s32*)(arg0 + 0x30);
            p->ext.class4_ovl04_3.unk3C = *(s32*)(arg0 + 0x3C);
            p->ext.class4_ovl04_3.unk14 = arg0[0x14];
            p->base.x_pos.val = *(s32*)(arg0 + 0x8);
            p->base.y_pos.val = *(s32*)(arg0 + 0xC);
            p->ext.class4_ovl04_3.unk15 = arg0[0x15];
            p->ext.class4_ovl04_3.unk50 = arg0;
            p->base.unk4 = 0;
        }
    }
}
