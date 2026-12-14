#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/version.h"

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void init_system(void);
extern int VSync(int mode);
extern void PutDispEnv(void* env);
extern void PutDrawEnv(void* env);
extern void DrawOTag(void* ot);
extern void ClearOTagR(void* ot, s32 n);
extern void func_800120F8(void);
extern void func_80017C94(void);
extern s32 func_800178C8(void);
extern void read_pads(void);
extern void clear_vram_rect_ptrs(void);
extern void func_80012C34(void);
extern void func_80015B78(void);
extern s32 DrawSync(s32);
extern void load_vram_rect_ptrs(void);
extern void func_80017484(void);
extern void func_800289D8(void);
extern void func_80012824(void);
extern void func_80012A84(void);

#if VERSION < VER_US
extern s32 CdInit(void);
extern void func_jp_80011EB8(void);
extern void func_jp_80011F24(s32);
#endif

void main(void) {
    s32 idx;
    u8* e;
    u32* q;
    u32 t;

#if VERSION < VER_US
    while (CdInit() != 1) {
    }
    VSync(3);
    func_jp_80011EB8();
    func_jp_80011F24(0);
#endif
    init_system();
    while (1) {
        VSync(0);
        PutDispEnv(&D_8009E794->dispenv);
        PutDrawEnv(&D_8009E794->drawenv);
        DrawOTag(&D_8009E794->ot + 0xF);
        idx = D_1F800000 ^ 1;
        D_1F800000 = idx;
        D_8009E794 = &g_draw_info_buffers[idx];
        ClearOTagR(&D_8009E794->ot, 0x10);
        func_800120F8();
        e = (u8*)D_8009E794;
        q = &D_800D51C8[D_1F800000].tag;
        t = *(u32*)(e + 0xA4) & 0xFFFFFF;
        *q =
            (*q & 0xFF000000) |
            (t &
             0xFFFFFF); // !FAKE: second mask mirrors the addPrim bitfield insert order
        *(u32*)(e + 0xA4) = (*(u32*)(e + 0xA4) & 0xFF000000) |
                            ((u32)(D_800D51C8 + D_1F800000) & 0xFFFFFF);
        D_800D5188[D_1F800000].tag = (D_800D5188[D_1F800000].tag & 0xFF000000) |
                                     (*(u32*)(e + 0xA4) & 0xFFFFFF);
        *(u32*)(e + 0xA4) = (*(u32*)(e + 0xA4) & 0xFF000000) |
                            ((u32)(D_800D5188 + D_1F800000) & 0xFFFFFF);
        func_80017C94();
        func_800178C8();
        read_pads();
        clear_vram_rect_ptrs();
        D_8009A420_as_s32++;
        func_80012C34();
        func_80015B78();
        (&D_1F800000)[0x1C] = VSync(1);
        DrawSync(0);
        load_vram_rect_ptrs();
        func_80017484();
        func_800289D8();
        DrawSync(0);
        (&D_1F800000)[0x1F] = (&D_1F800000)[0x1D];
        func_80012824();
        func_80012A84();
    }
}
#undef D_8009A420_as_s32

extern void SetDrawOffset(DR_MODE*, s16*);
extern void SetDrawArea(DR_MODE*, s16*);

void func_80011FD4(s8 arg0, s8 arg1) {
    s16 rect[4];
    s16 ofs[4];
    s32 v;
    s32 v2;

    D_8006FAE0.h[0] = arg0;
    D_8006FAE0.h[1] = arg1;
    ofs[0] = (s8)g_playthrough_state.u[0x1B8];
    ofs[2] = (s8)g_playthrough_state.u[0x1B8];
    ofs[1] = (s8)g_playthrough_state.u[0x1B9];
    ofs[3] = (s8)g_playthrough_state.u[0x1B9] + 0xF0;
    SetDrawOffset(D_800D5188, &ofs[0]);
    SetDrawOffset(&D_800D5188[1], &ofs[2]);
    v = (s8)g_playthrough_state.u[0x1B8];
    if (v < 0) {
        rect[0] = 0;
        rect[2] = v + 0x140;
    } else {
        rect[0] = v;
        rect[2] = 0x140 - v;
    }
    v2 = (s8)g_playthrough_state.u[0x1B9];
    if (v2 < 0) {
        rect[1] = 0;
        rect[3] = v2 + 0xF0;
    } else {
        rect[1] = v2;
        rect[3] = 0xF0 - v2;
    }
    SetDrawArea(D_800D51C8, rect);
    rect[1] += 0xF0;
    SetDrawArea(&D_800D51C8[1], rect);
}

u8 D_800D5120[24];
u8 D_800D5138[72];

void func_800120F8(void) {
    u8* g;

    g = g_playthrough_state.u;
    if (((s8*)g)[0x1B8] != 0) {
        u8* p;
        u8* q;

        p = D_800D5120 + D_1F800000 * 0x30;
        p[3] = 5;
        p[7] = 0x28;
        p[4] = 0;
        p[5] = 0;
        p[6] = 0;
        if (((s8*)g)[0x1B8] > 0) {
            *(s16*)(p + 0x8) = 0;
            *(s16*)(p + 0xA) = 0;
            *(s16*)(p + 0xC) = (s8)g[0x1B8];
            *(s16*)(p + 0xE) = 0;
            *(s16*)(p + 0x10) = 0;
            *(s16*)(p + 0x12) = 0xF0;
            *(s16*)(p + 0x14) = (s8)g[0x1B8];
            *(s16*)(p + 0x16) = 0xF0;
        } else {
            *(s16*)(p + 0x8) = ((s8*)g)[0x1B8] + 0x140;
            *(s16*)(p + 0xA) = 0;
            *(s16*)(p + 0xC) = 0x140;
            *(s16*)(p + 0xE) = 0;
            *(s16*)(p + 0x10) = (s8)g[0x1B8] + 0x140;
            *(s16*)(p + 0x12) = 0xF0;
            *(s16*)(p + 0x14) = 0x140;
            *(s16*)(p + 0x16) = 0xF0;
        }
        q = D_8009E794;
        *(u32*)p = (*(u32*)p & 0xFF000000) | (*(u32*)(q + 0xA8) & 0xFFFFFF);
        *(u32*)(q + 0xA8) =
            (*(u32*)(q + 0xA8) & 0xFF000000) | ((u32)p & 0xFFFFFF);
    }
    g = g_playthrough_state.u;
    if (((s8*)g)[0x1B9] != 0) {
        u8* p;
        u8* q;

        p = D_800D5138 + D_1F800000 * 0x30;
        p[3] = 5;
        p[7] = 0x28;
        p[4] = 0;
        p[5] = 0;
        p[6] = 0;
        if (((s8*)g)[0x1B9] > 0) {
            *(s16*)(p + 0x8) = 0;
            *(s16*)(p + 0xA) = 0;
            *(s16*)(p + 0xC) = 0x140;
            *(s16*)(p + 0xE) = 0;
            *(s16*)(p + 0x10) = 0;
            *(s16*)(p + 0x12) = (s8)g[0x1B9];
            *(s16*)(p + 0x14) = 0x140;
            *(s16*)(p + 0x16) = (s8)g[0x1B9];
        } else {
            *(s16*)(p + 0x8) = 0;
            *(s16*)(p + 0xA) = (s8)g[0x1B9] + 0xF0;
            *(s16*)(p + 0xC) = 0x140;
            *(s16*)(p + 0xE) = (s8)g[0x1B9] + 0xF0;
            *(s16*)(p + 0x10) = 0;
            *(s16*)(p + 0x12) = 0xF0;
            *(s16*)(p + 0x14) = 0x140;
            *(s16*)(p + 0x16) = 0xF0;
        }
        q = D_8009E794;
        *(u32*)p = (*(u32*)p & 0xFF000000) | (*(u32*)(q + 0xA8) & 0xFFFFFF);
        *(u32*)(q + 0xA8) =
            (*(u32*)(q + 0xA8) & 0xFF000000) | ((u32)p & 0xFFFFFF);
    }
}
