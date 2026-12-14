#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/ovl11.h"

extern void func_800F81F4_ovl11(MainObj* obj);

s32 func_800F7BB4_ovl11(u8* obj) {
    s32 ret;
    obj[0x60] = 8;
    obj[0x62] = 0;
    *(s32*)(obj + 0x68) = 0;
    set_animation(obj, 1);
    animate_object(obj);
    func_800F81F4_ovl11((MainObj*)obj);
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x24) = 0x40000;
    *(s32*)(obj + 0x2C) = 0;
    obj[6]++;
    ret = play_sound(2, 0x32, obj);
    obj[0x9A] = 1;
    return ret;
}

void func_800F7C34_ovl11(u8* obj) {
    u32 r;

    move_object(obj);
    animate_object(obj);
    if (*(s16*)(obj + 0xE) < D_800FA060_ovl11) {
        D_1F80004C.bytes[0x92] = 7;
        set_animation(obj, 2);
        *(s16*)(obj + 0x7C) = 0x5A;
        r = random_byte();
        obj[6]++;
        *(s16*)(obj + 0x7E) = (u8)(r % 3) + 4;
    }
}

void func_800F7CDC_ovl11(u8* obj) {
    u8 r;

    if (--*(s16*)(obj + 0x7C) == 0) {
        *(u8**)(obj + 0x54) = D_800F9D10_ovl11;
        *(u8**)(obj + 0x50) = D_800F9D14_ovl11;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x24) = 0;
        *(s16*)(obj + 0x7E) -= 1;
        r = ((u32(*)())random_byte)() % 3;
        if (r == 0) {
            obj[6] = 3;
            if (D_1F80004C.bytes[0x92] == 3) {
                obj[6] = 7;
            }
        } else if (r == 1) {
            obj[6] = 5;
        } else {
            obj[6] = 7;
            if (D_1F80004C.bytes[0x92] == 7) {
                obj[6] = 3;
            }
        }
    }
}

void func_800F7DD0_ovl11(u8* obj) {
    PlayerObj* p;
    u8* q;
    PlayerObj* r;
    u16 x;

    set_animation(obj, 8);
    p = &g_Player;
    obj[0x60] = 8;
    if (p->character == 0 && p->armor == 0) {
        obj[0x62] = 9;
    } else {
        obj[0x62] = 7;
    }
    r = &g_Player;
    x = r->x_pos.u.hi;
    *(u16*)(obj + 0xA) = x;
    q = background_objects.u;
    ((MainObj*)obj)->base.y_pos.i.hi =
        *(s16*)(q + ((s8*)obj)[0x14] * 0x54 + 0xE) + 0x170;
    *(s32*)(obj + 0x24) = 0x50000;
    if (D_800FA05A_ovl11 < (s16)x) {
        obj[0x15] = 0x40;
    } else {
        obj[0x15] = 0;
    }
    animate_object(obj);
    play_sound(2, 0x32, obj);
    obj[6]++;
}

extern void func_800F81F4_ovl11(MainObj* obj);

#define G D_1F80004C.bytes
void func_800F7EC0_ovl11(u8* obj) {
    u8 v;

    animate_object(obj);
    if (*(s16*)(obj + 0xA) < D_800FA056_ovl11 - 0x50) {
        *(s16*)(obj + 0xA) += 4;
    } else if (D_800FA058_ovl11 + 0x50 < *(s16*)(obj + 0xA)) {
        *(s16*)(obj + 0xA) -= 4;
    } else {
        *(u8**)(obj + 0x68) = D_800F9D0C_ovl11;
        func_800F81F4_ovl11((MainObj*)obj);
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x24) = 0;
        v = D_800F9EEC_ovl11[0][++G[0x8F] + G[0x8E] * 5];
        obj[6] = 1;
        *(s16*)(obj + 0x7C) = 1;
        obj[5] = v;
    }
}
