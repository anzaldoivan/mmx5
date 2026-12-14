#include "types.h"
#include "mmx5/ovl06.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "addr.h"

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F86E8_ovl06(MainObj* obj) {
    s32 i;
    s32 ang;
    s32 t;
    s32 t1;
    s32 t2;
    s32 c;
    s32 sn;
    s16 v;

    i = obj->unk15 == 0;
    ang = ratan2(
        obj->base.y_pos.i.hi - (D_800FF4F4_ovl06[i][1] + D_800FF94E_ovl06),
        (D_800FF4F4_ovl06[i][0] + D_800FF94C_ovl06) - obj->base.x_pos.i.hi);
    obj->x_accel = 0;
    obj->gravity = 0;
    c = rcos(ang);
    t1 = c << 4;
    obj->x_speed = ((c << 5) + t1) << 1;
    sn = rsin(ang);
    t2 = sn << 4;
    obj->y_speed = ((sn << 5) + t2) << 1;
    animate_object(obj);
    move_object(obj);
    v = obj->base.x_pos.i.hi;
    t = D_800FF4F4_ovl06[i][0] + D_800FF94C_ovl06;
    if (v >= t - 4 && t + 4 >= v) {
        v = obj->base.y_pos.i.hi;
        t = D_800FF4F4_ovl06[i][1] + D_800FF94E_ovl06;
        if (v >= t - 4 && t + 4 >= v) {
            set_animation(obj, 0xE);
            obj->attack_box = D_800FF1E4_ovl06;
            obj->hurt_box = D_800FF1E8_ovl06;
            obj->ext.main_ovl06_5.unk7C = 0x32;
            obj->base.unk6++;
        }
    }
}

extern void start_pad_vibration(s32);
extern void func_8002A600(s32, s32, s32);

void func_800F8864_ovl06(MainObj* obj) {
    u8 flags;
    s32 hit;

    animate_object(obj);
    apply_object_motion(obj);
    func_8002FB58(obj);
    flags = obj->collision_flags;
    if (flags & 8) {
        start_pad_vibration(5);
        func_8002A600(0x5A, 4, 2);
        play_sound(2, 7, obj);
        set_animation(obj, 0x1E);
        obj->attack_box = D_800FF1CC_ovl06;
        obj->hurt_box = D_800FF1D0_ovl06;
        obj->ext.main_ovl06_5.unk7C = 0;
        obj->base.unk6 = 5;
        return;
    }
    if (obj->unk15 == 0x40) {
        if (flags & 1) {
            goto set; // !FAKE: goto kept for the matching branch layout
        }
        hit = flags & 4;
    } else {
        hit = *(s32*)&obj->collision_flags & 6;
    }
    if (hit != 0) {
    set:
        start_pad_vibration(5);
        func_8002A600(0x5A, 4, 2);
        set_animation(obj, 0x14);
        obj->attack_box = D_800FF1DC_ovl06.w;
        obj->hurt_box = D_800FF1E0_ovl06.w;
        obj->x_speed = 0;
        obj->x_accel = 0;
        obj->y_speed = 0;
        obj->gravity = 0x3000;
        obj->ext.main_ovl06_5.unk7C = 0;
        obj->base.unk6++;
    }
}

void func_800F899C_ovl06(MainObj* obj) {
    s32 d;

    d = obj->base.x_pos.i.hi - g_Player.x_pos.i.hi;
    if ((d >= 0) ? (d > 0x80)
                 : (g_Player.x_pos.i.hi - obj->base.x_pos.i.hi > 0x80)) {
        obj->base.unk5 = 8;
        obj->base.unk6 = 0;
        return;
    }
    func_800FAEF8_ovl06(obj);
    obj->unk60 = 8;
    set_animation(obj, 0xF);
    obj->attack_box = D_800FF1D4_ovl06;
    obj->hurt_box = D_800FF1D8_ovl06;
    obj->unk62 = 5;
    obj->collision_data = D_80074EE0;
    if (obj->unk15 == 0) {
        obj->x_speed = -0x38000;
    } else {
        obj->x_speed = 0x38000;
    }
    obj->x_accel = 0;
    obj->y_speed = 0;
    obj->gravity = 0;
    *(u16*)(D_1F80004C.bytes + 0x8C) = obj->base.x_pos.u.hi;
    play_sound(2, 0x21, obj);
    obj->ext.main_ovl06_5.unk7C = 0x10;
    obj->base.unk6++;
}
