#include "types.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/ovl08.h"

extern void func_80054440(u8* a0, s32 a1);
extern void stop_sound(u8, u8);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800EFC54_ovl08(u8* obj) {
    PlayerObj* g = &g_Player;
    s32 st;
    s32 r;
    u8* q;

    if (g->dark_hold_state == 0) {
        *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
        *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
        ((void (*)(u8*))D_800F3D30_ovl08[((s8*)obj)[5]])(obj);
    }
    st = ((s8*)obj)[5];
    if (st != 3) {
        *(s32*)(obj + 0x84) = g->x_pos.val;
        *(s32*)(obj + 0x94) = st;
        if (((s8*)obj)[4] != 2) {
            if (obj[0x8B] == 0) {
                *(s32*)(obj + 0x50) = D_800F4000_ovl08;
            } else {
                *(s32*)(obj + 0x50) = D_800F4004_ovl08;
            }
            ((void (*)())damage_player)(obj);
            *(s32*)(obj + 0x50) = D_800F400C_ovl08;
            ((void (*)())damage_player)(obj);
        }
        if (obj[0x8B] == 0) {
            *(u8**)(obj + 0x58) = D_80074EE0;
            *(u8**)(obj + 0x54) = D_800F3B80_ovl08;
            *(u8**)(obj + 0x68) = D_800F3B68_ovl08;
        } else {
            *(u8**)(obj + 0x58) = D_80074EE0;
            *(u8**)(obj + 0x54) = D_800F3B84_ovl08;
            *(u8**)(obj + 0x68) = D_800F3B88_ovl08;
        }
        r = func_80031DD0(obj);
        if (r >= 0) {
            q = D_800750C0;
            *(s32*)(obj + 0x54) = D_800F4008_ovl08;
            *(u8**)(obj + 0x58) = q;
            r = func_80031DD0(obj);
        }
        if (r < 0) {
            if (r != -0x38) {
                func_80054440(obj, 0x11);
            }
            goto dead; // !FAKE: goto kept for the matching branch layout
        }
        if (((s8*)obj)[4] != 2) {
            if (is_off_screen(obj, 0x60, 0x60) != 0) {
                stop_sound(2, 0x51);
                obj[4] = 4;
                return;
            }
            func_8002D9EC(obj, 0x40, 0x40);
        }
    }
    if ((obj[0x70] & 0xC) == 0xC || (obj[0x70] & 3) == 3) {
    dead:
        *(s32*)(obj + 0x68) = 0;
        func_8004FD24(obj);
        func_8004D4F4(4, D_800F3D18_ovl08, obj);
        *(s16*)(obj + 0x7C) = 0x20;
        *(s16*)(obj + 0x7E) = 6;
        obj[3] = 0;
        stop_sound(2, 0x51);
        obj[4] = 2;
        return;
    }
    func_8002FB58(obj);
}

extern void stop_sound(u8, u8);

void func_800EFE9C_ovl08(u8* obj) {
    u8 mode;

    if (!(obj[2] & 0x10)) {
        move_object(obj);
    }
    animate_object(obj);
    if (--*(s32*)(obj + 0x8C) == 0) {
        set_animation(obj, 3);
        *(s32*)(obj + 0x20) = 0;
        stop_sound(2, 0x51);
        obj[5] = 5;
        obj[6] = 0;
        return;
    }
    mode = obj[0x90];
    if (mode != 0) {
        if (--obj[0x91] == 0) {
            if (mode == 2) {
                obj[0x91] = 0x30;
                if (--obj[0x92] == 0) {
                    obj[0x92] = mode;
                    set_animation(obj, 3);
                    *(s32*)(obj + 0x20) = 0;
                    stop_sound(2, 0x51);
                    obj[5] = 5;
                    obj[6] = 0;
                    return;
                }
            } else {
                obj[0x91] = 0x60;
            }
            *(s16*)(obj + 0x7C) = 0x14;
            *(s32*)(obj + 0x24) = 0;
            obj[5] = 4;
            obj[6] = 0;
        }
    }
    if (obj[0x15] == 0) {
        if (obj[0x70] & 2) {
            goto tail; // !FAKE: goto kept for the matching branch layout
        }
    } else if (obj[0x70] & 1) {
    tail:
        *(s16*)(obj + 0x7C) = 0x14;
        *(s32*)(obj + 0x24) = 0;
        obj[5] = 4;
        obj[6] = 0;
    }
}

extern void set_velocity_from_angle(void* obj, s32 kind);

void func_800F0004_ovl08(u8* obj) {
    u8* p;
    s32 t;

    animate_object(obj);
    t = obj[0x81];
    if ((u32)(t - 9) < 15) {
        if (obj[0x15] != 0) {
            *(u16*)(obj + 0x7C) = 10;
            obj[6] = 3;
        }
    } else if ((u8)(t - 8) >= 17 && obj[0x15] == 0) {
        *(u16*)(obj + 0x7C) = 10;
        obj[6] = 3;
    }
    if (*(s8*)(obj + 6) != 3) {
        set_animation(obj, 4);
        p = func_8002D1A4();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0xE;
            p[2] = obj[2];
            *(u16*)(p + 0x40) = *(u16*)(obj + 0x40);
            *(u16*)(p + 0x42) = *(u16*)(obj + 0x42);
            /* t reused: its second set hides t's 0..255 range, so the andi 0xFF test above stays */
            t = *(s32*)(obj + 0x30);
            *(s32*)(p + 0x30) = t;
            *(s32*)(p + 0x3C) = *(s32*)(obj + 0x3C);
            p[0x15] = obj[0x15];
            p[0x14] = obj[0x14];
            *(s32*)(p + 0x8) = *(s32*)(obj + 0x8);
            *(s32*)(p + 0xC) = *(s32*)(obj + 0xC);
            set_velocity_from_angle(p, obj[0x81]);
            p[4] = 0;
            *(s32*)(p + 0x20) = *(s32*)(p + 0x20) * 3;
            *(s32*)(p + 0x24) = *(s32*)(p + 0x24) * 3;
        }
        if (--*(s16*)(obj + 0x7C) == 0) {
            *(u16*)(obj + 0x7C) = 10;
            obj[6] = 3;
            return;
        }
        *(u16*)(obj + 0x7E) = 0x14;
        obj[6] = 1;
    }
}

extern void stop_sound(u8, u8);

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_800F01A0_ovl08(MainObj* arg0) {

    arg0->ext.main_ovl08_1.unk8C--;
    if (arg0->ext.main_ovl08_1.unk8C == 0) {
        if (arg0->unk15 == 0 ? g_Player.x_pos.i.hi < arg0->base.x_pos.i.hi
                             : g_Player.x_pos.i.hi > arg0->base.x_pos.i.hi) {
            set_animation(arg0, 3);
            arg0->x_speed = 0;
            stop_sound(2, 0x51);
            arg0->base.unk5 = 5;
            goto set; // !FAKE: state changes share the target's single set tail
        }
    }
    if (--arg0->ext.main_ovl08_1.unk82 == 0) {
        arg0->ext.main_ovl08_1.unk82 = 30;
        if ((random_byte() & 7) < 5U) {
            arg0->ext.main_ovl08_1.unk7C = 10;
            arg0->x_speed = 0;
            arg0->base.unk5 = 7;
            goto set; // !FAKE: state changes share the target's single set tail
        }
    }
    if (arg0->ext.main_ovl08_1.unk89 != 0) {
        arg0->ext.main_ovl08_1.unk89--;
    }
    animate_object(arg0);
    if (arg0->ext.main_ovl08_1.unk88 == 0) {
        if (ABS(g_Player.y_pos.i.hi - arg0->base.y_pos.i.hi) < 0x31) {
            if (arg0->unk15 == 0) {
                if (arg0->ext.main_ovl08_1.unk84 - g_Player.x_pos.val >
                    0x3FFFF) {
                    arg0->ext.main_ovl08_1.unk88 = 1;
                    set_animation(arg0, 7);
                }
            } else if (g_Player.x_pos.val - arg0->ext.main_ovl08_1.unk84 >
                       0x3FFFF) {
                arg0->ext.main_ovl08_1.unk88 = 1;
                set_animation(arg0, 7);
            }
        }
    } else {
        if (ABS(g_Player.x_pos.val - arg0->ext.main_ovl08_1.unk84) <= 0x3FFFF) {
            arg0->ext.main_ovl08_1.unk88 = 0;
            set_animation(arg0, 1);
        }
    }
    if (arg0->unk15 == 0 ? arg0->collision_flags & 2
                         : arg0->collision_flags & 1) {
        arg0->ext.main_ovl08_1.unk7C = 20;
        arg0->x_accel = 0;
        arg0->y_speed = 0;
        arg0->base.unk5 = 4;
        goto set; // !FAKE: state changes share the target's single set tail
    }
    if (arg0->ext.main_ovl08_1.unk89 == 0) {
        if (arg0->unk15 == 0 ? g_Player.x_pos.i.hi > arg0->base.x_pos.i.hi
                             : g_Player.x_pos.i.hi < arg0->base.x_pos.i.hi) {
            arg0->ext.main_ovl08_1.unk7C = 20;
            arg0->x_accel = -0x2000;
            arg0->y_speed = 0;
            arg0->base.unk5 = 4;
        set:
            arg0->base.unk6 = 0;
            return;
        }
    }
    if (arg0->ext.main_ovl08_1.unk88 == 0) {
        if (arg0->unk15 != 0) {
            arg0->x_speed = 0x20000;
        } else {
            arg0->x_speed = -0x20000;
        }
    } else {
        if (arg0->unk15 != 0) {
            arg0->x_speed = 0x40000;
        } else {
            arg0->x_speed = -0x40000;
        }
    }
    move_object(arg0);
}
