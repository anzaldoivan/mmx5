#include "types.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"

s32 player_check_dash_input(u8* arg0) {
    if (*(s8*)(arg0 + 0xD3) != 0) {
        return 0;
    }
    if (*(s8*)(arg0 + 0x87) == 0 && !(*(u16*)(arg0 + 0x80) & 0x100)) {
        return 0;
    }
    if (*(u16*)(arg0 + 0x7C) & 1) {
        arg0[0x15] = 0x40;
    }
    if (*(u16*)(arg0 + 0x7C) & 2) {
        arg0[0x15] = 0;
    }
    if (arg0[0x15] != 0) {
        if (arg0[0x89] & 1) {
            return 0;
        }
        *(s32*)(arg0 + 0x20) = *(s32*)(arg0 + 0x114);
    } else {
        if (arg0[0x89] & 2) {
            return 0;
        }
        *(s32*)(arg0 + 0x20) = -*(s32*)(arg0 + 0x114);
    }
    return 1;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80039F78.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void update_double_tap_dash(void* arg0) {
    s8 temp_v0;
    u16 temp_v0_2;

    M2C_FIELD(arg0, s8*, 0x87) = 0;
    if ((M2C_FIELD(arg0, s8*, 0xD3) == 0) &&
        (temp_v0 = M2C_FIELD(arg0, s8*, 5), (temp_v0 != 0)) && (temp_v0 != 1)) {
        if (M2C_FIELD(arg0, s8*, 0x88) == 0) {
            temp_v0_2 = M2C_FIELD(arg0, u16*, 0x80) & 3;
            M2C_FIELD(arg0, u16*, 0x82) = temp_v0_2;
            if (temp_v0_2 != 0) {
                M2C_FIELD(arg0, s8*, 0x88) = 0xC;
            }
        } else {
            M2C_FIELD(arg0, s8*, 0x88) =
                (s8)((u8)M2C_FIELD(arg0, s8*, 0x88) - 1);
            if (M2C_FIELD(arg0, u16*, 0x80) & M2C_FIELD(arg0, u16*, 0x82)) {
                M2C_FIELD(arg0, s8*, 0x87) = 1;
                M2C_FIELD(arg0, s8*, 0x88) = 0;
            }
        }
    }
}
#undef M2C_FIELD

s32 func_800398E8(u8* obj) {
    s32 mask;
    s32 lim;
    u16 t;

    mask = 2;
    if (obj[0x15] != 0) {
        mask = 1;
    }
    if (obj[0x89] & mask) {
        return 1;
    }
    apply_object_motion(obj);
    if (obj[0x15] != 0) {
        if (*(s32*)(obj + 0x20) < *(s32*)(obj + 0x118)) {
            *(s32*)(obj + 0x20) = *(s32*)(obj + 0x118);
        }
    } else {
        lim = -*(s32*)(obj + 0x118);
        if (lim < *(s32*)(obj + 0x20)) {
            *(s32*)(obj + 0x20) = lim;
        }
    }
    obj[0x85]--;
    if (((s8*)obj)[0x85] == 0) {
        return 1;
    }
    t = *(u16*)(obj + 0x7C) & 0x103;
    if (t == 0) {
        return 1;
    }
    if (obj[0x15] != 0) {
        if (t & 2) {
            return 1;
        }
    } else if (t & 1) {
        return 1;
    }
    return 0;
}

extern void player_clear_attack(void);
extern void func_8003A190(u8*);

void func_800399D4(u8* a0) {
    s32 f;
    u8 t;

    if (*(s8*)(a0 + 0xD4) > 0 && *(s8*)(a0 + 0xA4) <= 0) {
        player_clear_attack();
        func_8003A190(a0);
        t = a0[0x17];
        f = (t == 5);
        if (t == 6) {
            f = 1;
        }
        if (t == 12) {
            f = 1;
        }
        if (f) {
            func_8003B33C(a0, 0x26);
        }
        a0[0x15] = 0x40;
        *(s8*)(a0 + 0xD4) = -1;
        a0[0x8C] = 0;
        a0[0x5] = 0x13;
        a0[0x6] = 0;
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8003A268.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

M2C_UNK player_clear_dash_and_attack();
M2C_UNK func_8003EC00(void*);

void func_80039A7C(void* arg0) {
    if (M2C_FIELD(arg0, s8*, 0xD5) > 0) {
        player_clear_dash_and_attack();
        func_8003EC00(arg0);
        M2C_FIELD(arg0, s32*, 0x68) = 0;
        M2C_FIELD(arg0, s8*, 0x67) = 1;
        M2C_FIELD(arg0, s8*, 5) = 0x12;
        M2C_FIELD(arg0, s8*, 6) = 1;
        M2C_FIELD(arg0, s8*, 0xD5) = (s8) - (s8)(u8)M2C_FIELD(arg0, s8*, 0xD5);
    }
}
