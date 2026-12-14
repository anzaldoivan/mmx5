#include "types.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl07.h"
#include "mmx5/globals.h"

extern void func_800FCB98_ovl07(MainObj*, s16, s16, u8);

void func_800FC45C_ovl07(Class5Obj* obj) {
    u8* p;
    s32 c;
    s32 n;

    func_800FC9E0_ovl07(obj);
    set_animation(obj, 2);
    D_1F80004C.bytes[0x92] = 1;
    func_800FCB98_ovl07(obj, obj->base.x_pos.i.hi, obj->base.y_pos.i.hi, 2);
    p = D_1F80004C.bytes;
    if (p[0x91] & 8) {
        p[0x92] = 0;
        set_animation(obj, 0xF);
        c = (s32)D_80101810_ovl07;
        obj->unk54.w = c;
        n = (s32)D_8010180C_ovl07;
        *(s32*)&obj->unk50 = n;
        obj->base.unk6 = 2;
    } else {
        n = obj->base.unk6;
        c = -0x2000;
        obj->unk24 = c;
        c = 0x1000;
        obj->unk20 = 0;
        obj->unk28 = 0;
        obj->unk2C = c;
        n++;
        obj->base.unk6 = n;
    }
}

void func_800FC52C_ovl07(Class5Obj* obj) {
    u8* scr = D_1F80004C.bytes;

    if (scr[0x91] & 8) {
        scr[0x92] = 0;
        set_animation(obj, 0xF);
        obj->unk54.p = D_80101810_ovl07;
        obj->unk50 = D_8010180C_ovl07;
        obj->base.unk6++;
    } else {
        apply_object_motion(obj);
    }
}

void func_800FC5A4_ovl07(Class5Obj* obj) {
    if (--obj->ext.class5_ovl07_1.unk7C == -1) {
        obj->unk54.p = D_80101808_ovl07;
        obj->unk50 = D_80101804_ovl07;
        func_800FB030_ovl07(obj);
    }
}
