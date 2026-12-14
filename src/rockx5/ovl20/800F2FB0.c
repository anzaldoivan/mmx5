#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl20.h"

#define D_800EEBA0_ovl00 func_800F2FB0_ovl20
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_80032CEC();

void func_800F2FD0_ovl20(u8* arg0) {
    u8* p = g_playthrough_state.u;
    s32 t = ((s8*)p)[0x27];
    u16 c;

    if (t == 0x20) {
        *(u16*)(arg0 + 0x34) = 0x7FFF;
        func_80032CEC();
    } else {
        c = t;
        *(u16*)(arg0 + 0x34) = c | (c << 5) | (c << 10);
        if (((s8*)p)[0x27] == 0) {
            arg0[3] = 0;
        } else {
            func_80032CEC();
        }
    }
}

void func_800F3048_ovl20(u8* arg0) {
    u8* p = g_playthrough_state.u;
    s32 t = ((s8*)p)[0x27];
    s32 c;
    s32 m;

    if (t < 0x20) {
        c = t;
        m = 0x1F;
        if (((s8*)p)[0x28] != ((s8*)arg0)[2]) {
            m = 0xA;
        }
        c = (u32)((m << 8) * c) / 31 >> 8;
        if ((u32)c >= 0x20) {
            c = 0x1F;
        }
        c = c | (c << 5) | (c << 10);
        *(u16*)(arg0 + 0x34) = c;
    } else {
        arg0[3] = 0;
        arg0[4]++;
    }
}

#define D_8007BD4C D_800F560C_ovl20

#define func_800532E0 func_800F30E4_ovl20
#include "shared/main/func_800532E0.c"
#include "mmx5/ovl20.h"
#undef func_800532E0
#undef D_8007BD4C

void func_800F3120_ovl20(u8* p) {
    Class6Obj* o;
    s32 i;
    s32 v;

    if (!(p[2] & 0xF)) {
        p[0] = 0x51;
        p[0x36] = 0x22;
        *(u16*)(p + 0x34) = 0x4210;
        p[5] = 0;
        *(u16*)(p + 0xA) = D_800F561C_ovl20[(s8)p[2] >> 4][0];
        *(u16*)(p + 0xE) = D_800F561C_ovl20[(s8)p[2] >> 4][1];
        *(u16*)(p + 0x38) = 0;
        *(u16*)(p + 0x3A) = 0;
        *(u16*)(p + 0x3C) = D_800F561C_ovl20[(s8)p[2] >> 4][2];
        *(u16*)(p + 0x3E) = D_800F561C_ovl20[(s8)p[2] >> 4][3];
        for (i = 0; i < 4; i++) {
            o = alloc_class6_slot();
            if (o != 0) {
                o->base.active = 1;
                o->base.id = 5;
                o->base.unk2 = i + 1;
                o->ext.class6_ovl20_1.unk5C = p;
                o->base.unk5 = 1;
                o->base.x_pos.u.hi = *(u16*)(p + 0xA);
                o->base.y_pos.u.hi = *(u16*)(p + 0xE);
            }
        }
    } else {
        p[0x36] = 0x21;
        *(u16*)(p + 0x34) = 0x3FF;
    }
    p[0x37] = 1;
    *(s16*)(p + 0x16) = 0;
    *(s16*)(p + 0x1A) = 0;
    *(s16*)(p + 0x1E) = 0;
    *(s16*)(p + 0x22) = 0;
    *(s16*)(p + 0x26) = 0;
    *(s16*)(p + 0x2A) = 0;
    *(s16*)(p + 0x2E) = 0;
    *(s16*)(p + 0x32) = 0;
    v = (s8)p[2];
    if (v == 1) {
        *(s16*)(p + 0x2A) = 1;
    } else if (v == 2) {
        *(s16*)(p + 0x26) = 1;
        *(s16*)(p + 0x1E) = 1;
    } else if (v == 3) {
        *(s16*)(p + 0x26) = -1;
        *(s16*)(p + 0x1E) = -1;
    } else if (v == 4) {
        *(s16*)(p + 0x2A) = 1;
    }
    p[4]++;
}
