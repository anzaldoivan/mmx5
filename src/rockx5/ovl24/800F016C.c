#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl24.h"

void func_800F016C_ovl24(u8* self) {
    s8 i = g_fade_dir;

    if (i == 0) {
        D_800F5F76_ovl24 = 0;
        D_800F5F74_ovl24 = D_800F4E60_ovl24[i >> 31];
        self[2]++;
    }
}

void func_800F01C0_ovl24(u8* a0) {
    u8* p;

    if (D_800C9320.h & 0x8FF) {
        p = g_playthrough_state.u;
        if ((u32)(p[0x26] - 1) < 8) {
            p[0x28] = 0x7F;
            a0[1] = 2;
        } else {
            p[0x28] = 0x7F;
            a0[1] = 3;
        }
        a0[2] = 0;
    }
}

#define D_800F5024_ovl24 D_800F5044_ovl24

#define func_800EFFBC_ovl24 func_800F0218_ovl24
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

void func_800F0254_ovl24(u8* a0) {
    u8* p = g_playthrough_state.u;
    u8* q;

    if (((s8*)p)[0x27] == 0 &&
        !((g_Player.stages_cleared >> (((s8*)p)[0x26] - 1)) & 1)) {
        a0[2] = 1;
        return;
    }
    q = g_playthrough_state.u;
    if (q[0xA1] != q[0xCC]) {
        a0[2] = 5;
    } else {
        a0[1] = 3;
        a0[2] = 0;
    }
}

void func_800F02CC_ovl24(u8* arg0) {
    open_message_box(0, 0xFF, 0);
    arg0[2]++;
}

#define D_800D1C28_as_u8 (*(u8*)&D_800D1C28)

void func_800F0308_ovl24(u8* arg0) {
    if (D_800C9320.h & 0x8FF) {
        D_800D1C28_as_u8 = 0x7F;
        arg0[2]++;
    }
}
#undef D_800D1C28_as_u8

#define D_800D1C28_as_u8 (*(u8*)&D_800D1C28)

void func_800F0344_ovl24(u8* arg0) {
    if (D_800C9320.h & 0x8FF) {
        D_800D1C28_as_u8 = 0x7F;
        arg0[1] = 3;
        arg0[2] = 0;
    }
}
#undef D_800D1C28_as_u8

#define D_800F5024_ovl24 D_800F5064_ovl24

#define func_800EFFBC_ovl24 func_800F037C_ovl24
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

s32 func_800EFC48_ovl24(u8* a0);

void func_800F03B8_ovl24(u8* a0) {
    D_800F5F7B_ovl24 = 0;
    D_800F5F7C_ovl24 = 0;
    D_800F5F7D_ovl24 = 0;
    D_800F5F7E_ovl24 = func_800EFC48_ovl24(a0);
    a0[2]++;
}

#define D_800D1C28_as_u8 (*(u8*)&D_800D1C28)

void func_800F0410_ovl24(u8* arg0) {
    if (D_800F5F7D_ovl24 != 0) {
        if (!(D_800C9320.h & 0x8FF)) {
            return;
        }
        if (D_800F5F7B_ovl24 < 0x20 || D_800F5F7E_ovl24 != 0) {
            D_800D1C28_as_u8 = 0x40;
            D_800F5F7D_ovl24 = 0;
            arg0[2] = 1;
            return;
        }
    }
    D_800D1C28_as_u8 = 0x7F;
    arg0[2]++;
}
#undef D_800D1C28_as_u8

#define D_800D1C28_as_u8 (*(u8*)&D_800D1C28)

extern void func_800EF9D0_ovl24(void);

void func_800F04A0_ovl24(u8* arg0) {
    if (D_800F5F7A_ovl24 != 0) {
        func_800EF9D0_ovl24();
    }
    D_800D1C28_as_u8 = 0x7F;
    arg0[1] = 4;
    arg0[2] = 0;
}
#undef D_800D1C28_as_u8

#define D_800F5024_ovl24 D_800F5078_ovl24

#define func_800EFFBC_ovl24 func_800F04EC_ovl24
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

extern s32 get_launch_variant(void);

void func_800F0528_ovl24(u8* a0) {
    u8* p = g_playthrough_state.u;
    u8 v = p[0x26];

    if ((u32)(v - 1) < 8 && ((s8*)p)[0x27] == 0 &&
        !((g_Player.stages_cleared >> ((s8)v - 1)) & 1)) {
        open_message_box(
            D_800F4E90_ovl24[get_launch_variant()][((s8*)p)[0x26] - 1], 0xFF,
            0);
        a0[2]++;
        return;
    }
    a0[1] = 5;
    a0[2] = 0;
}

/* Adapted from mmx6 @c1c892d src/shared/rock_20/func_800EECD8.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800F05FC_ovl24(void* arg0) {
    if (D_80091C44 == 0) {
        M2C_FIELD(arg0, u8*, 2) = (u8)(M2C_FIELD(arg0, u8*, 2) + 1);
    }
}
#undef M2C_FIELD

extern void func_800EEB30_ovl24(void);

void func_800F0628_ovl24(u8* a0) {
    u8* p = g_playthrough_state.u;
    u8 v = p[0x26];

    if ((u32)(v - 1) < 8 && ((s8*)p)[0x27] == 0 &&
        !((g_Player.stages_cleared >> ((s8)v - 1)) & 1)) {
        func_800EEB30_ovl24();
    }
    a0[1] = 5;
    a0[2] = 0;
}

#define D_800F5024_ovl24 D_800F5084_ovl24

#define func_800EFFBC_ovl24 func_800F06A8_ovl24
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

extern void queue_report_scenes_ovl24(u8* p);
extern void func_8001CF5C(void);
extern void func_800F0C00_ovl24(s32 a0, u8 a1, s8 a2);

void func_800F06E4_ovl24(u8* a0) {
    u8* p = g_playthrough_state.u;
    s32 v;

    if (((s8*)p)[0x27] == 1) {
        v = *(u16*)(p + 0x7E) & 0x8000;
        if (v) {
            v = 4;
        } else {
            v = 2;
        }
        a0[0x45] = v;
    }
    queue_report_scenes_ovl24(a0);
    func_8001CF5C();
    g_playthrough_state.u[0x28] = 1;
    func_800F0C00_ovl24((s32)a0, 6, 1);
    func_800F0C00_ovl24((s32)a0, 8, 1);
    func_800F0C00_ovl24((s32)a0, 7, 1);
    func_800F0C00_ovl24((s32)a0, 9, 1);
    func_800F0C00_ovl24((s32)a0, 0xDB, 1);
    D_8009A427 = 0;
    a0[2]++;
}

/* Adapted from mmx6 @c1c892d src/shared/rock_20/func_800EF674.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800F07C4_ovl24(void* arg0) {
    if (g_fade_dir == 0) {
        M2C_FIELD(arg0, s8*, 2) = 1;
    }
}
