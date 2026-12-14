#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "addr.h"
#include "mmx5/ovl00.h"

void func_800F0B84_ovl00(MainObj* obj) {
    obj->hurt_box = D_800FA75C_ovl00;
    obj->terrain_box = D_800FA77C_ovl00;
    obj->x_speed = 0;
    obj->y_speed = 0;
    obj->x_accel = 0;
    obj->gravity = 0x8000;
    obj->collision_data = D_800750C0;
    obj->base.unk6++;
}

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F0BCC_ovl00(MainObj* obj) {
    apply_object_motion(obj);
    if (obj->collision_flags & 8) {
        func_8004FD24(obj);
        func_8004D4F4(1, D_800FA870_ovl00, obj);
        obj->base.unk4 = 5;
    }
}

void func_800F0C28_ovl00(MainObj* a0) {
    u8* s = D_1F80004C.bytes;

    if (s[0x90] == 0 && s[0x84] == 0) {
        s[0x90] = 1;
        a0->base.unk5 = 4;
        a0->base.unk6 = 0;
        if (*(u32*)(*(u8**)(D_1F80004C.bytes + 0x80) + 0x90) & 0xFF00FF00) {
            a0->base.unk4 = 5;
        }
    }
}

void func_800F0C98_ovl00(MainObj* e) {
    if (*(s8*)&e->base.unk4 == 1 && D_1F80004C.bytes[0x85] == 0) {
        *(s16*)(D_1F80004C.bytes + 0x96) = 0;
        if (--D_1F80004C.bytes[0x92] == 0xFF) {
            *(s32*)(D_1F80004C.bytes + 0x88) = 0;
            D_1F80004C.bytes[0x87] = 0;
            e->base.unk5 = 4;
            e->base.unk6 = 0;
            D_1F80004C.bytes[0x92] = 0x32;
        }
    }
}

void func_800F0D34_ovl00(Class4Obj* obj) {
    Class4Obj* s = func_8002D27C();

    if (s != 0) {
        s->base.active = 0x41;
        s->base.id = 5;
        s->base.unk2 = (u8)obj->base.unk2;
        s->ext.class4_ovl00_1.unk40 = obj->ext.class4_ovl00_1.unk40;
        s->ext.class4_ovl00_1.unk42 = obj->ext.class4_ovl00_1.unk42 & 0x7FFF;
        s->ext.class4_ovl00_1.unk30 = obj->ext.class4_ovl00_1.unk30;
        s->ext.class4_ovl00_1.unk3C = obj->ext.class4_ovl00_1.unk3C;
        s->ext.class4_ovl00_1.unk14 = obj->ext.class4_ovl00_1.unk14;
        s->base.x_pos.val = obj->base.x_pos.val;
        s->base.y_pos.val = obj->base.y_pos.val;
        s->ext.class4_ovl00_1.unk50 = obj;
        s->base.unk4 = 0;
    }
}
