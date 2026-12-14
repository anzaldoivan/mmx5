#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl20.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"

void func_800F3CD8_ovl20(Class4Obj* arg0) {
    D_800F582C_ovl20[(s8)arg0->base.unk4](arg0);
    if (g_scene_page != 6) {
        ZeroObjectState(arg0);
    }
}

#define D_800EEBA0_ovl00 func_800F3D38_ovl20
#define func_8002D720 is_on_screen
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800D1C00_as_D1C00_800F3D58 (*(Class4_28_Data*)&g_playthrough_state)

void func_800F3D58_ovl20(Class4Obj* a0) {
    if (D_800F51F0_ovl20[a0->base.unk2] &
        D_800D1C00_as_D1C00_800F3D58.mask[D_800D1C00_as_D1C00_800F3D58.idx]) {
        is_on_screen(a0);
    } else {
        a0->base.on_screen = 0;
    }
}
#undef D_800D1C00_as_D1C00_800F3D58

void func_800F3DC8_ovl20(Class4Obj* a0) {
    a0->base.x_pos.i.hi = D_800F5724_ovl20.s[g_playthrough_state.s[0x32]][0];
    a0->base.y_pos.i.hi = D_800F5724_ovl20.s[g_playthrough_state.s[0x32]][1];
    is_on_screen(a0);
}

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800F3E24_ovl20(Class4Obj* a0) {
    u8* p = g_playthrough_state.u;

    set_animation_frame(a0, 1, ((s8*)p)[0x32]);
    if (D_800F51F0_ovl20[((s8*)p)[0x32]] & *(s32*)(p + 0x84)) {
        is_on_screen(a0);
    } else {
        a0->base.on_screen = 0;
    }
}

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800F3EA0_ovl20(u8* a0) {
    s8* p = (s8*)g_playthrough_state.u;
    s8 mode = p[0x30];

    if (mode == 4) {
        set_animation_frame(a0, 5, p[0x31]);
    } else if (mode == 2) {
        set_animation_frame(a0, 5, p[0x31] + 5);
    } else {
        set_animation_frame(a0, 5, 8);
    }
    is_on_screen(a0);
}

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800F3F20_ovl20(Class4Obj* o) {
    u8* p;
    u8* q;
    u8 r;

    ((u8**)o)[0xC] = D_800F58CC_ovl20;
    if (o->base.unk2 == 0) {
        o->ext.class4_28.unk42 = 0x7800;
        o->ext.class4_28.unk40 = D_80098118[0] >> 7;
        p = (u8*)D_1F800020.s32s;
        p += ((s32*)p)[0];
        o->base.x_pos.u.hi = 0x2F0;
        o->base.y_pos.u.hi = 0xD0;
        ((u8**)o)[0xF] = p;
        set_animation_frame(o, 6, g_select_slot);
        r = 2;
    } else {
        if (g_playthrough_state.s[0x2A] == 5) {
            o->ext.class4_28.unk42 = 0x7808;
            o->ext.class4_28.unk40 = D_80098118[2] >> 7;
            q = (u8*)D_1F800020.s32s;
            q += ((s32*)q)[2];
            ((u8**)o)[0xF] = q;
        } else {
            o->ext.class4_28.unk42 = 0x7804;
            o->ext.class4_28.unk40 = D_80098118[1] >> 7;
            q = (u8*)D_1F800020.s32s;
            q += ((s32*)q)[1];
            ((u8**)o)[0xF] = q;
        }
        o->base.x_pos.u.hi = 0x300;
        o->base.y_pos.u.hi = 0xA8;
        if (g_playthrough_state.s[0x2A] == 5 &&
            (g_playthrough_state.s[0x4A] & 0x10)) {
            set_animation(o, 7);
        } else {
            set_animation(o, g_playthrough_state.s[0x2A]);
        }
        r = 1;
    }
    o->base.unk4 = r;
    o->ext.class4_28.unk16 = 3;
    o->ext.class4_28.unk14 = 1;
    o->ext.class4_28.unk15 = 0;
}

void func_800F40B0_ovl20(Class4Obj* p) {
    if ((s8)g_playthrough_state.u[0x32] != 0) {
        p->base.active &= 0xEF;
    } else {
        p->base.active |= 0x10;
    }
    animate_object(p);
    if ((s8)g_playthrough_state.u[0x2A] != p->ext.class4_28.unk54) {
        if ((s8)g_playthrough_state.u[0x2A] == 5) {
            u32* t = D_80098118;
            p->ext.class4_28.unk42 = 0x7808;
            p->ext.class4_28.unk40 = t[2] >> 7;
            p->ext.class4_28.unk3C = (s32)D_1F800020.s32s + D_1F800020.s32s[2];
        } else {
            u32* t = D_80098118;
            p->ext.class4_28.unk42 = 0x7804;
            p->ext.class4_28.unk40 = t[1] >> 7;
            p->ext.class4_28.unk3C = (s32)D_1F800020.s32s + D_1F800020.s32s[1];
        }
        if ((s8)g_playthrough_state.u[0x2A] == 5) {
            if (g_playthrough_state.u[0x4A] & 0x10) {
                set_animation(p, 7);
            } else {
                goto other; // !FAKE: goto kept for the matching branch layout
            }
        } else {
        other:
            set_animation(p, (s8)g_playthrough_state.u[0x2A]);
        }
    }
    is_on_screen(p);
}
