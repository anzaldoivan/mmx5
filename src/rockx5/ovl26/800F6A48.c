#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/ovl26.h"

extern void func_800F7664_ovl26(MainObj*, s16, s16, u8);
extern void func_800F7734_ovl26(MainObj*, s32);

void func_800F6A48_ovl26(MainObj* o) {
    o->unk60 = 0x7F;
    o->unk5C = 0;
    o->unk16 = 7;
    o->x_speed = 0;
    o->y_speed = 0;
    o->x_accel = 0;
    o->gravity = 0;
    o->unk67 = 1;
    o->hurt_box = 0;
    switch (o->base.unk2) {
    case 0:
        set_animation(o, 0xF);
        o->x_speed = -0x58000;
        o->attack_box = D_800FA4A4_ovl26;
        o->terrain_box = D_800FA4AC_ovl26;
        func_800F7664_ovl26(o, o->base.x_pos.i.hi - 0x10, o->base.y_pos.i.hi,
                            o->base.unk2);
        func_800F7734_ovl26(o, 0x10);
        o->base.unk5 = 0;
        o->base.x_pos.i.hi += 0x10;
        break;
    case 1:
        set_animation(o, 0x10);
        o->attack_box = D_800FA4A8_ovl26;
        o->base.unk5 = 1;
        break;
    case 2:
        set_animation(o, 0xF);
        o->x_speed = 0x58000;
        o->attack_box = D_800FA4B0_ovl26;
        o->terrain_box = D_800FA4B8_ovl26;
        func_800F7664_ovl26(o, o->base.x_pos.i.hi + 0x10, o->base.y_pos.i.hi,
                            o->base.unk2);
        func_800F7734_ovl26(o, 0x11);
        o->base.unk5 = 0;
        o->base.x_pos.i.hi -= 0x10;
        break;
    case 3:
        set_animation(o, 0x10);
        o->attack_box = D_800FA4B4_ovl26;
        o->base.unk5 = 1;
        break;
    case 4:
        set_animation(o, 0xC);
        o->y_speed = 0x58000;
        o->attack_box = D_800FA4BC_ovl26;
        o->terrain_box = D_800FA4C0_ovl26;
        func_800F7664_ovl26(o, o->base.x_pos.i.hi, o->base.y_pos.i.hi - 0x10,
                            o->base.unk2);
        func_800F7734_ovl26(o, 0x12);
        o->base.unk5 = 0;
        o->base.y_pos.i.hi += 0x70;
        break;
    case 6:
        set_animation(o, 0xD);
        o->y_speed = -0x58000;
        o->attack_box = D_800FA4C4_ovl26;
        o->terrain_box = D_800FA4C8_ovl26;
        func_800F7664_ovl26(o, o->base.x_pos.i.hi, o->base.y_pos.i.hi + 0x10,
                            o->base.unk2);
        func_800F7734_ovl26(o, 0x13);
        o->base.unk5 = 0;
        o->base.y_pos.i.hi -= 0x70;
        break;
    }
    o->base.unk4 = 1;
    o->base.unk6 = 0;
    o->base.unk7 = 0;
    o->base.on_screen = 0;
}

extern void func_800F7664_ovl26(MainObj* obj, s16 x, s16 y, u8 arg3);

void func_800F6CCC_ovl26(u8* obj) {
    move_object(obj);
    if (obj[0x70] == 0) {
        func_8002F8FC(obj);
    }
    switch ((s8)obj[2]) {
    case 0:
        if (obj[0x70] & 2) {
            func_800F7664_ovl26(obj, *(s16*)(obj + 0xA) - 0x18,
                                *(s16*)(obj + 0xE), obj[2] + 1);
            obj[6]++;
        }
        break;
    case 2:
        if (obj[0x70] & 1) {
            func_800F7664_ovl26(obj, *(s16*)(obj + 0xA) + 0x18,
                                *(s16*)(obj + 0xE), obj[2] + 1);
            obj[6]++;
        }
        break;
    case 4:
        if (obj[0x70] & 4) {
            set_animation(obj, 0xE);
            func_800F7664_ovl26(obj, *(s16*)(obj + 0xA),
                                *(s16*)(obj + 0xE) - 0x78, obj[2] + 1);
            obj[6]++;
        }
        break;
    case 6:
        if (obj[0x70] & 8) {
            set_animation(obj, 0xE);
            func_800F7664_ovl26(obj, *(s16*)(obj + 0xA),
                                *(s16*)(obj + 0xE) + 0x78, obj[2] + 1);
            obj[6]++;
        }
        break;
    }
    obj[0x70] = 0;
}
