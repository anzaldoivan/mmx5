#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/object.h"
#include "mmx5/ovl01.h"

extern u8* alloc_class3_slot(void);

void func_800FAB3C_ovl01(u8* arg0) {
    u8* p;
    EffectObj* s;

    ((s32(*)())start_player_event)(0x14, 0x40);
    if (g_Player.action != 0x14) {
        return;
    }
    p = background_objects.u;
    p[0x47] = 2;
    if (g_stage.s != 0xC) {
        func_80028B18(0, 0x25C0, 0xE0, D_800FDAB0_ovl01);
        p[0x4C] = 1;
    }
    s = alloc_class3_slot();
    if (s != 0) {
        s->base.active = 1;
        s->base.id = 0x18;
        *(u8**)(arg0 + 0x8C) = s;
    }
    ((s32(*)())start_player_event)(0x14, 0x40);
    *(s16*)(arg0 + 0x7C) = 0x168;
    arg0[6] = 1;
}

void func_800FAC00_ovl01(u8* obj) {
    if ((signed char)g_playthrough_state.u[0xF] == 0) {
        if ((signed char)g_playthrough_state.u[0xC] != 0xC) {
            s16* p = background_objects.h;
            p[0x12] = p[0x13] = 0x25B0;
            p[0x14] = p[0x15] = 0xF0;
        } else {
            s16* p = background_objects.h;
            p[0x12] = p[0x13] = 0x2B0;
        }
        if (--*(s16*)(obj + 0x7C) == 0) {
            obj[6] = 2;
        }
    }
}

extern void func_80024548(s32);

void func_800FAC80_ovl01(u8* obj) {
    if (**(signed char**)(obj + 0x8C) == 0) {
        g_playthrough_state.u[0x24] = 1;
        g_playthrough_state.u[0x25] = 0;
        g_playthrough_state.u[0xA2] = 0x36;
        *(u8**)(g_playthrough_state.u + 0x20) = obj;
        if ((signed char)g_playthrough_state.u[0xC] == 0xC) {
            func_80024548(-1);
        } else {
            func_80024548(1);
        }
        *(s32*)(obj + 0x2C) = 0x8000;
        set_animation(obj, 0x11);
        obj[6] = 3;
    }
}

extern void start_pad_vibration(s32);
extern void func_8002A600(s32, s32, s32);

void func_800FAD14_ovl01(u8* arg0) {
    s32 lim;

    lim = 0x40;
    if (g_stage.s != 0xC) {
        lim = 0x120;
    }
    animate_object(arg0);
    apply_object_motion(arg0);
    if (lim < *(s16*)(arg0 + 0xE)) {
        *(u8**)(arg0 + 0x68) = D_800FD608_ovl01;
    }
    if (arg0[0x70] & 8) {
        start_pad_vibration(5);
        arg0[0x15] = 0;
        set_animation(arg0, 0x10);
        play_sound(2, 7, arg0);
        func_8002A600(0x1E, 4, 2);
        *(s32*)(arg0 + 0x20) = 0;
        *(s32*)(arg0 + 0x24) = 0;
        *(s32*)(arg0 + 0x28) = 0;
        *(s32*)(arg0 + 0x2C) = 0;
        arg0[6] = 4;
    }
}

void func_800FADE4_ovl01(u8* obj) {
    animate_object(obj);
    if (*(s8*)(obj + 0x45) == 1) {
        set_animation(obj, 0xC);
        obj[6] = 5;
    }
}

extern s32 get_launch_variant(void);

void func_800FAE28_ovl01(u8* obj) {
    s8 st;
    s32 r;
    s32 a;
    s8* p;

    animate_object(obj);
    if (*(s8*)(obj + 0x45) == 0x10) {
        play_sound(2, 9, obj);
    }
    st = *(s8*)(obj + 0x45);
    if (st == 1) {
        p = g_playthrough_state.s;
        if (p[0xC] != 0xC) {
            r = get_launch_variant();
            a = 0x2B;
            if (r == 0 || (get_launch_variant() == st && (a = 0x5D, 1))) {
                open_message_box(a, 0xFF, *(u8*)(p + 0x2E));
            } else {
                open_message_box(0x5D, 0xFF, *(u8*)(p + 0x2E));
            }
            g_playthrough_state.s[0x2E] = 1;
        }
        obj[6] = 6;
    }
}

extern void func_80044DD0(s32 a0);

void func_800FAEF8_ovl01(u8* arg0) {
    if (D_80091C44 == 0) {
        *(s16*)(arg0 + 0x7C) = 4;
        *(s16*)(arg0 + 0x7E) = 3;
        arg0[6] = 7;
        func_80044DD0(7);
    }
}

void func_800FAF3C_ovl01(u8* arg0) {
    s32 lim;

    if (*(signed char*)(arg0 + 0x80) == 0) {
        arg0[0x80] = 0x3B;
    }
    *(u8**)(arg0 + 0x58) = D_80074EE0;
    lim = 0x40;
    if (g_stage.s != 0xC) {
        lim = 0x120;
    }
    if (lim < *(s16*)(arg0 + 0xE)) {
        *(u8**)(arg0 + 0x68) = D_800FD608_ovl01;
    } else {
        *(u8**)(arg0 + 0x68) = 0;
    }
    D_800FDB88_ovl01[*(signed char*)(arg0 + 6)](arg0);
}

void func_800FAFDC_ovl01(u8* arg0) {
    set_animation(arg0, 3);
    *(u8**)(arg0 + 0x50) = D_800FD604_ovl01;
    *(u8**)(arg0 + 0x54) = D_800FD600_ovl01;
    *(s32*)(arg0 + 0x24) = 0x20000;
    *(s32*)(arg0 + 0x20) = 0;
    *(s32*)(arg0 + 0x28) = 0;
    *(s32*)(arg0 + 0x2C) = 0x1000;
    *(u8**)(arg0 + 0x68) = D_800FD608_ovl01;
    move_object(arg0);
    arg0[6] = 1;
}

extern void start_pad_vibration(s32);
extern void func_8002A600(s32, s32, s32);

void func_800FB050_ovl01(u8* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if ((obj[0x70] & 8) && *(s32*)(obj + 0x24) < 0) {
        start_pad_vibration(5);
        play_sound(2, 7, obj);
        func_8002A600(0x1E, 4, 2);
        *(s32*)(obj + 0x24) = 0x20000;
        *(s32*)(obj + 0x2C) = 0x2000;
        obj[6] = 2;
        *(u16*)(obj + 0xE) -= 4;
    }
}

extern void start_pad_vibration(s32);
extern void func_8002A600(s32, s32, s32);

void func_800FB0EC_ovl01(u8* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if ((obj[0x70] & 8) && *(s32*)(obj + 0x24) < 0) {
        start_pad_vibration(5);
        play_sound(2, 7, obj);
        func_8002A600(0x14, 3, 2);
        *(s32*)(obj + 0x24) = 0x10000;
        *(s32*)(obj + 0x2C) = 0x2000;
        obj[6] = 3;
        *(u16*)(obj + 0xE) -= 4;
    }
}

extern void start_pad_vibration(s32);
extern void func_8002A600(s32, s32, s32);

void func_800FB188_ovl01(u8* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if ((obj[0x70] & 8) && *(s32*)(obj + 0x24) < 0) {
        start_pad_vibration(5);
        play_sound(2, 7, obj);
        func_8002A600(0x14, 2, 2);
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x2C) = 0;
        *(s16*)(obj + 0x7C) = 0;
        obj[6] = 4;
    }
}

void func_800FB214_ovl01(u8* obj) {
    (*(u16*)(obj + 0x7C))++;
    animate_object(obj);
    if (*(s16*)(obj + 0x7C) > 40) {
        if (obj[0x80] & 1) {
            obj[0x80] = 0x3C;
        } else {
            obj[0x80] = 0x3B;
        }
        func_800FB308_ovl01(obj);
        set_animation(obj, 0);
        obj[5] = 3;
        obj[6] = 0;
        obj[0x91] = 5;
        if (*(s8*)(obj + 0x5C) < (s8)(g_boss_bar_size / 3)) {
            obj[0x93] = 1;
        }
        *(u8**)(obj + 0x50) = D_800FD57C_ovl01;
        *(u8**)(obj + 0x54) = D_800FD578_ovl01;
        *(u8**)(obj + 0x58) = D_80074EE0;
    }
}
