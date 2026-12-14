#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl20.h"

void func_800F41F0_ovl20(Class4Obj* arg0) {
    D_800F5904_ovl20[(*(s8*)&arg0->base.unk4)](arg0);
    arg0->ext.class4_2B.unk54 = g_playthrough_state.u[0x2A];
    if (((s8*)g_playthrough_state.u)[0x31] != 0) {
        ZeroObjectState(arg0);
    }
}

extern s32 set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800F4260_ovl20(u8* arg0) {
    set_animation_frame(arg0, 6, g_select_slot);
    is_on_screen(arg0);
}

extern s32 set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800F4298_ovl20(Class4Obj* p) {
    u32* t;
    s32 st;
    s32* s;

    t = D_80098118;
    p->ext.class4_2B.unk42 = 0x7800;
    st = p->base.unk2;
    p->ext.class4_2B.unk40 = t[0] >> 7;
    s = D_1F800020.s32s;
    p->ext.class4_2B.unk3C = (s32)s + s[0];
    p->ext.class4_2B.unk30 = D_800F5944_ovl20;
    if (st < 2) {
        p->ext.class4_2B.unk16 = 3;
        p->base.x_pos.u.hi = D_800F595C_ovl20[st][0];
        p->base.y_pos.u.hi = D_800F595C_ovl20[st][1];
        if (st == 0) {
            if (g_route_flags & 1) {
                set_animation_frame(p, 0, 1);
            } else {
                set_animation_frame(p, 0, 0);
            }
        } else {
            if (g_route_flags & 1) {
                set_animation_frame(p, 1, 1);
            } else {
                set_animation_frame(p, 1, 0);
            }
        }
        p->base.unk4 = 1;
    } else if (st == 2) {
        p->ext.class4_2B.unk42 = 0x78C0;
        p->ext.class4_2B.unk16 = 2;
        p->base.x_pos.u.hi = D_800F595C_ovl20[g_playthrough_state.s[0x2C]][0];
        p->base.y_pos.u.hi =
            D_800F595C_ovl20[g_playthrough_state.s[0x2C]][1] + 5;
        ((s32(*)())set_animation)(p, 2);
        p->base.unk4 = 2;
    } else if (st == 3) {
        p->ext.class4_2B.unk16 = 3;
        p->base.x_pos.u.hi = 0x3F0;
        p->base.y_pos.u.hi = 0x51;
        ((s32(*)())set_animation)(p, 3);
        p->base.unk4 = 3;
    } else if (st < 6) {
        p->ext.class4_2B.unk16 = 3;
        p->base.x_pos.u.hi = D_800F596C_ovl20[st - 4][0];
        p->base.y_pos.u.hi = D_800F596C_ovl20[st - 4][1];
        set_animation_frame(p, 4, st - 4);
        p->base.unk4 = 4;
    } else if (st == 6) {
        p->ext.class4_2B.unk42 = 0x78C0;
        p->ext.class4_2B.unk16 = 2;
        p->base.x_pos.u.hi = D_800F596C_ovl20[g_playthrough_state.s[0x31]][0];
        p->base.y_pos.u.hi =
            D_800F596C_ovl20[g_playthrough_state.s[0x31]][1] + 5;
        ((s32(*)())set_animation)(p, 5);
        p->base.unk4 = 5;
    } else if (st < 9) {
        p->ext.class4_2B.unk16 = 3;
        p->base.x_pos.u.hi = D_800F595C_ovl20[st - 5][0];
        p->base.y_pos.u.hi = D_800F595C_ovl20[st - 5][1];
        if (st == 7) {
            if (g_route_flags & 1) {
                set_animation_frame(p, 0, 1);
            } else {
                set_animation_frame(p, 0, 0);
            }
        } else {
            if (g_route_flags & 1) {
                set_animation_frame(p, 1, 1);
            } else {
                set_animation_frame(p, 1, 0);
            }
        }
        p->base.unk4 = 1;
        (*(u8*)&p->base.unk2) -= 7;
    } else if (st == 9) {
        p->ext.class4_2B.unk42 = 0x78C0;
        p->ext.class4_2B.unk16 = 2;
        p->base.x_pos.u.hi = D_800F595C_ovl20[g_playthrough_state.s[0x2C]][0];
        p->base.y_pos.u.hi =
            D_800F595C_ovl20[g_playthrough_state.s[0x2C]][1] + 5;
        ((s32(*)())set_animation)(p, 2);
        p->base.unk4 = 2;
    } else if (st == 10) {
        p->ext.class4_2B.unk16 = 3;
        p->base.x_pos.u.hi = 0x30;
        p->base.y_pos.u.hi = 0x51;
        ((s32(*)())set_animation)(p, 3);
        p->base.unk4 = 3;
    }
    p->ext.class4_2B.unk14 = 1;
    p->ext.class4_2B.unk15 = 0;
}

void func_800F4658_ovl20(Class4Obj* arg0) {
    if (arg0->base.unk2 == 9) {
        arg0->base.x_pos.u.hi =
            D_800F595C_ovl20[g_playthrough_state.s[0x2C] + 2][0];
        arg0->base.y_pos.u.hi =
            *(u16*)((u8*)D_800F595C_ovl20 +
                    ((g_playthrough_state.s[0x2C] + 2) << 2) + 2) +
            5;
    } else {
        arg0->base.x_pos.u.hi =
            D_800F595C_ovl20[g_playthrough_state.s[0x2C]][0];
        arg0->base.y_pos.u.hi =
            *(u16*)((u8*)D_800F595C_ovl20 + (g_playthrough_state.s[0x2C] << 2) +
                    2) +
            5;
    }
    if ((u8)g_playthrough_state.s[1] - 8 < 2U) {
        arg0->base.on_screen = 0;
        return;
    }
    func_8002D9EC(arg0, 0x80, 0x40);
}
