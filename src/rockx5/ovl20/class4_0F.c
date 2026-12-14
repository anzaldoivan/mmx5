#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl20.h"

#define D_800F4844_ovl05 D_800F55B8_ovl20

#define func_800EEA80_ovl05 func_800F2BE0_ovl20
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl20.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800F2C1C_ovl20(u8* a0) {
    if (g_scene_page == 6) {
        set_animation_frame(a0, 0, 1);
    } else {
        set_animation_frame(a0, 0, 0);
    }
    func_8002D9EC(a0, 0x80, 0x80);
}

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void show_select_slot_ovl20(u8* arg0) {
    set_animation_frame(arg0, 1, (s8)g_select_slot);
    func_8002D9EC(arg0, 0x80, 0x80);
}

void func_800F2CC4_ovl20(Class4Obj* obj) {
    ((s32(*)())animate_object)(obj);
    if (g_scene_page == 6 || D_800F6DFB_ovl20 == 1) {
        obj->base.on_screen = 0;
    } else {
        func_8002D9EC(obj, 0x80, 0x80);
    }
}

void func_800F2D20_ovl20(u8* a0) {
    func_8002D9EC(a0, 0x80, 0x80);
}

extern void func_80032CEC();

void func_800F2D44_ovl20(Class4Obj* arg0) {
    s8* d;
    s8* e;
    s32 t;
    s32 k;
    u32 v;

    arg0->base.active = 0x51;
    d = g_playthrough_state.s;
    t = d[0x26];
    if (t == 1 && d[0x28] == arg0->base.unk2) {
        arg0->base.active = t;
        arg0->ext.class4_0F.unk34 = 0x7FFF;
        arg0->base.on_screen = t;
        return;
    }
    e = g_playthrough_state.s;
    t = e[0x27];
    if (t == 0x20) {
        if (e[0x28] != arg0->base.unk2) {
            arg0->ext.class4_0F.unk34 = 0x294A;
            func_80032CEC();
            return;
        }
    } else if (e[0x2B] == 0 && e[0x28] != arg0->base.unk2) {
        k = 0xA00;
        v = (u32)(t * k) / 31 >> 8;
        if (v >= 0x20) {
            v = 0x1F;
        }
        v = v | (v << 5) | (v << 10);
        arg0->ext.class4_0F.unk34 = v;
        func_80032CEC();
        return;
    }
    arg0->base.on_screen = 0;
}
