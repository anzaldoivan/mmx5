#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl06.h"

#define D_800EFA68_ovl21 D_800FEAC0_ovl06

#define func_800EF26C_ovl21 func_800F66D4_ovl06
#include "shared/class4/func_800EF26C_ovl21.c"
#undef func_800EF26C_ovl21
#undef D_800EFA68_ovl21

extern void func_80032F70(Class5Obj* a0);
extern s32 func_800326BC(Class5Obj* a0);
extern s32 func_8003240C(Class5Obj* a0);
extern void func_8003258C(Class5Obj* a0);

void func_800F6720_ovl06(Class5Obj* a0) {
    s32 r;
    u16 v;
    s16 id;

    func_80032F70(a0);
    r = func_80033024(a0);
    v = a0->unk42 & 0x7FFF;
    a0->unk42 = v;
    if (r != 0) {
        id = a0->base.x_pos.i.hi;
        if (id != 0x278 && id != 0x5A8) {
            a0->unk42 = v | 0x8000;
            a0->unk5C--;
        }
    }
    if (*(s8*)&a0->unk5C == 0) {
        a0->base.unk4 = 3;
    }
    func_8002D9EC(a0, 0x30, 0x20);
    func_800326BC(a0);
    func_8003240C(a0);
    func_8003258C(a0);
}

extern s32 func_800326BC(Class5Obj* a0);
extern s32 func_8003240C(Class5Obj* a0);
extern void func_8003258C(Class5Obj* a0);

void func_800F67C4_ovl06(Class5Obj* a0) {
    s32 r;

    if (a0->base.unk2 == 8) {
        g_camera_x_max_bound = 0x4F0;
    } else if (a0->base.unk2 == 9) {
        g_camera_x_max_bound = 0x770;
    } else {
        g_camera_x_max_bound = 0xA00;
    }
    a0->unk42 &= 0x7FFF;
    r = func_80031DD0(a0);
    func_8002D9EC(a0, 0x30, 0x20);
    if (r < 0) {
        a0->ext.class5_0B.unk80 = 0x3C;
        a0->base.unk4 = 4;
    } else {
        func_80033024(a0);
        func_800326BC(a0);
        func_8003240C(a0);
        func_8003258C(a0);
    }
}

void func_800F6880_ovl06(Class5Obj* a0) {
    if ((*(u16*)&a0->ext.class5_0B.unk80 & 0xF) == 0) {
        func_8004FD90(a0, 1, 0x20, 0x20);
    }
    a0->base.on_screen ^= 1;
    if (a0->base.on_screen != 0) {
        is_on_screen(a0);
    }
    if (a0->ext.class5_0B.unk80 == 0) {
        a0->base.unk4 = 3;
    } else {
        a0->ext.class5_0B.unk80 = a0->ext.class5_0B.unk80 - 1;
    }
    a0->unk42 &= 0x7FFF;
}
