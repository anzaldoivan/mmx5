#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/ovl11.h"

extern s32 func_8002DFB0(void);
extern void func_800F81F4_ovl11(u8* obj);

void func_800F7268_ovl11(u8* obj) {
    set_animation(obj, 1);
    animate_object(obj);
    obj[0x60] = 8;
    obj[0x62] = 0;
    func_800F81F4_ovl11(obj);
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s16*)(obj + 0x7C) = (func_8002DFB0() % 32 + 0x50) / 2;
    if (*(s16*)(obj + 0x7C) > 0x100) {
        D_1F80004C.bytes[0x91] = 1;
    } else {
        D_1F80004C.bytes[0x91] = 0;
    }
    *(s32*)(obj + 0x24) = 0x20000;
    *(s32*)(obj + 0x2C) = 0;
    obj[6]++;
}

void func_800F7334_ovl11(MainObj* e) {
    if (e->base.x_pos.i.hi < D_800FA056_ovl11) {
        e->base.x_pos.i.hi += 2;
    } else if (D_800FA058_ovl11 < e->base.x_pos.i.hi) {
        e->base.x_pos.i.hi -= 2;
    }
    move_object(e);
    animate_object(e);
    if (--e->ext.main_ovl11_4.unk7C == 0) {
        set_animation(e, 2);
        e->ext.main_ovl11_4.unk7C = 90;
        e->base.unk6++;
    }
}

void func_800F73D4_ovl11(MainObj* o) {
    apply_object_motion(o);
    animate_object(o);
    if (o->base.x_pos.i.hi <= D_800FA056_ovl11 - 0x18) {
        o->base.x_pos.i.hi = D_800FA056_ovl11 - 0x18;
    } else if (o->base.x_pos.i.hi >= D_800FA058_ovl11 + 0x18) {
        o->base.x_pos.i.hi = D_800FA058_ovl11 + 0x18;
    }
    if (o->collision_flags & 8) {
        set_animation(o, 0);
        o->ext.main_ovl11_5.unk7C = 0x14;
        o->base.unk6 = 5;
        o->y_speed = 0;
        o->gravity = 0;
        if (o->unk15 == 0) {
            o->x_speed = -0x40000;
        } else {
            o->x_speed = 0x40000;
        }
        set_animation(o, 4);
        o->x_accel = -0x1999;
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_80050650(s32, s16, s16, s16, s16, s32);

#define S16(p, o) (*(s16*)((p) + (o)))
#define S32(p, o) (*(s32*)((p) + (o)))
void func_800F749C_ovl11(u8* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if (!(D_8009A420_as_s32 & 1)) {
        func_80050650(0x11, S16(obj, 0xA) - 0x10, S16(obj, 0xE) + 0x28,
                      S16(obj, 0xA) + 0x10, S16(obj, 0xE) + 0x28, 1);
    }
    if ((S32(obj, 0x20) < 0 ? -S32(obj, 0x20) : S32(obj, 0x20)) < 0x4000 ||
        --S16(obj, 0x7C) == 0) {
        set_animation(obj, 0);
        obj[0x62] = 0;
        S16(obj, 0x7C) = 0x1E;
        obj[6]++;
    }
}
