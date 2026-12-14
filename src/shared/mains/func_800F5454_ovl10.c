#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl10.h"

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_800F5378_ovl10(MainObj* obj) {
    s32 off;
    s32 d;
    s32 v;
    PlayerObj* p;
    PlayerObj* q;

    p = &g_Player;
    if (p->x_pos.i.hi < obj->base.x_pos.i.hi) {
        obj->unk15 = 0;
        off = 0x400000;
    } else {
        obj->unk15 = 0x40;
        off = 0xFFC00000;
    }
    q = &g_Player;
    d = ABS(q->x_pos.val + off - obj->base.x_pos.val);
    obj->x_accel = 0;
    obj->y_speed = 0x64000;
    obj->gravity = 0x3800;
    v = (d + 0x10000) / 60;
    obj->x_speed = v;
    if (obj->unk15 == 0) {
        obj->x_speed = -v;
    }
    set_animation(obj, 2);
    obj->base.unk6 = 1;
}
#undef ABS

void func_800F5454_ovl10(MainObj* obj) {
    apply_object_motion(obj);
    animate_object(obj);
    if (obj->unk45 == 2 && obj->y_speed <= 0) {
        set_animation(obj, 3);
    }
    if ((obj->collision_flags & 8) && obj->y_speed <= 0) {
        if (obj->ext.main_23.unk88 == 0 && obj->ext.main_23.unk92 == 0) {
            D_800FC1C8_ovl10.u[1] = 1;
            set_animation(obj, 0x20);
        } else {
            D_800FC1C8_ovl10.u[1] = 0;
            set_animation(obj, 0x10);
        }
        obj->base.unk6 = 2;
    }
}

extern void func_800F6250_ovl10(MainObj*);

void func_800F5524_ovl10(MainObj* obj) {
    func_800F6250_ovl10(obj);
    animate_object(obj);
    if ((u8)(obj->unk47 - 0x43) < 6) {
        obj->attack_box = D_800FB7EC_ovl10;
        obj->hurt_box = D_800FB7F4_ovl10;
    } else {
        obj->attack_box = D_800FB7E8_ovl10;
        obj->hurt_box = D_800FB7F0_ovl10;
    }
    if (obj->unk45 == 1) {
        obj->base.unk6 = 3;
    }
}

void func_800F55A4_ovl10(MainObj* obj) {
    u8* p;

    animate_object(obj);
    p = func_8002D1A4();
    if (p != 0) {
        p[0] = 0x41;
        p[1] = 0x27;
        if (D_800FC1C8_ovl10.u[1] != 0) {
            p[2] = 1;
            obj->ext.main_00.unk92 = 0x12C;
            p[4] = 7;
            *(s32*)(p + 0x24) = 0x40000;
        } else {
            p[2] = 0;
            p[4] = 4;
            *(s32*)(p + 0x24) = 0;
        }
        if (obj->unk15 != 0) {
            *(s32*)(p + 0x20) = 0x40000;
            *(s32*)(p + 8) = obj->base.x_pos.val + 0x300000;
        } else {
            *(s32*)(p + 0x20) = 0xFFFC0000;
            *(s32*)(p + 8) = obj->base.x_pos.val + 0xFFD00000;
        }
        *(s16*)(p + 0x40) = *(s16*)&obj->unk40;
        *(s16*)(p + 0x42) = *(s16*)&obj->unk42 & 0x7FFF;
        *(s32*)(p + 0x30) = *(s32*)&obj->animation_table;
        *(s32*)(p + 0x3C) = obj->unk3C;
        p[0x14] = obj->unk14;
        *(s32*)(p + 0xC) = obj->base.y_pos.val;
        p[0x15] = obj->unk15;
        *(u8**)(p + 0x7C) = obj;
    }
    obj->base.unk6 = 4;
}

void func_800F56C4_ovl10(MainObj* obj) {
    animate_object(obj);
    if (obj->unk45 == 1) {
        if (obj->ext.main_23.unk8E != 0) {
            obj->ext.main_23.unk8E = 0;
            obj->ext.main_23.unk88 = 0;
            obj->base.unk5 =
                D_800FBE00_ovl10
                    .u[(obj->ext.main_23.unk8A * 2 + obj->ext.main_23.unk89) *
                       5];
        } else {
            obj->base.unk5 =
                D_800FBE00_ovl10
                    .u[++obj->ext.main_23.unk88 +
                       (obj->ext.main_23.unk8A * 2 + obj->ext.main_23.unk89) *
                           5];
        }
        obj->base.unk6 = 0;
    }
}
