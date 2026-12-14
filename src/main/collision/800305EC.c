#include "types.h"
#include "addr.h"
#include "mmx5/object.h"

extern s32 get_layout_tile(s32 a, s32 x, s32 y);

s32 get_tile_attr_top(MainObj* obj) {
    u8* p = (u8*)obj->terrain_box;
    u32 a = obj->base.x_pos.u.hi << 16;
    u32 b = (u16)(obj->base.y_pos.u.hi + (signed char)p[1] - p[3]) << 16;
    s32 x = (s32)a >> 24;
    s32 y = (s32)b >> 24;
    s32 sx = (a >> 20) & 0xF;
    s32 sy = (b >> 20) & 0xF;
    s32 ret;
    s32 v;

    ret = get_layout_tile((s8)obj->unk14, x, y);
    if (ret == 0 || y < 0) {
        v = 0;
    } else if (x < 0) {
        v = 0;
    } else {
        v = D_1F80000C[(*(u16*)(D_1F800008 + ret * 512 + sy * 32 + sx * 2) &
                        0x3FFF) *
                       4];
    }
    if (v == 0x3B) {
        v = 0x38;
    }
    return v;
}

extern s32 get_layout_tile(s32 a, s32 x, s32 y);

s32 func_800306E0(MainObj* obj) {
    u8* p = (u8*)obj->terrain_box;
    s32 d;
    s16 a;
    s16 b;
    s32 x;
    s32 y;
    s32 sx;
    s32 sy;
    s32 ret;
    s32 v;

    if (obj->base.unk2 != 0) {
        d = 8;
    } else {
        d = 14;
    }
    a = obj->base.x_pos.u.hi;
    b = obj->base.y_pos.u.hi + (signed char)p[1] - p[3] - d;
    x = a >> 8;
    y = b >> 8;
    sx = (u32)(a & 0xF0) >> 4;
    sy = (u32)(b & 0xF0) >> 4;

    ret = get_layout_tile((s8)obj->unk14, x, y);
    if (ret == 0 || y < 0) {
        v = 0;
    } else if (x < 0) {
        v = 0;
    } else {
        obj->unk6C = a & 0xF;
        obj->unk6E = b & 0xF;
        v = D_1F80000C[(*(u16*)(D_1F800008 + ret * 512 + sy * 32 + sx * 2) &
                        0x3FFF) *
                       4];
    }
    if (v == 0x3B) {
        v = 0x38;
    }
    return v;
}
