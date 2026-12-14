#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/ovl20.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_800F571C_ovl20

#define func_800EEA80_ovl05 func_800F38FC_ovl20
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800F3938_ovl20(Class4Obj* o) {
    s32* p;

    o->ext.class4_27.unk42 = 0x7800;
    o->ext.class4_27.unk40 = *D_80098118 >> 7;
    p = D_1F800020.s32s;
    ((u8**)o)[0xF] = (u8*)p + *p;
    ((u8**)o)[0xC] = D_800F56D8_ovl20;
    set_animation_frame(o, 0, (*(u8*)&o->base.unk2) & 7);
    o->base.x_pos.u.hi = D_800F56DC_ovl20[o->base.unk2][0];
    o->base.y_pos.u.hi = D_800F56DC_ovl20[o->base.unk2][1];
    o->ext.class4_27.unk42 = 0x78C4;
    o->ext.class4_27.unk16 = 3;
    o->ext.class4_27.unk14 = 1;
    o->ext.class4_27.unk15 = 0;
    o->base.unk4++;
    func_8002D9EC(o, 0x20, 0x20);
}

void func_800F3A04_ovl20(u8* a0) {
    func_8002D9EC(a0, 0x20, 0x20);
}

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800F3A28_ovl20(Class4Obj* o) {
    s8 s;
    s32* p;
    s8* g;
    s8* h;

    o->ext.class4_27.unk42 = 0x7800;
    s = o->base.unk2;
    o->ext.class4_27.unk40 = *D_80098118 >> 7;
    p = D_1F800020.s32s;
    ((u8**)o)[0xF] = (u8*)p + *p;
    ((u8**)o)[0xC] = D_800F5814_ovl20;
    if (s < 0x10) {
        set_animation_frame(o, 0, s);
        o->base.x_pos.u.hi = D_800F5724_ovl20.u[o->base.unk2][0];
        o->base.y_pos.u.hi = D_800F5724_ovl20.u[o->base.unk2][1];
        o->ext.class4_27.unk16 = 3;
        o->base.unk4 = 1;
    } else if (s == 0x10) {
        set_animation(o, 2);
        o->ext.class4_27.unk42 = 0x7888;
        o->base.x_pos.u.hi = 0x200;
        o->base.y_pos.u.hi = 0x78;
        o->ext.class4_27.unk16 = 4;
        o->base.unk4 = 1;
    } else if (s < 0x21) {
        set_animation(o, 3);
        o->base.x_pos.u.hi = D_800F5724_ovl20.u[o->base.unk2 - 0x11][0];
        o->base.y_pos.u.hi = D_800F5724_ovl20.u[o->base.unk2 - 0x11][1];
        o->ext.class4_27.unk16 = 2;
        o->base.unk2 = (*(u8*)&o->base.unk2) - 0x11;
        o->base.unk4 = 2;
    } else if (s == 0x21) {
        g = g_playthrough_state.s;
        if (g[0x32] == -1) {
            ZeroObjectState(o);
            return;
        }
        set_animation(o, 4);
        o->base.x_pos.u.hi = D_800F5724_ovl20.u[g[0x32]][0];
        o->base.y_pos.u.hi = D_800F5724_ovl20.u[g[0x32]][1];
        o->ext.class4_27.unk16 = 1;
        o->base.unk4 = 3;
    } else if (s == 0x22) {
        s = D_800D1C32.s;
        if (s == -1) {
            ZeroObjectState(o);
            return;
        }
        set_animation_frame(o, 1, s);
        o->base.x_pos.u.hi = 0x1F4;
        o->base.y_pos.u.hi = 0x7F;
        o->ext.class4_27.unk16 = 3;
        o->base.unk4 = 4;
    } else if (s == 0x23) {
        h = g_playthrough_state.s;
        if (h[0x30] == 4) {
            set_animation_frame(o, 5, h[0x31]);
        } else if (h[0x30] == 2) {
            set_animation_frame(o, 5, h[0x31] + 5);
        } else {
            set_animation_frame(o, 5, 8);
        }
        o->ext.class4_27.unk42 = 0x78C0;
        o->base.x_pos.u.hi = 0x1D0;
        o->base.y_pos.u.hi = 0x60;
        o->ext.class4_27.unk16 = 1;
        o->base.unk4 = 5;
    }
    o->ext.class4_27.unk14 = 1;
    o->ext.class4_27.unk15 = 0;
}
