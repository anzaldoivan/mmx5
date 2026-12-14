#include "types.h"
#include "mmx5/globals.h"

extern u8 get_collision_tile(u8* arg0, s16 x, s16 y);
extern s32 apply_ground_offset(u8* p, s16 a, s16 b, s32 c);

s32 apply_terrain_tile(u8* obj, u8 code, s16 x, s16 y) {
    s32 flag = 0;
    s16 v;
    s16 r;

    if (code == 0x10) {
        flag = 1;
        *(u16*)(obj + 0xE) -= 16;
        code = get_collision_tile(obj, x, y - 16);
    }
    switch (code) {
    case 9:
    case 10:
    case 11:
    case 12:
    case 25:
    case 26:
    case 27:
    case 28:
        code &= 0xF;
        v = x & 0xF;
        if (code == 10) {
            v |= 0x10;
        }
        if (code == 12) {
            v += 16;
        }
        if (code >= 11) {
            r = v / 2;
        } else {
            r = 15 - v / 2;
        }
        return apply_ground_offset(obj, y, r, flag);
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
        code &= 0xF;
        v = x & 0xF;
        if (code == 2) {
            v |= 0x10;
        }
        if (code == 6) {
            v += 16;
        }
        if (code == 3) {
            v += 32;
        }
        if (code == 7) {
            v += 32;
        }
        if (code == 4) {
            v += 48;
        }
        if (code == 8) {
            v += 48;
        }
        if (code >= 5) {
            r = v / 4;
        } else {
            r = 15 - v / 4;
        }
        return apply_ground_offset(obj, y, r, flag);
    case 33:
    case 34:
    case 56:
    case 57:
    case 58:
    case 60:
    case 62:
    case 63:
        D_800E9309 |= 8;
        D_800E931C = -*(u16*)(obj + 0x6E);
        return -1;
    case 0:
    default:
        return 0;
    }
}

s32 func_80031430(u8* arg0, s16 arg1);

s32 func_8003049C(PlayerObj* arg0) {
    s16 n;

    if (D_800E9309 & 1) {
        if (arg0->facing != 0) {
            n = D_800E9312 + D_800E931A + D_800E930E + D_800E930A - 1;
        } else {
            n = D_800E9312 + D_800E931A - D_800E930E + D_800E930A - 1;
        }
    } else {
        if (arg0->facing != 0) {
            n = D_800E9312 + D_800E931A + D_800E930E - D_800E930A;
        } else {
            n = D_800E9312 + D_800E931A - D_800E930E - D_800E930A;
        }
    }
    if (func_80031430(arg0, n) == 0) {
        s32 v = arg0->x_pos.u.hi + D_800E931A;
        arg0->x_pos.u.lo = 0;
        arg0->x_pos.u.hi = v;
        return 0;
    }
    return -1;
}
