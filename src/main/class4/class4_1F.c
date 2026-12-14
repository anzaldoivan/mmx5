#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/class4.h"
#include "mmx5/ovl21.h"

#define D_800EFD34_ovl21 D_8007B578

#define func_800EF718_ovl21 func_8004E808
#include "shared/class4/func_800EF718_ovl21.c"
#include "mmx5/class4.h"
#undef func_800EF718_ovl21
#undef D_800EFD34_ovl21

void func_8004E848(Class4Obj* a0) {
    if (a0->base.y_pos.i.hi != 0x18) {
        if (*(s8*)&a0->base.unk7 == D_8009A427) {
            a0->ext.class4_1F.unk42 = 0x7803;
        } else if (a0->base.unk2 == 0x1C && D_80070C54 == 0xFF) {
            a0->ext.class4_1F.unk42 = 0x7804;
        } else {
            a0->ext.class4_1F.unk42 = 0x7800;
        }
    }
    is_on_screen(a0);
}

void func_8004E8C0(Class4Obj* obj) {
    u8 v = D_800D1599;
    if (v != obj->ext.class4_1F.unk54) {
        obj->ext.class4_1F.unk47 = v ? 10 : 11;
        obj->ext.class4_1F.unk54 = D_800D1599;
    }
    is_on_screen(obj);
}

void func_8004E914(Class4Obj* obj) {
    u8 v = D_8006FADD;
    obj->ext.class4_1F.unk47 = v ? 9 : 7;
    is_on_screen(obj);
}

void func_8004E948(Class4Obj* obj) {
    obj->ext.class4_1F.unk47 = D_8006FADC + 6;
    is_on_screen(obj);
}

void func_8004E974(Class4Obj* a0) {
    if (((*(u8*)&a0->base.unk2) & 0x3F) == 3) {
        a0->ext.class4_1F.unk47 = (s8)D_800D1F2B / 10 + 12;
    } else {
        a0->ext.class4_1F.unk47 = (s8)D_800D1F2B % 10 + 12;
    }
    is_on_screen(a0);
}

#if VERSION < VER_US
#define CLEAR_MASK 0x40
#else
#define CLEAR_MASK 0x10
#endif

void func_8004EA24(Class4Obj* obj) {
    u16 pad;
    u8 v;

    if (obj->ext.class4_1F.unk55 == 0) {
        // !FAKE: signed reads of the u8 table keep lb
        if (obj->base.unk2 == -1 || ((pad = D_800C9320.h) & CLEAR_MASK) ||
            ((pad & 0x800) && *(s8*)D_800D1F28 == 10)) {
            obj->base.unk2 = -1;
        }
        if (obj->base.unk2 == -1 || ((pad = D_800C9320.h) & CLEAR_MASK) ||
            ((pad & 0x800) && *(s8*)D_800D1F28 == 8)) {
            obj->base.unk2 = -1;
        }
    }
    if (obj->base.unk2 != -1) {
        if (obj->ext.class4_1F.unk54 != D_8009A420[7]) {
            v = D_8009A420[7];
            obj->base.y_pos.i.hi = (obj->ext.class4_1F.unk50)[v * 3 + 2];
            obj->ext.class4_1F.unk54 = D_8009A420[7];
        }
    }
    animate_object(obj);
    is_on_screen(obj);
}
