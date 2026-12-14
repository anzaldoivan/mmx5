#include "types.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl05.h"

extern void func_800F0990_ovl05(u8* obj);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_80054440(u8* a0, s32 a1);

void func_800EF9BC_ovl05(MainObj* obj) {
    s32 r;

    if (g_Player.dark_hold_state == 0) {
        obj->unk18.w = obj->base.x_pos.val;
        obj->unk1C.w = obj->base.y_pos.val;
        func_800F0990_ovl05(obj);
        animate_object(obj);
        D_800F52EC_ovl05[*(signed char*)&obj->base.unk5](obj);
    }
    damage_player(obj);
    D_1F80004C.bytes[0x85] = 0;
    r = func_80031DD0(obj);
    if (r < 0) {
        func_8004D4F4(6, D_800F52B4_ovl05, obj);
        obj->base.on_screen = 0;
        obj->ext.main_18.unk7C = 0xF;
        obj->ext.main_18.unk7E = 5;
        func_80054440(obj, 0x12);
        obj->base.unk4 = 5;
        return;
    }
    if (r > 0) {
        D_1F80004C.bytes[0x85] = 1;
    }
    if ((obj->collision_flags & 0xC) == 0xC ||
        (obj->collision_flags & 3) == 3) {
        func_8004D4F4(6, D_800F52B4_ovl05, obj);
        obj->base.on_screen = 0;
        obj->ext.main_18.unk7C = 0xF;
        obj->ext.main_18.unk7E = 5;
        obj->base.unk4 = 5;
        return;
    }
    if (is_off_screen(obj, 0x40, 0x40) == 0) {
        func_8002D9EC(obj, 0x20, 0x20);
    } else {
        obj->base.unk4 = 3;
    }
    func_8002FB58(obj);
}

void func_800EFB28_ovl05(MainObj* o) {
    s32 d;

    if (--o->ext.main_18.unk7C == -1 || D_1F80004C.bytes[0x85] != 0) {
        o->base.unk6++;
    } else if (g_character == 0) {
        d = g_Player.x_pos.i.hi - o->base.x_pos.i.hi;
        if ((d >= 0) ? (d < 0x90)
                     : (o->base.x_pos.i.hi - g_Player.x_pos.i.hi < 0x90)) {
            o->base.unk6++;
        }
    } else {
        d = g_Player.x_pos.i.hi - o->base.x_pos.i.hi;
        if ((d >= 0) ? (d < 0x70)
                     : (o->base.x_pos.i.hi - g_Player.x_pos.i.hi < 0x70)) {
            o->base.unk6++;
        }
    }
}

void func_800EFBFC_ovl05(MainObj* obj) {
    PlayerObj* p = &g_Player;

    if (((p->x_pos.i.hi - obj->base.x_pos.i.hi) < 0
             ? (obj->base.x_pos.i.hi - p->x_pos.i.hi)
             : (p->x_pos.i.hi - obj->base.x_pos.i.hi)) >= 3) {
        PlayerObj* q = &g_Player;

        if (q->x_pos.i.hi < obj->base.x_pos.i.hi) {
            obj->x_speed = 0xFFFF0000;
        } else {
            obj->x_speed = 0x10000;
        }
    } else {
        obj->x_speed = 0;
    }
    apply_object_motion(obj);
    if (obj->collision_flags & 8) {
        obj->hurt_box = D_800F52C8_ovl05;
        set_animation(obj, 0xE);
        D_1F80004C.bytes[0x84] = 1;
        obj->y_speed = 0;
        obj->gravity = 0;
        obj->x_speed = 0;
        obj->x_accel = 0;
        obj->base.unk6++;
    }
}
