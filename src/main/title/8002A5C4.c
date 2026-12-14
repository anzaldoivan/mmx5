#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002943C.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/stage_objects.c:start_screen_shake_x, AGPL-3.0; proven shared with X6 by exact signature 43e71a929bf8 (see THIRD_PARTY.md). */

void func_8002A5C4(s8 arg0, s8 arg1, s8 arg2) {
    background_objects.bg[0].unk36 = arg0;
    background_objects.bg[0].unk45 = arg1;
    background_objects.bg[0].unk3E[0] = arg1;
    background_objects.bg[0].unk3C = arg2;
    background_objects.bg[0].unk3A = arg2;
    background_objects.bg[0].unk34 |= 0x10;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80029478.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/stage_objects.c:start_screen_shake_y, AGPL-3.0; proven shared with X6 by exact signature 503943cdb46f (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_8002A600(s8 arg0, s8 arg1, s8 arg2) {
    background_objects.bg[0].unk37 = arg0;
    M2C_FIELD(&background_objects.bg[0], s8*, 0x46) = arg1;
    background_objects.bg[0].unk3E[1] = arg1;
    M2C_FIELD(&background_objects.bg[0], s8*, 0x3D) = arg2;
    M2C_FIELD(&background_objects.bg[0], s8*, 0x3B) = arg2;
    background_objects.bg[0].unk34 |= 1;
}
#undef M2C_FIELD

void func_8002A63C(u8* p) {
    *(s32*)(p + 0x14) = *(s32*)(p + 0x8);
    *(s32*)(p + 0x18) = *(s32*)(p + 0xC);
    *(s16*)(p + 0x24) = *(s16*)(p + 0x1C);
    *(s16*)(p + 0x26) = *(s16*)(p + 0x1E);
    *(s16*)(p + 0x28) = *(s16*)(p + 0x20);
    *(s16*)(p + 0x2A) = *(s16*)(p + 0x22);
    p[0x47] = 4;
    p[0x48] = 8;
    *(s16*)(p + 0x2C) = 0x60;
    if (g_Player.character == 0) {
        *(s16*)(p + 0x2E) = 0xAB;
    } else {
        *(s16*)(p + 0x2E) = 0xAA;
    }
    *(s16*)(p + 0x30) = 0xA0;
    *(s16*)(p + 0x32) = 0xA0;
    p[4]++;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80029538.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/background.c:func_80027974, AGPL-3.0; proven shared with X6 by exact signature a09eb2b42e5f (see THIRD_PARTY.md). */
void update_camera_y(X4_BackgroundObj*);
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
void update_camera_x(u8*);
void func_8002A770(X4_BackgroundObj*);
void func_8002A830(X4_BackgroundObj*);
void func_80029184(X4_BackgroundObj*);

void func_8002A6C0(X4_BackgroundObj* arg0) {
    s32 temp_a1;
    arg0->unk14.val = arg0->x_pos.val;
    temp_a1 = arg0->y_pos.val;
    arg0->unk18.val = temp_a1;
    M2C_FIELD(arg0, s8*, 0x49) = -M2C_FIELD(arg0, s8*, 0x48);
    update_camera_y(arg0);
    update_camera_x((u8*)arg0);
    func_8002A770(arg0);
    func_8002A830(arg0);
    func_80029184(arg0);
}
#undef M2C_FIELD

/* Adapted from mmx6 @a8f96d1 refs/mmx6/src/SLUS_013.95/80026028.c:func_80029598, AGPL-3.0 (THIRD_PARTY.md). */

void update_camera_x(u8* arg0) {
    s16 delta;

    delta = (g_Player.x_pos.i.hi - *(s16*)(arg0 + 0xA)) - *(s16*)(arg0 + 0x30);
    if (delta < 0) {
        *(s16*)(arg0 + 0xA) = delta + *(s16*)(arg0 + 0xA);
        return;
    }
    delta = (g_Player.x_pos.i.hi - *(s16*)(arg0 + 0xA)) - *(s16*)(arg0 + 0x32);
    if (delta > 0) {
        *(s16*)(arg0 + 0xA) = delta + *(s16*)(arg0 + 0xA);
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_800295E8.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/background.c:func_80027AFC, AGPL-3.0; proven shared with X6 by exact signature 3108906f66dd (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_8002A770(X4_BackgroundObj* arg0) {
    s16 delta;

    delta = arg0->x_pos.i.hi - arg0->unk14.i.hi;
    if (delta >= 0) {
        if (delta >= M2C_FIELD(arg0, s8*, 0x48)) {
            delta = M2C_FIELD(arg0, s8*, 0x48);
        }
        arg0->x_pos.i.hi = delta + arg0->unk14.i.hi;
    } else {
        if (delta < M2C_FIELD(arg0, s8*, 0x49)) {
            delta = M2C_FIELD(arg0, s8*, 0x49);
        }
        arg0->x_pos.i.hi = delta + arg0->unk14.i.hi;
    }
}
#undef M2C_FIELD

/* Adapted from mmx6 @a8f96d1 src/SLUS_013.95/80026028.c, AGPL-3.0 (THIRD_PARTY.md). */

void update_camera_y(X4_BackgroundObj* arg0) {
    s16 delta;

    delta = (g_Player.y_pos.i.hi - arg0->y_pos.i.hi) - arg0->unk2C;
    if (delta < 0) {
        arg0->y_pos.i.hi = delta + arg0->y_pos.i.hi;
        return;
    }
    delta = (g_Player.y_pos.i.hi - arg0->y_pos.i.hi) - arg0->unk2E;
    if (delta > 0) {
        arg0->y_pos.i.hi = delta + arg0->y_pos.i.hi;
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_800295E8.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/background.c:func_80027AFC, AGPL-3.0; proven shared with X6 by exact signature 3108906f66dd (see THIRD_PARTY.md). */
/* Y-axis twin of func_8002A770. */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_8002A830(X4_BackgroundObj* arg0) {
    s16 delta;

    delta = arg0->y_pos.i.hi - arg0->unk18.i.hi;
    if (delta >= 0) {
        if (delta >= M2C_FIELD(arg0, s8*, 0x48)) {
            delta = M2C_FIELD(arg0, s8*, 0x48);
        }
        arg0->y_pos.i.hi = delta + arg0->unk18.i.hi;
    } else {
        if (delta < M2C_FIELD(arg0, s8*, 0x49)) {
            delta = M2C_FIELD(arg0, s8*, 0x49);
        }
        arg0->y_pos.i.hi = delta + arg0->unk18.i.hi;
    }
}
#undef M2C_FIELD

void func_8002A8A0(u8* arg0) {
    u8* t = D_80071B0C;
    s8* p = g_playthrough_state.s;
    arg0[4] = t[p[0xD] * 2 + p[0xC] * 4];
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8002974C.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32

M2C_UNK func_8002A960(s32);
M2C_UNK func_8002A980();
void func_8002A9A0(X4_BackgroundObj* arg0);

void func_8002A8D4(s32 arg0) {
    func_8002A980();
    func_8002A960(arg0);
    func_8002A9A0(arg0);
}
