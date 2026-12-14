#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl25.h"
#include "mmx5/object.h"
#include "mmx5/ovl24.h"

#define D_800F5024_ovl24 D_800F0734_ovl25

#define func_800EFFBC_ovl24 func_800F0228_ovl25
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

void func_800F0264_ovl25(u8* arg0) {
    Class4Obj* p;

    arg0[1]++;
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x38;
        p->base.unk2 = 1;
        p->ext.class4_ovl25_1.unk54 = D_800D1DB4;
    }
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x38;
        p->base.unk2 = 0;
    }
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x38;
        p->base.unk2 = 9;
    }
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x38;
        p->base.unk2 = 7;
    }
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x38;
        p->base.unk2 = 8;
    }
}

extern void start_fade_out(s8 arg);

void func_800F035C_ovl25(u8* arg0) {
    if (D_800C9320.h != 0) {
        start_fade_out(8);
        arg0[1] = 10;
    } else if (--*(s16*)(arg0 + 4) == 0) {
        arg0[1]++;
    }
}

extern void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800F03C4_ovl25(Ovl25State* arg0) {
    BackgroundObjectsData* p = &background_objects.t;

    *(s32*)((u8*)p + 0x5C) += 0x8000;
    p->unkA0 = 1;
    if (p->unk5E >= 0x1B20) {
        func_8002C3CC(D_800F1EF4_ovl25, D_800F1CF4_ovl25, 0x100, ++arg0->unk4,
                      0x40);
        ((s32(*)())load_palette)(0x90, D_800F1EF4_ovl25, 0x10);
        if (arg0->unk4 >= 0x41) {
            *(s16*)((u8*)p + 0xB2) = 0xA00;
            p->unkF4 = 1;
            arg0->unk4 = 0;
            ((u8*)arg0)[1]++;
        }
    }
}

extern void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800F049C_ovl25(u8* arg0) {
    u8* p;

    p = background_objects.u;
    p[0xA0] = 1;
    *(s32*)(p + 0x5C) += 0x8000;
    func_8002C3CC(D_800F22F4_ovl25, D_800F20F4_ovl25, 0x100,
                  0x40 - ++*(s16*)(arg0 + 4), 0x40);
    ((s32(*)())load_palette)(0xA0, D_800F22F4_ovl25, 0x10);
    if (*(s16*)(arg0 + 4) > 0x40) {
        ((s32(*)())load_palette)(0xA0, D_800F20F4_ovl25, 0x10);
        *(s16*)(arg0 + 4) = 0;
        arg0[1]++;
    }
}

extern void start_fade_out(s8 arg);

void func_800F056C_ovl25(Ovl25State* arg0) {
    BackgroundObjectsData* p = &background_objects.t;

    if (p->unk5E < 0x1C01) {
        p->unkA0 = 1;
        *(s32*)((u8*)p + 0x5C) += 0x8000;
    }
    if (D_800C9320.h != 0) {
        start_fade_out(8);
        ((u8*)arg0)[1] = 10;
    }
}

extern void func_80017D88(void);
extern void create_task(s32, void (*)(void));
extern void close_current_game_thread(void);
extern void func_8001E534(void);

void func_800F05E0_ovl25(void) {
    if (g_fade_dir == 0) {
        D_800D1F28[0] = 3;
        D_800D1F28[1] = 0;
        D_800D1F28[2] = 0;
        D_800D1F28[3] = 0;
        D_800F24F4_ovl25 = 1;
        D_80091D54 = 0;
        func_80017D88();
        create_task(0, func_8001E534);
        close_current_game_thread();
    }
}

/* Adapted from mmx6 @c1c892d src/shared/rock_21/func_800ECAF8.c, AGPL-3.0 (THIRD_PARTY.md). */
#define NULL ((void*)0)

#define NULL ((void*)0)
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_800F0650_ovl25(void* arg0) {
    Class4Obj* temp_v0;

    temp_v0 = func_8002D27C();
    if (temp_v0 != NULL) {
        temp_v0->base.active = 0x41;
        temp_v0->base.id = 0x38;
        temp_v0->base.unk2 = (s8)(M2C_FIELD(arg0, u8*, 2) + 1);
        temp_v0->ext.class4_ovl25_1.unk54 = (s32)M2C_FIELD(arg0, s32*, 0x54);
    }
}
#undef NULL
#undef M2C_FIELD

void func_800F06A8_ovl25(u8* arg0) {
    if (g_scene_page >= 7) {
        arg0[4]++;
    }
}

#define D_800EEBA0_ovl00 func_800F06D8_ovl25
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
