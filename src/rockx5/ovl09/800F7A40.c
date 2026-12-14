#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/ovl09.h"

void blink_marker_init_ovl09(u8* obj) {
    s32 n = (s8)obj[2];

    switch (n) {
    case 1:
    case 2:
        set_animation(obj, n + 1);
        break;
    case 3:
        is_on_screen(obj);
        break;
    }
    obj[0x54] = 0;
    obj[4]++;
}

void blink_marker_main_ovl09(u8* p) {
    if (((s8*)p)[0x54] != 0) {
        p[4]++;
    }
    if (((s8*)p)[2] == 0) {
        if ((p[3] ^= 1) != 0) {
            is_on_screen(p);
        }
    } else {
        animate_object(p);
        is_on_screen(p);
    }
}

void blink_marker_despawn_ovl09(u8* obj) {
    obj[0x54] = 0;
    ZeroObjectState(obj);
}

void func_800F7B58_ovl09(u8* obj) {
    s8 kind;
    u8 b;
    s32 x;
    s32 y;

    *(u8**)(obj + 0x58) = D_800750C0;
    obj[0x61] = 0;
    b = g_Player.bg_offset;
    *(u8**)(obj + 0x30) = D_800FB410_ovl09;
    kind = obj[2];
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    obj[0x67] = 0;
    x = *(s32*)(obj + 0x8);
    y = *(s32*)(obj + 0xC);
    obj[0x16] = 4;
    obj[0x62] = 0;
    obj[0x15] = 0;
    *(s32*)(obj + 0x50) = 0;
    *(s32*)(obj + 0x68) = 0;
    *(s32*)(obj + 0x54) = 0;
    obj[0x14] = b;
    *(s32*)(obj + 0x18) = x;
    *(s32*)(obj + 0x1C) = y;
    switch (kind) {
    case 0:
        load_palette(0x13C, D_1F800030, 4);
        obj[3] = 0;
        obj[0x5C] = 0;
        obj[0x60] = 0;
        obj[0x47] = 0;
        *(s32*)(obj + 0x54) = 0;
        D_1F80004C.bytes[0x84] = 0;
        D_1F80004C.bytes[0x85] = 0;
        D_1F80004C.bytes[0x86] = 0;
        obj[4] = 1;
        obj[5] = 0;
        break;
    case 1:
        D_1F80004C.bytes[0x86] = 0;
        obj[3] = kind;
        obj[0x60] = 8;
        set_animation(obj, 1);
        obj[4] = 3;
        obj[5] = 2;
        break;
    case 2:
        D_1F80004C.bytes[0x86] = 0;
        obj[3] = 1;
        obj[0x60] = 8;
        set_animation(obj, 1);
        obj[4] = 3;
        obj[5] = 2;
        break;
    case 3:
        D_1F80004C.bytes[0x86] = 0;
        obj[3] = 1;
        obj[0x60] = 8;
        set_animation(obj, 1);
        obj[4] = kind;
        obj[5] = 2;
        break;
    }
    obj[6] = 0;
}
