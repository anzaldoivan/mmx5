#include "types.h"
#include "mmx5/globals.h"

void func_800517A4(struct X4_QuadObj* arg0) {
    u8* p = (u8*)arg0;
    s32 id;

    *(s8*)(p + 0x37) = -1;
    *(s16*)(p + 0x34) = 4;
    p[0x36] = 0x10;
    p[3] = 1;
    *(s32*)(p + 8) = 0;
    *(s32*)(p + 0xC) = 0;
    p[0x3C] = 0;
    p[4]++;
    id = arg0->unk2;
    *(s32*)(p + 0x14) = ((u16(*)[6])D_8007B944)[id][0] << 16;
    *(s32*)(p + 0x1C) = ((u16(*)[6])D_8007B944)[id][2] << 16;
    *(s32*)(p + 0x24) = ((u16(*)[6])D_8007B944)[id][2] << 16;
    *(s32*)(p + 0x2C) = ((u16(*)[6])D_8007B944)[id][0] << 16;
    *(s32*)(p + 0x18) = ((u16(*)[6])D_8007B944)[id][1] << 16;
    *(s32*)(p + 0x20) = ((u16(*)[6])D_8007B944)[id][3] << 16;
    *(s32*)(p + 0x28) = ((u16(*)[6])D_8007B944)[id][3] << 16;
    *(s32*)(p + 0x30) = ((u16(*)[6])D_8007B944)[id][1] << 16;
    if (id == 0x15) {
        arg0->timer = 0xF;
    } else {
        arg0->timer = 2;
    }
    p[0x3E] = 0;
    if (arg0->unk2 == 0) {
        D_800E9598[0] = 0;
    }
}

#define FIXED(x) ((s32)((x) * 0x10000))

void func_800518B4(struct X4_QuadObj* arg0) {
    u8 integer = arg0->timer;

    if (integer == 0) {
        ((u8*)arg0)[5]++;
        if (arg0->unk2 == 0x15) {
            D_800E9598[0] = 1;
        }
    } else {
        struct X4_QuadMotionData* m;
        s32 id = arg0->unk2;

        arg0->timer = integer - 1;
        if (id == 0x15) {
            m = &D_8007B944[id];
            arg0->vertices[0].x.w += FIXED(m->speed[0]);
            arg0->vertices[1].x.w += FIXED(m->speed[0]);
            arg0->vertices[2].x.w += FIXED(m->speed[2]);
            arg0->vertices[3].x.w += FIXED(m->speed[2]);
        } else {
            struct X4_QuadMotionData* b = D_8007B944;
            struct X4_QuadMotionData* n;
            n = &b[id];
            arg0->vertices[2].x.h.hi += n->speed[0] * 2;
            arg0->vertices[3].x.h.hi += n->speed[2] * 2;
            arg0->vertices[2].y.h.hi += n->speed[1] * 2;
            arg0->vertices[3].y.h.hi += n->speed[3] * 2;
        }
    }
}
#undef FIXED

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8004BEC8.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/quads/quad_03_boss_warning_quad.c:boss_warning_quad_close, AGPL-3.0; proven shared with X6 by exact signature f3f6620a97d2 (see THIRD_PARTY.md). */

#define FIXED(x) ((s32)((x) * 0x10000))

void func_800519D0(struct X4_QuadObj* arg0) {
    u8 integer = arg0->timer;

    if (integer == 0) {
        arg0->state++;
        if (arg0->unk2 == 0x15) {
            D_800E9598[0] = 0;
        }
    } else {
        struct X4_QuadMotionData* m;
        s32 id = arg0->unk2;

        arg0->timer = integer - 1;
        if (id == 0x15) {
            m = &D_8007B944[id];
            arg0->vertices[0].x.w += FIXED(m->speed[2]);
            arg0->vertices[1].x.w += FIXED(m->speed[2]);
            arg0->vertices[2].x.w += FIXED(m->speed[0]);
            arg0->vertices[3].x.w += FIXED(m->speed[0]);
        } else {
            struct X4_QuadMotionData* b = D_8007B944;
            struct X4_QuadMotionData* n;
            n = &b[id];
            arg0->vertices[1].x.h.hi += n->speed[0] * 2;
            arg0->vertices[0].x.h.hi += n->speed[2] * 2;
            arg0->vertices[1].y.h.hi += n->speed[1] * 2;
            arg0->vertices[0].y.h.hi += n->speed[3] * 2;
        }
    }
}
