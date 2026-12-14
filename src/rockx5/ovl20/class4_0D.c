#include "types.h"
#include "mmx5/globals.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl20.h"
#include "mmx5/ovl05.h"

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

#if VERSION >= VER_EU
#define FRAMES_PER_HOUR 180000 /* the US 216000 (60 Hz) scaled to 50 Hz */
#else
#define FRAMES_PER_HOUR 216000
#endif

void func_800F2814_ovl20(u8* obj) {
    s32 t;
    s32 q;
    u8 n;

    t = g_time_left;
    if (t < 0) {
        n = 0;
    } else {
        q = t / FRAMES_PER_HOUR;
        n = q;
        if (t != q * FRAMES_PER_HOUR) {
            n++;
        }
    }
    if (((s8*)obj)[2] == 1) {
        set_animation_frame(obj, 1, n / 10);
    } else if (((s8*)obj)[2] == 2) {
        if (n >= 20) {
            n -= 20;
        } else if (n >= 10) {
            n -= 10;
        }
        set_animation_frame(obj, 1, n);
    }
    is_on_screen(obj);
}

#define D_800F4844_ovl05 D_800F5510_ovl20

#define func_800EEA80_ovl05 func_800F290C_ovl20
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef FRAMES_PER_HOUR
#undef D_800F4844_ovl05

void func_800F2948_ovl20(u8* obj) {
    if (((s8*)obj)[2] == 3) {
        animate_object(obj);
        func_8002D9EC(obj, 0x40, 0x40);
    } else {
        is_on_screen(obj);
    }
}

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800F29A0_ovl20(Class4Obj* a0) {
    s8* p = (s8*)g_playthrough_state.u;
    s32 v = p[0x28];

    if (v < 8 && p[0x2D] == 0) {
        set_animation_frame(a0, 3, v);
        func_8002D9EC(a0, 0x40, 0x40);
    } else {
        a0->base.on_screen = 0;
    }
}

#define D_800EEBA0_ovl00 func_800F2A08_ovl20
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F2A28_ovl20(u8* a0) {
    if (g_sub_tank2_level[1] >= 5) {
        ZeroObjectState();
    } else {
        func_8002D9EC(a0, 0x40, 0x40);
    }
}

#include "shared/class4/func_800F2A6C_ovl20.c"

#define func_800F2A6C_ovl20 func_800F2A90_ovl20
#include "shared/class4/func_800F2A6C_ovl20.c"
#undef func_800F2A6C_ovl20

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800F2AB4_ovl20(Class4Obj* obj) {
    s32 i;
    s32 s;
    u8 t;
    u32* g;

    g = D_80098118;
    i = obj->base.unk2;
    obj->ext.class4_0D.unk42 = 0x7800;
    obj->ext.class4_0D.unk40 = g[0] >> 7;
    obj->ext.class4_0D.unk3C = (s32)D_1F800020.s32s + D_1F800020.s32s[0];
    obj->ext.class4_0D.unk30 = D_800F556C_ovl20;
    obj->base.x_pos.i.hi = D_800F5580_ovl20[i * 2];
    obj->base.y_pos.i.hi = (&D_800F5580_ovl20[i * 2])[1];
    obj->ext.class4_0D.unk16 = 3;
    if (i >= 7) {
        (*(u8*)&obj->base.unk2) -= 7;
    }
    t = (*(u8*)&obj->base.unk2);
    obj->ext.class4_0D.unk14 = 1;
    obj->ext.class4_0D.unk15 = 0;
    obj->base.unk4 = t + 1;
    if ((s8)t == 2) {
        set_animation(obj, 2);
    }
    s = obj->base.unk2;
    if (s == 3) {
        obj->ext.class4_0D.unk16 = 0;
        obj->ext.class4_0D.unk42 = 0x78C0;
        set_animation(obj, 3);
    } else if (s >= 4) {
        obj->ext.class4_0D.unk16 = 1;
        obj->ext.class4_0D.unk42 = 0x78C0;
        set_animation_frame(obj, 4, s - 4);
    }
}
