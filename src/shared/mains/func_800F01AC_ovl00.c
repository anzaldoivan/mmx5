#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl00.h"

extern u8* func_8002C938();

void func_800F01AC_ovl00(MainObj* obj) {
    u8* p;

    D_1F80004C.bytes[0x85] = 0;
    p = func_8002C938();
    if (p != 0) {
        p[0] = 0x41;
        p[1] = obj->base.id;
        p[2] = 0x10;
        *(u16*)(p + 0xA) = obj->base.x_pos.u.hi;
        *(u16*)(p + 0xE) = obj->base.y_pos.u.hi;
        *(s32*)(p + 0x10) = 0;
        *(u8**)(p + 0x80) = obj;
        *(u16*)(p + 0x40) = obj->unk40;
        *(u16*)(p + 0x42) = obj->unk42;
        *(s32*)(p + 0x3C) = obj->unk3C;
        D_1F80004C.bytes[0x85] = 1;
        *(u8**)(D_1F80004C.bytes + 0x80) = p;
        (*(u8**)(D_1F80004C.bytes + 0x80))[0x84] = 1;
    }
    if (obj->base.unk2 == 0) {
        D_1F80004C.bytes[0x91] = 1;
        obj->hurt_box = D_800FA78C_ovl00;
        obj->unk15 = (obj->base.x_pos.val <= g_Player.x_pos.val) << 6;
        set_animation(obj, 0xE);
    }
    obj->base.unk6++;
}

void func_800F02D0_ovl00(MainObj* obj) {
    u8* scr;
    s8 t;

    scr = D_1F80004C.bytes;
    if (scr[0x85] == 1) {
        *(s16*)(scr + 0x96) = 1;
    }
    switch ((s8)(*(u8*)&obj->base.unk2)) {
    case 0:
        t = (*(u8*)&obj->unk45);
        if (t == 3) {
            D_1F80004C.bytes[0x91] = 1;
            set_animation(obj, 0);
            obj->base.unk5 = t;
            obj->base.unk6 = 0;
        }
        break;
    case 1:
        D_1F80004C.bytes[0x86] = 20;
        obj->base.unk5 = 2;
        obj->base.unk6 = 0;
        break;
    case 2:
        D_1F80004C.bytes[0x86] = 20;
        obj->base.unk5 = 2;
        obj->base.unk6 = 0;
        break;
    case 3:
        D_1F80004C.bytes[0x86] = 20;
        obj->base.unk5 = 2;
        obj->base.unk6 = 0;
        break;
    }
}
