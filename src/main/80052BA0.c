#include "types.h"
#include "mmx5/globals.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8004D074.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/quads/quad_07_ready_line.c:ready_line_move, AGPL-3.0; proven shared with X6 by exact signature 067862c5794d (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void ready_line_move(struct X4_QuadObj* arg0) {
    M2C_FIELD(arg0, s32*, 0x8) += M2C_FIELD(arg0, s32*, 0x38);
    M2C_FIELD(arg0, s32*, 0xC) += M2C_FIELD(arg0, s32*, 0x3C);
    M2C_FIELD(arg0, s32*, 0x38) += M2C_FIELD(arg0, s32*, 0x40);
    M2C_FIELD(arg0, s32*, 0x3C) += M2C_FIELD(arg0, s32*, 0x44);
}
#undef M2C_FIELD

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8004D0B0.c, AGPL-3.0 (THIRD_PARTY.md). */
#define M2C_UNK s32

s32 func_8002DD7C(s32, s32);

void func_80052BDC(u8* arg0, u8 arg1, u8 arg2, u16* arg3) {
    s32* p;
    s32 i;
    s32 n;
    s32 dx;
    s32 dy;
    s32 r;
    u8* a;
    u8* b;

    p = (s32*)(arg0 + 0x14);
    i = arg2;
    if (i != 0) {
        n = i;
        do {
            n--;
            p += 2;
        } while (n != 0);
    }
    dx = p[0] - (((s16*)arg3)[0] << 16);
    dy = p[1] - (((s16*)arg3)[1] << 16);
    r = func_8002DD7C(dx, dy);
    a = arg0 + 0x48;
    b = arg0 + 0x4C;
    if ((((r ^ a[i]) & 0x10) || b[i] != 0) && arg0[0x54] == 0) {
        *(s16*)(arg0 + 8) = 0;
        *(s16*)(arg0 + 0xC) = 0;
        b[i] = 1;
    } else {
        p[0] -= dx / *(u16*)(arg0 + 0x50);
        p[1] -= dy / *(u16*)(arg0 + 0x50);
        {
            u8* q = arg0 + 0x4C;
            q[i] = 0;
        }
        if (i == 3) {
            arg0[0x54] = 0;
        }
    }
    {
        u8* e = arg0 + 0x48;
        e[i] = r;
    }
}
#undef M2C_UNK

void func_80052D30(u8* a0) {
    u16 v;
    u16 w;

    *(s8*)(a0 + 0x37) = -1;
    *(s8*)a0 = -0x6D;
    a0[0x36] = 0x22;
    *(s16*)(a0 + 0x34) = 0x11;
    *(s16*)(a0 + 0xA) = D_8007BC7C[*(s8*)(a0 + 2)][0];
    *(s16*)(a0 + 0xE) = D_8007BC7C[*(s8*)(a0 + 2)][1];
    v = D_8007BC7C[*(s8*)(a0 + 2)][2];
    *(s16*)(a0 + 0x38) = v;
    w = D_8007BC7C[*(s8*)(a0 + 2)][3];
    *(s16*)(a0 + 0x1E) = v;
    *(s16*)(a0 + 0x26) = v;
    *(s16*)(a0 + 0x16) = -v;
    *(s16*)(a0 + 0x2E) = -v;
    a0[4]++;
    *(s16*)(a0 + 0x3A) = w;
    *(s16*)(a0 + 0x1A) = -w;
    *(s16*)(a0 + 0x22) = -w;
    *(s16*)(a0 + 0x2A) = w;
    *(s16*)(a0 + 0x32) = w;
}
