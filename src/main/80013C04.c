#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/version.h"

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern s32 GetTPage(s32 tp, s32 abr, s32 x, s32 y);
extern void SetDrawMode(u8* p, s32 dfe, s32 dtd, s32 tpage, void* tw);

void func_80013C04(u8 a0) {
    u8* poly;
    u8* mode;
    u8* e;
    u8 c;
    u8* ot;
    u32 lo;

    if (a0 != 0 || !(D_8009A420_as_s32 & 0x10)) {
        poly = D_1F800100;
        mode = D_1F800104;
        e = D_8007029C + a0 * 8;
        SetDrawMode(mode, 0, 0, GetTPage(0, 0, 0x380, 0x100), 0);
        poly[3] = 4;
        poly[7] = 0x64;
        *(u16*)(poly + 0x8) = *(u16*)(e + 0);
        *(u16*)(poly + 0xA) = *(u16*)(e + 2);
        poly[0xC] = e[4] << 4;
        poly[0xD] = e[4] & 0xF0;
        c = e[7];
        poly[7] = 0x65;
        *(u16*)(poly + 0xE) = (c & 0xF) | (((c >> 4) + 0x1E0) << 6);
        *(u16*)(poly + 0x10) = e[5] << 4;
        *(u16*)(poly + 0x12) = e[6] << 4;
        lo = (u32)mode & 0xFFFFFF;
        *(u32*)mode = (*(u32*)mode & 0xFF000000) | ((u32)poly & 0xFFFFFF);
        mode += 0xC;
        ot = (u8*)D_8009E794;
        *(u32*)poly =
            (*(u32*)poly & 0xFF000000) | (*(u32*)(ot + 0x80) & 0xFFFFFF);
        poly += 0x14;
        *(u32*)(ot + 0x80) = (*(u32*)(ot + 0x80) & 0xFF000000) | lo;
        D_1F800100 = poly;
        D_1F800104 = mode;
    }
}
#undef D_8009A420_as_s32

extern void func_800176B0(void);
extern void func_80013C04(u8);

#if VERSION < VER_US
#define FUNC_80013D94_ARG u8 arg
#define FUNC_80013D94_LOOP_MAX 3
#define STATE_POINTER_INIT(p) p = g_playthrough_state.s
#else
#define FUNC_80013D94_ARG void
#define FUNC_80013D94_LOOP_MAX 5
#define STATE_POINTER_INIT(p)
#endif

void func_80013D94(FUNC_80013D94_ARG) {
    u8 i;
    s8* p;
    s8 idx;
    u8* q;
    u8* tab;

    ((u8**)&D_1F800000)[0x40] = D_800AA9A8 + D_1F800000 * 0xA000;
    ((u8**)&D_1F800000)[0x41] = D_800C9588 + D_1F800000 * 0x2000;
    STATE_POINTER_INIT(p);
    func_800176B0();
    for (i = 0; i < FUNC_80013D94_LOOP_MAX; i++) {
        func_80013C04(i);
    }
#if VERSION < VER_US
    if (arg != 0) {
        func_80013C04(p[0x44] != 0 ? 4 : 3);
        func_80013C04(5);
        q = D_8007029C;
        tab = D_jp_80071774;
        idx = p[0xC] == 0xC ? 0xB : p[0xC];
        q[0x34] = tab[idx];
        func_80013C04(6);
        if (p[0xC] < 9) {
            func_80013C04(p[0xD] != 0 ? 8 : 7);
        }
    }
#endif
}
#undef FUNC_80013D94_ARG
#undef FUNC_80013D94_LOOP_MAX
#undef STATE_POINTER_INIT

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void start_fade_out(s8 arg);
extern void func_800176B0(void);
extern void func_80013C04(u8);
extern void task_yield(s32);

#if VERSION < VER_US
extern void func_80013D94(u8);
#endif

void func_80013E14(void) {
    s8* p;
    s8* q;
    u8 i;

    start_fade_out(0x10);
    p = (s8*)&D_8009A420_as_s32;
    if (p[4] != 0) {
        do {
#if VERSION < VER_US
            func_80013D94(0);
#else
            ((u8**)&D_1F800000)[0x40] = D_800AA9A8 + D_1F800000 * 0xA000;
            ((u8**)&D_1F800000)[0x41] = D_800C9588 + D_1F800000 * 0x2000;
            func_800176B0();
            for (i = 0; i < 5; i++) {
                func_80013C04(i);
            }
#endif
            task_yield(1);
            q = (s8*)&D_8009A420_as_s32;
        } while (q[4] != 0);
    }
}
