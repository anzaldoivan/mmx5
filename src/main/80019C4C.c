#include "types.h"
#include "addr.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/version.h"
#include "include_asm.h"

#include "shared/main/func_80019C4C.c"

void func_80019D24(WeaponObj* o) {
    s32 t;
    s32 c;

    o->unk40 = 0x1F00;
    t = *(s32*)D_801F3000;
    *(s8*)&o->unk14 = -1;
    c = o->base.unk2;
    o->unk16 = 0xFF;
    o->unk15 = 0;
    o->unk42 = 0x7845;
    o->unk3C = t + (s32)D_801F3000;
    switch (c) {
    case 0:
    case 3:
        o->base.unk5 = 0;
        break;
    case 1:
    case 4:
        o->base.unk5 = 1;
        break;
    case 2:
    case 5:
        o->base.unk5 = 2;
        break;
    case 6:
        o->unk47 = 0;
        o->base.unk5 = 3;
        break;
    case 7:
        o->unk47 = 1;
        o->base.unk5 = 3;
        break;
    case 8:
        o->unk47 = 0xD;
        o->base.unk5 = 3;
        break;
    case 9:
        o->unk47 = 0xC;
        o->base.unk5 = 3;
        break;
    }
    o->base.unk4++;
}

#define D_800D1C00_as_Data2 (*(PlaythroughStateData2*)&g_playthrough_state)

void func_80019DF0(WeaponObj* a0) {
    s32 idx = (s8)(a0->base.unk2 / 3);
    s32 v = D_800D1C00_as_Data2.f1B8[idx];

    if (idx != 0) {
        v = -v;
    }
    if (v < 0) {
        a0->unk47 = 14;
        a0->base.on_screen = 1;
    } else {
        a0->base.on_screen = 0;
    }
}
#undef D_800D1C00_as_Data2

#define D_800D1C00_as_Data2 (*(PlaythroughStateData2*)&g_playthrough_state)

void func_80019E58(WeaponObj* p) {
    s32 idx = (s8)(p->base.unk2 / 3);
    s32 v = D_800D1C00_as_Data2.f1B8[idx];

    if (((v < 0) ? -v : v) >= 10) {
        p->unk47 = 3;
        p->base.on_screen = 1;
    } else {
        p->base.on_screen = 0;
    }
}
#undef D_800D1C00_as_Data2

/* Adapted from mmx6 @a8f96d1 src/SLUS_013.95/80018774.c, AGPL-3.0 (THIRD_PARTY.md). */
// clang-format off

#define D_800D1C00_as_X4_EngineObj (*(struct X4_EngineObj*)&g_playthrough_state)

void func_80019ECC(WeaponObj* arg0) {
    s32 v;
    s8 i;
    s8* p;

    i = (s8)(*(u8*)&arg0->base.unk2) / 3;
    p = (s8*)&D_800D1C00_as_X4_EngineObj;
    v = __builtin_abs((p - -i)[0x1B8]);
    arg0->base.on_screen = 1;
    arg0->unk47 = (v % 10) + 2;
}

void func_80019F54(WeaponObj* a0) {
    a0->base.on_screen = 1;
}
#undef D_800D1C00_as_X4_EngineObj


void func_80019F60(WeaponObj* p) {
    D_80070B00[*(s8*)&p->base.unk5](p);
    p->base.x_pos.u.hi = D_80070AD8[p->base.unk2][0];
    p->base.y_pos.u.hi = D_80070AD8[p->base.unk2][1];
}


void func_80019FD0(WeaponObj* arg0) {
    if (g_scene_page == 0) {
        ZeroObjectState();
    } else {
        D_80070B10[(*(signed char*)&arg0->base.unk4)](arg0);
    }
}

#define D_800C931C_as_Pad800218E0 (*(X5Pad*)&g_pad1_buttons)

void func_8001A628(); // unprototyped: EU's definition takes 4 args, US and JP's 2; callers pass 2
void func_8001B268(u32 vol);
void func_8001B2E0(s32 stereo);
s32 func_8001B034(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
int VSync(int mode);
s32 PutDispEnv(void*);
s32 func_8001AAE8(s32, s32);
void func_8001B0E8(void);
void read_pads(void);
void SetDispMask(s32);
void ClearImage(Ovl50Pos*, s32, s32, s32);
s32 DrawSync(s32);
void func_8001B10C(void);
void DrawSyncCallback(void (*)(void));
extern void func_80012BB4(void);


void func_8001A028(u8 arg0) {
    Ovl50Pos rect;
    u8* q;
    s32 done;
    s32 y;
    s32 t;
    u8* p;

    D_800E80B8 = D_800D1F38;
    D_800E80BC = D_800E80B8 + 0x4000;
    D_800E80C0 = D_800E80BC + 0xE000;
    D_800E80C4 = D_800E80C0 + 0xE000;
    func_8001A628(0x140, 0xF0);
    func_8001B268(0x80);
    func_8001B2E0(D_800D1599);
    q = D_80070C34;
    do { // !FAKE: loop-depth fence raises p's weight for s1
        p = q + arg0 * 0xC;
        D_800E80AD = 1;
        done = func_8001B034(*(s32*)p, 1, *(u16*)(p + 4), D_800E80C4,
                             *(u16*)(p + 6), D_800E80BC, D_800E80C0, D_800E80B8,
                             1, 1);
    } while (0);
    D_800E80B0 = 0;
    while (done == 0) {
        {
            VSync(0);
            PutDispEnv(&g_draw_info_buffers[D_800E80B0].dispenv);
            y = 0;
            t = D_800E80B0 ^ 1;
            D_800E80B0 = t;
            if (t != 0) {
                y = 0xF0;
            }
            done = func_8001AAE8(0, y);
            func_8001B0E8();
            read_pads();
            if (D_800C931C_as_Pad800218E0.unk4 & *(u16*)(p + 0xA)) {
                done = 1;
            }
        }
    }
    SetDispMask(0);
    rect.unk0 = 0;
    rect.unk2 = 0;
    rect.unk4 = 0x1E0;
    rect.unk6 = 0x1E0;
    ClearImage(&rect, 0, 0, 0);
    DrawSync(0);
    func_8001B10C();
    g_draw_info_buffers[0].dispenv = D_800E80D0[0];
    g_draw_info_buffers[1].dispenv = D_800E80D0[1];
    D_800E80B0 ^= 1;
    PutDispEnv(&g_draw_info_buffers[D_800E80B0].dispenv);
    DrawSync(0);
    DrawSyncCallback(func_80012BB4);
}
#undef D_800C931C_as_Pad800218E0

#define D_800C931C_as_Pad800218E0 (*(X5Pad*)&g_pad1_buttons)

void func_8001A628(); // unprototyped: EU's definition takes 4 args, US and JP's 2; callers pass 2
void func_8001B268(u32 vol);
void func_8001B2E0(s32 stereo);
s32 func_8001B034(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
int VSync(int mode);
s32 PutDispEnv(void*);
s32 func_8001AAE8(s32, s32);
void func_8001B0E8(void);
void read_pads(void);
void SetDispMask(s32);
void ClearImage(Ovl50Pos*, s32, s32, s32);
s32 DrawSync(s32);
void func_8001B10C(void);


#if VERSION < VER_US
#define DISPLAY_FILE_ID 0xB4
#else
#define DISPLAY_FILE_ID 0xAC
#endif

void func_8001A30C(void) {
    Ovl50Pos rect = {0, 0, 0x1E0, 0xF0};
    s32 done;
    s32 y;
    s32 t;
    u8* p;
    u8* q;
    X5Pad* pad;

    D_800E80B8 = 0x80105000;
    D_800E80BC = 0x80109000;
    D_800E80C0 = 0x80117000;
    D_800E80C4 = 0x80125000;
    func_8001A628(0x140, 0xF0);
    func_8001B268(0x80);
    func_8001B2E0(1);
    D_800E80AD = 1;
    p = D_80070C34;
    done =
        func_8001B034(DISPLAY_FILE_ID, 1, *(u16*)(p + 4), D_800E80C4,
                      *(u16*)(p + 6), D_800E80BC, D_800E80C0, D_800E80B8, 1, 1);
    D_800E80B4 = 0;
    while (done == 0) {
        y = 0;
        t = D_800E80B4 ^ 1;
        D_800E80B4 = t;
        if (t != 0) {
            y = 0xF0;
        }
        done = func_8001AAE8(0, y);
        func_8001B0E8();
        VSync(0);
        read_pads();
        pad = &D_800C931C_as_Pad800218E0;
        q = D_80070C34;
        if (pad->unk4 & *(u16*)(q + 0xA)) {
            done = 1;
        }
        PutDispEnv(&g_draw_info_buffers[D_800E80B4].dispenv);
    }
    rect.unk0 = 0;
    rect.unk2 = 0;
    rect.unk4 = 0x1E0;
    rect.unk6 = 0x1E0;
    ClearImage(&rect, 0, 0, 0);
    DrawSync(0);
    func_8001B10C();
    SetDispMask(0);
    D_800C931C_as_Pad800218E0.unk4 = 0;
    g_draw_info_buffers[0].dispenv = D_800E80D0[0];
    *(u16*)&D_800C931C_as_Pad800218E0 = 0;
    g_draw_info_buffers[1].dispenv = D_800E80D0[1];
    D_800E80B4 ^= 1;
    PutDispEnv(&g_draw_info_buffers[D_800E80B4].dispenv);
    DrawSync(0);
    VSync(0);
    DrawSync(0);
}
#undef D_800C931C_as_Pad800218E0
#undef DISPLAY_FILE_ID

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001ACC4.c, AGPL-3.0 (THIRD_PARTY.md). */

int VSync(int mode);
void ResetGraph(s32);
void SetDispMask(s32);
s32 DrawSync(s32);
void ClearImage(Ovl50Pos*, s32, s32, s32);
void SetDefDispEnv(DISPENV*, s32, s32, s32, s32);

#if VERSION >= VER_EU
void func_8001A628(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Ovl50Pos rect;

    D_800E80D0[0] = g_draw_info_buffers[0].dispenv;
    D_800E80D0[1] = g_draw_info_buffers[1].dispenv;
    ResetGraph(0);
    rect.unk0 = 0;
    rect.unk2 = 0;
    rect.unk4 = 0x1E0;
    rect.unk6 = 0x1E0;
    VSync(0);
    ClearImage(&rect, 0, 0, 0);
    DrawSync(0);
    SetDispMask(1);
    SetDefDispEnv(&g_draw_info_buffers[0].dispenv, 0, 0, arg0, arg1);
    SetDefDispEnv(&g_draw_info_buffers[1].dispenv, 0, 0xF0, arg0, arg1);
    {
        // !FAKE: pins one to $3; gcc 2.7.2 picks $2 and a different store order without it (byte mismatch)
        register s32 one asm("$3") = 1;
        g_draw_info_buffers[1].dispenv.isrgb24 = one;
        g_draw_info_buffers[0].dispenv.isrgb24 = one;
    }
    g_draw_info_buffers[1].dispenv.isinter = 0;
    g_draw_info_buffers[0].dispenv.isinter = 0;
    g_draw_info_buffers[1].dispenv.screen.x = 0;
    g_draw_info_buffers[0].dispenv.screen.x = 0;
    g_draw_info_buffers[1].dispenv.screen.y = 0x1C;
    g_draw_info_buffers[0].dispenv.screen.y = 0x1C;
    g_draw_info_buffers[1].dispenv.screen.h = 0xF0;
    g_draw_info_buffers[0].dispenv.screen.h = 0xF0;
    g_draw_info_buffers[1].dispenv.screen.w = 0;
    g_draw_info_buffers[0].dispenv.screen.w = 0;
}
#else
void func_8001A628(s32 arg0, s32 arg1) {
    Ovl50Pos rect;

    D_800E80D0[0] = g_draw_info_buffers[0].dispenv;
    D_800E80D0[1] = g_draw_info_buffers[1].dispenv;
    ResetGraph(0);
    rect.unk0 = 0;
    rect.unk2 = 0;
    rect.unk4 = 0x1E0;
    rect.unk6 = 0x1E0;
    VSync(0);
    ClearImage(&rect, 0, 0, 0);
    DrawSync(0);
    SetDispMask(1);
    SetDefDispEnv(&g_draw_info_buffers[0].dispenv, 0, 0, arg0, arg1);
    SetDefDispEnv(&g_draw_info_buffers[1].dispenv, 0, 0xF0, arg0, arg1);
    {
        // !FAKE: pins one to $3; gcc 2.7.2 allocates another register without it (byte mismatch)
        register s32 one asm("$3") = 1;
        g_draw_info_buffers[1].dispenv.isrgb24 = one;
        g_draw_info_buffers[0].dispenv.isrgb24 = one;
    }
    g_draw_info_buffers[1].dispenv.isinter = 0;
    g_draw_info_buffers[0].dispenv.isinter = 0;
}
#endif
