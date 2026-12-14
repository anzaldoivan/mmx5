#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl20.h"

#define D_800F4844_ovl05 D_800F5974_ovl20

#define func_800EEA80_ovl05 func_800F472C_ovl20
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl20.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

extern s32 set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800F4768_ovl20(Class4Obj* a0) {
    if ((u32)(g_playthrough_state.u[1] - 8) < 2) {
        a0->base.on_screen = 0;
        return;
    }
    if (a0->base.unk2 == 0) {
        if (g_playthrough_state.u[0xCB] & 1) {
            set_animation_frame(a0, 0, 1);
        } else {
            set_animation_frame(a0, 0, 0);
        }
    } else {
        if (g_playthrough_state.u[0xCB] & 1) {
            set_animation_frame(a0, 1, 1);
        } else {
            set_animation_frame(a0, 1, 0);
        }
    }
    func_8002D9EC(a0, 0x80, 0x40);
}

extern s32 set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800F4830_ovl20(u8* a0) {
    u8* p = g_playthrough_state.u;
    s32 v = ((s8*)p)[1];
    s32 a2;

    if (v == 8) {
        a2 = 1;
        if (p[0xCB] & 1) {
            a2 = 3;
        }
    } else if (v == 9) {
        a2 = 2;
        if (p[0xCB] & 1) {
            a2 = 4;
        }
    } else {
        a2 = 0;
    }
    set_animation_frame(a0, 3, a2);
    func_8002D9EC(a0, 0x80, 0x40);
}

void func_800F48C8_ovl20(u8* a0) {
    if (D_800D1C30.s != 0) {
        ZeroObjectState();
    } else {
        func_8002D9EC(a0, 0x80, 0x40);
    }
}

void func_800F4908_ovl20(Class4Obj* a0) {
    u8* p = g_playthrough_state.u;

    if (((s8*)p)[0x30] != 0) {
        ZeroObjectState();
    } else {
        a0->base.x_pos.u.hi = D_800F596C_ovl20[((s8*)p)[0x31]][0];
        a0->base.y_pos.u.hi = D_800F596C_ovl20[((s8*)p)[0x31]][1] + 5;
        func_8002D9EC(a0, 0x80, 0x40);
    }
}

extern s32 set_animation_frame(u8* a0, s32 a1, s32 a2);

#define D_800D1C00_as_View800F4990 (*(Class4_2CView*)&g_playthrough_state)

void func_800F4990_ovl20(Class4Obj* obj) {
    u8 t;
    s32 c;
    s32 b;
    u32* g;
    s32 i;
    s32 n;
    s32 k;
    Class4_2CView* p;
    Class4Obj* q;

    g = D_80098118;
    obj->ext.class4_2C.unk42 = 0x7800;
    obj->ext.class4_2C.unk40 = g[0] >> 7;
    obj->ext.class4_2C.unk3C = (s32)D_1F800020.s32s + D_1F800020.s32s[0];
    obj->ext.class4_2C.unk30 = D_800F5A14_ovl20;
    t = (*(u8*)&obj->base.unk2);
    if ((u8)(t - 8) >= 0x18) {
        obj->ext.class4_2C.unk42 = 0x78C8;
        obj->ext.class4_2C.unk16 = 3;
        b = (s8)t;
        if (b < 8) {
            obj->base.x_pos.u.hi = D_800F5A28_ovl20[b][0];
            obj->base.y_pos.u.hi = D_800F5A28_ovl20[b][1];
        } else {
            obj->base.x_pos.u.hi = D_800F5A28_ovl20[b - 0x18][0];
            obj->base.y_pos.u.hi = D_800F5A28_ovl20[b - 0x18][1];
            obj->base.unk2 = t - 0x20;
        }
        set_animation_frame(obj, 0, obj->base.unk2);
        obj->base.unk4 = 1;
    } else {
        c = (s8)t;
        if (c < 12) {
            obj->ext.class4_2C.unk16 = 3;
            obj->base.x_pos.u.hi = D_800F5A68_ovl20[c - 8][0];
            obj->base.y_pos.u.hi = D_800F5A68_ovl20[c - 8][1];
            n = c - 8;
            if (g_route_flags & 1) {
                n = c - 4;
            }
            set_animation_frame(obj, 1, n);
            obj->base.unk4 = 2;
        } else if (c < 16) {
            obj->ext.class4_2C.unk16 = 3;
            obj->base.x_pos.u.hi = D_800F5A78_ovl20[c - 12][0];
            obj->base.y_pos.u.hi = D_800F5A78_ovl20[c - 12][1];
            i = c - 12;
            p = &D_800D1C00_as_View800F4990;
            if (p->cb & 1) {
                n = p->c6[i];
            } else {
                n = p->c2[i];
            }
            if (n >= 6) {
                n = 5;
            }
            set_animation_frame(obj, 2, n);
            obj->base.unk4 = 3;
        } else if (c == 16) {
            if (g_route_flags & 1) {
                set_animation_frame(obj, 3, 1);
            } else {
                set_animation_frame(obj, 3, 0);
            }
            obj->ext.class4_2C.unk16 = 3;
            obj->base.x_pos.i.hi = 0x46A;
            obj->base.y_pos.i.hi = 0x98;
            obj->base.unk4 = 4;
            for (k = 0; k < 2; k++) {
                q = func_8002D27C();
                if (q != 0) {
                    q->base.active = 0x41;
                    q->base.id = 0x2E;
                    q->base.unk2 = k + 0x11;
                }
            }
        } else if (c < 19) {
            obj->ext.class4_2C.unk16 = 3;
            obj->base.x_pos.u.hi = D_800F5A88_ovl20[c - 17][0];
            obj->base.y_pos.u.hi = D_800F5A88_ovl20[c - 17][1];
            n = D_800D1C32.s;
            if (c == 17) {
                set_animation_frame(obj, 4, n / 10);
            } else {
                set_animation_frame(obj, 4, n % 10);
            }
            obj->base.unk4 = 4;
        }
    }
    obj->ext.class4_2C.unk14 = 1;
    obj->ext.class4_2C.unk15 = 0;
}
