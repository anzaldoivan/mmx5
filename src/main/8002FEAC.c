#include "types.h"
#include "mmx5/globals.h"

extern s32 get_collision_tile(u8* arg0, s16 x, s16 y);
extern s32 set_collision_offset_x(PlayerObj* arg0, s32 arg1);

void func_8002FEAC(u8* arg0) {
    s16 x;
    s32 r;

    x = D_800E9316 - D_800E930A;
    if (set_collision_offset_x(arg0, get_collision_tile(arg0, x, D_800E9318)) !=
        0) {
        return;
    }
    if (arg0[0x71] & 8) {
        r = get_collision_tile(arg0, x, D_800E9318 - D_800E930C - 1);
    } else {
        r = get_collision_tile(arg0, x, D_800E9318 - D_800E930C);
    }
    if (set_collision_offset_x(arg0, r) != 0) {
        return;
    }
    set_collision_offset_x(
        arg0, get_collision_tile(arg0, x, D_800E9318 + D_800E930C - 1));
}

extern s32 get_collision_tile(u8* arg0, s16 x, s16 y);
extern s32 func_80030F40(PlayerObj* arg0, s32 arg1);

void func_8002FFCC(u8* arg0) {
    s16 x;
    s32 r;

    x = D_800E9316 + D_800E930A - 1;
    if (func_80030F40(arg0, get_collision_tile(arg0, x, D_800E9318)) != 0) {
        return;
    }
    if (arg0[0x71] & 8) {
        r = get_collision_tile(arg0, x, D_800E9318 - D_800E930C - 1);
    } else {
        r = get_collision_tile(arg0, x, D_800E9318 - D_800E930C);
    }
    if (func_80030F40(arg0, r) != 0) {
        return;
    }
    func_80030F40(arg0,
                  get_collision_tile(arg0, x, D_800E9318 + D_800E930C - 1));
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002F840.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/1CF60.c:func_8002CDD4, AGPL-3.0; proven shared with X6 by exact signature 35842cc5ea2e (see THIRD_PARTY.md). */
extern int func_80031168();
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
s32 apply_terrain_tile(X4_Obj*, u8, s16, s16);
s32 get_collision_tile(u8*, s16, s16);
/* The target bytes carry the callee's u8-return schedule; keep it while the declaration matches the definition. */
#define get_collision_tile ((u8(*)(u8*, s16, s16))get_collision_tile)

void probe_terrain_tiles(X4_Obj* arg0) {
    u8 temp_s3;
    u8 temp_s4;
    u8 temp_s5;
    u8 temp_v0_4;
    s32 var_s0;
    s16 temp_v0 = D_800E9318 + D_800E930C;

    temp_s3 = get_collision_tile(arg0, D_800E9316 - D_800E930A, temp_v0);
    temp_s4 = get_collision_tile(arg0, D_800E9316 + D_800E930A - 1, temp_v0);
    temp_s5 = get_collision_tile(arg0, D_800E9316, temp_v0);

    if (apply_terrain_tile(arg0, temp_s5, D_800E9316, temp_v0) == 0) {
        if (M2C_FIELD(arg0, s8*, 0x67) == 0) {
            var_s0 = 0;
            if (temp_s3 > 0 && temp_s3 < 0x20) {
                var_s0 = 1;
            }
            if (temp_s4 > 0 && temp_s4 < 0x20) {
                var_s0 = 1;
            }

            temp_v0_4 = get_collision_tile(arg0, D_800E9316, (temp_v0 + 0x10));
            if (temp_v0_4 > 0 && temp_v0_4 < 0x20) {
                var_s0 = 1;
            }

            if (var_s0) {
                arg0->y_pos.i.hi += 0x10;
                if (apply_terrain_tile(arg0, temp_v0_4, D_800E9316,
                                       temp_v0 + 0x10)) {
                    return;
                }
            }
        }

        if (func_80031168(arg0, temp_s3, temp_v0) == 0) {
            func_80031168(arg0, temp_s4, temp_v0);
        }
    }
}
#undef get_collision_tile
