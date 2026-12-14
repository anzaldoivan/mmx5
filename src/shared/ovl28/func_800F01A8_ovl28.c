#include "types.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/globals.h"
#include "mmx5/ovl28.h"

void func_800F01A8_ovl28(MainObj* e) {
    s32 t = g_Player.bg_offset;
    s32 r;

    e->animation_table = D_800FD98C_ovl28;
    e->unk16 = 4;
    e->x_speed = 0;
    e->y_speed = 0;
    e->x_accel = 0;
    e->gravity = 0;
    e->unk67 = 0;
    e->terrain_box = 0;
    e->attack_box = D_800FD9C8_ovl28;
    e->hurt_box = D_800FD9C0_ovl28;
    e->collision_data = D_800750C0;
    e->unk61 = 0;
    e->unk5C = 5;
    e->unk60 = 3;
    e->base.unk4 = 1;
    e->base.unk6 = 0;
    e->unk14 = t;
    r = random_byte() & 3;
    t = (s32)D_1F80004C.scr01a8;
    ((ScratchpadScr2*)t)->unk81 = r;
    D_1F80004C.scr01a8->unk89 = 0;
    if (e->base.unk2 & 0x80) {
        set_animation(e, 0);
        e->base.unk5 = 2;
        e->unk67 = 1;
    } else {
        e->unk15 = 0;
        set_animation(e, 0);
        e->unk67 = 0;
        e->base.unk5 = 3;
    }
    if ((e->base.unk2 & 0xF) == 1) {
        e->base.unk4 = 3;
    }
    if (e->base.unk2 == 3) {
        set_animation(e, 1);
        D_1F80004C.scr01a8->unk8A = e->base.unk6;
        D_1F80004C.scr01a8->unk8B = e->ext.main_ovl28_1.unk7C;
        D_1F80004C.scr01a8->unk8E = e->base.y_pos.u.hi;
        D_1F80004C.scr01a8->unk90 = e->y_speed;
        D_1F80004C.scr01a8->unk94 = e->gravity;
        e->base.unk5 = 7;
    }
}

#define SCR4C D_1F80004C.bytes
extern void func_80054440(u8* a0, s32 a1);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_800F092C_ovl28(u8* a0);
extern s32 is_far_off_screen(u8* a0);

void func_800F0344_ovl28(u8* obj) {
    u8 state;
    PlayerObj* p;

    *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
    *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
    if (func_80031DD0(obj) < 0) {
        func_8004FD24(obj);
        func_80054440(obj, 0x12);
        func_8004D4F4(5, D_800FD9D4_ovl28, obj);
        state = 2;
    } else {
        p = &g_Player;
        if (p->dark_hold_state == 0) {
            if (*(signed char*)(obj + 2) == 3) {
                if (*(s32*)(obj + 8) > p->x_pos.val) {
                    obj[0x15] = 0;
                } else {
                    obj[0x15] = 0x40;
                }
            }
            func_800F092C_ovl28(obj);
            if (SCR4C[0x89] < 0x3C) {
                D_800FDA10_ovl28[*(signed char*)(obj + 5)](obj);
            } else {
                animate_object(obj);
            }
        }
        damage_player(obj);
        if (is_far_off_screen(obj) == 0) {
            is_on_screen(obj);
            return;
        }
        state = 4;
    }
    obj[4] = state;
}
