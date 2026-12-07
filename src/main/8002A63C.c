#include "types.h"
#include "mmx5/globals.h"

extern s8 g_player_character;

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
    if (g_player_character == 0) {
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
void func_8002A7E0(X4_BackgroundObj*);
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
void func_8002A720(u8*);
void func_8002A770(X4_BackgroundObj*);
void func_8002A830(X4_BackgroundObj*);
void func_80029184(X4_BackgroundObj*);

void func_8002A6C0(X4_BackgroundObj* arg0) {
    s32 temp_a1;
    arg0->unk14.val = arg0->x_pos.val;
    temp_a1 = arg0->y_pos.val;
    arg0->unk18.val = temp_a1;
    M2C_FIELD(arg0, s8*, 0x49) = -M2C_FIELD(arg0, s8*, 0x48);
    func_8002A7E0(arg0);
    func_8002A720((u8*)arg0);
    func_8002A770(arg0);
    func_8002A830(arg0);
    func_80029184(arg0);
}
#undef M2C_FIELD

/* Adapted from mmx6 @a8f96d1 refs/mmx6/src/SLUS_013.95/80026028.c:func_80029598, AGPL-3.0 (THIRD_PARTY.md). */

void func_8002A720(u8* arg0) {
    s16 delta;

    delta = (D_8009A0AA - *(s16*)(arg0 + 0xA)) - *(s16*)(arg0 + 0x30);
    if (delta < 0) {
        *(s16*)(arg0 + 0xA) = delta + *(s16*)(arg0 + 0xA);
        return;
    }
    delta = (D_8009A0AA - *(s16*)(arg0 + 0xA)) - *(s16*)(arg0 + 0x32);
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

extern s16 D_8009A0AE;

void func_8002A7E0(X4_BackgroundObj* arg0) {
    s16 delta;

    delta = (D_8009A0AE - arg0->y_pos.i.hi) - arg0->unk2C;
    if (delta < 0) {
        arg0->y_pos.i.hi = delta + arg0->y_pos.i.hi;
        return;
    }
    delta = (D_8009A0AE - arg0->y_pos.i.hi) - arg0->unk2E;
    if (delta > 0) {
        arg0->y_pos.i.hi = delta + arg0->y_pos.i.hi;
    }
}
