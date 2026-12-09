#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/version.h"

extern HudSlot D_800D1F40[];
extern u8 D_800F50C4_ovl24[];
extern u16 D_800F50D4_ovl24[];
extern u8 D_800F50EC_ovl24[];
extern u8 D_800F5104_ovl24[];
extern Tbl8 D_800F5114_ovl24[];

#if VERSION >= VER_EU
#define FRAMES_PER_HOUR 180000 /* the US 216000 (60 Hz) at 50 Hz */
#else
#define FRAMES_PER_HOUR 216000
#endif
/* the hours row of the play time: JP places its icon and digits apart from US/EU */
#if VERSION < VER_US
#define HOURS_ICON_X 0xC0
#define HOURS_TENS_X 0xB8
#define HOURS_ONES_X 0xC8
#else
#define HOURS_ICON_X 0xC4
#define HOURS_TENS_X 0x94
#define HOURS_ONES_X 0xA4
#endif

static inline void func_800F19F0_ovl24_fill(u8* p, u8 val, s32 n) {
    while (n--) {
        *p++ = val;
    }
}

static inline void func_800F19F0_ovl24_spawn(s8 id, u8 mode, s8 pal, s16 x,
                                             s16 y) {
    HudObjOvl24* p = (HudObjOvl24*)func_8002D27C();
    if (p != 0) {
        p->unk0 = 1;
        p->unk1 = 0x2A;
        p->unk47 = id;
        p->unk2 = mode;
        p->unkA = x;
        p->unkE = y;
        p->unk54 = g_playthrough_state.u[1];
        p->unk55 = D_8009A420[7];
        p->unk56 = pal;
    }
}

void func_800F19F0_ovl24(void) {
    u32 i;
    u8 j;
    u8 cnt;
    s32 n;
    s32 v;
    HudSlot* s;
    u8 zero;

    zero = 0;
    for (i = 0; i < 0x80; i++) {
        s = &D_800D1F40[i];
        if (s->unk1 == 0x2A) {
            func_800F19F0_ovl24_fill((u8*)s, zero, 0x60);
        }
    }

    if (((HudCtx*)D_800E81D8)->unkC->unk0 == 0xFF) {
        func_800F19F0_ovl24_spawn(0x17, 2, 2, 0xC0, 0x78);
        return;
    }

    for (j = 0; j < 8; j++) {
        if (((HudCtx*)D_800E81D8)->unkC->unk4A & D_800F50C4_ovl24[j * 2]) {
            func_800F19F0_ovl24_spawn(D_800F50C4_ovl24[j * 2 + 1], 0, 8,
                                      j * 16 + 0x78, 0x30);
        }
    }
    func_800F19F0_ovl24_spawn(0xC, 0, 2, 0x79, 0x40);
    func_800F19F0_ovl24_spawn(0x31, 0, 2, 0x8C, 0x40);

    cnt = 0;
    for (j = 0; j < 16; j++) {
        if (((HudCtx*)D_800E81D8)->unkC->unk20 & (1 << j)) {
            cnt++;
        }
    }
    if (cnt >= 10) {
        func_800F19F0_ovl24_spawn(cnt / 10 + 2, 1, 0, 0x98, 0x40);
    }
    func_800F19F0_ovl24_spawn(cnt % 10 + 2, 1, 0, 0xA8, 0x40);
    func_800F19F0_ovl24_spawn(0xD, 0, 2, 0xB8, 0x40);
    func_800F19F0_ovl24_spawn(0x31, 0, 2, 0xCC, 0x40);

    cnt = 0;
    for (; j < 32; j++) {
        if (((HudCtx*)D_800E81D8)->unkC->unk20 & (1 << j)) {
            cnt++;
        }
    }
    if (cnt >= 10) {
        func_800F19F0_ovl24_spawn(cnt / 10 + 2, 1, 0, 0xD8, 0x40);
    }
    func_800F19F0_ovl24_spawn(cnt % 10 + 2, 1, 0, 0xE8, 0x40);

    for (j = 0; j < 4; j++) {
        if (((HudCtx*)D_800E81D8)->unkC->unk24 & D_800F50D4_ovl24[j * 3]) {
            func_800F19F0_ovl24_spawn(D_800F50D4_ovl24[j * 3 + 1], 0,
                                      D_800F50D4_ovl24[j * 3 + 2],
                                      j * 32 + 0x80, 0x4F);
        }
    }
    for (j = 0; j < 8; j++) {
        if (((HudCtx*)D_800E81D8)->unkC->unk4A & D_800F50EC_ovl24[j * 3]) {
            func_800F19F0_ovl24_spawn(D_800F50EC_ovl24[j * 3 + 1], 0,
                                      D_800F50EC_ovl24[j * 3 + 2],
                                      j * 16 + 0x79, 0x60);
        }
    }
    for (j = 0; j < 8; j++) {
        if (((HudCtx*)D_800E81D8)->unkC->unk59 & D_800F5104_ovl24[j * 2]) {
            func_800F19F0_ovl24_spawn(D_800F5104_ovl24[j * 2 + 1], 0, 6,
                                      j * 16 + 0x79, 0x70);
        }
    }
    cnt = 0;
    for (j = 0; j < 16; j++) {
        if (((HudCtx*)D_800E81D8)->unkC->unk4 & D_800F5114_ovl24[j].mask) {
            if (cnt < 8) {
                func_800F19F0_ovl24_spawn(D_800F5114_ovl24[j].a, 0,
                                          D_800F5114_ovl24[j].b,
                                          cnt * 16 + 0x79, 0x80);
            }
            cnt++;
        }
    }

    if (((HudCtx*)D_800E81D8)->unkC->unk1 < 5) {
        v = ((HudCtx*)D_800E81D8)->unkC->unkE0;
        if (v <= 0) {
            n = 0;
        } else {
            n = v / FRAMES_PER_HOUR;
            if (v != n * FRAMES_PER_HOUR) {
                n++;
            }
        }
        if (n != 0) {
            func_800F19F0_ovl24_spawn(6, 2, 0, HOURS_ICON_X, 0x8F);
            if (n >= 10) {
                func_800F19F0_ovl24_spawn(n / 10 + 0xD, 2, 2, HOURS_TENS_X,
                                          0x8F);
            }
            func_800F19F0_ovl24_spawn(n % 10 + 0xD, 2, 2, HOURS_ONES_X, 0x8F);
        }
    }

    func_800F19F0_ovl24_spawn(7, 2, 0, 0xA8, 0x9F);
    func_800F19F0_ovl24_spawn(0x18, 2, 3, 0xC8, 0x9F);
    func_800F19F0_ovl24_spawn(((HudCtx*)D_800E81D8)->unkC->unk5B + 0x33, 0, 3,
                              0xE0, 0xA1);
    if (((HudCtx*)D_800E81D8)->unkC->unk1 < 5 ||
        (((HudCtx*)D_800E81D8)->unkC->unkF1 & 0x80)) {
        {
            HudObjOvl24* p = (HudObjOvl24*)func_8002D27C();
            if (p != 0) {
                do {
                    do {
                        p->unk0 = 1;
                        p->unk1 = 0x2A;
                        p->unk47 = 0x19;
                        p->unk2 = 2;
                        p->unkA = 0xF8;
                        p->unkE = 0x9F;
                        p->unk54 = g_playthrough_state.u[1];
                        p->unk55 = D_8009A420[7];
                        p->unk56 = 4;
                    } while (
                        0); // !FAKE: nested: loop depth 2 for the 2 and 0x9F uses (C0360)
                } while (
                    0); // !FAKE: loop depth weights the 2 and 0x9F uses (C0360)
            }
        }
        {
            s8 id = ((HudCtx*)D_800E81D8)->unkC->unk5C + 0x33;
            HudObjOvl24* p = (HudObjOvl24*)func_8002D27C();
            if (p != 0) {
                do {
                    p->unk0 = 1;
                    p->unk1 = 0x2A;
                    p->unk47 = id;
                    p->unk2 = 0;
                    p->unkA = 0x110;
                    p->unkE = 0xA1;
                    p->unk54 = g_playthrough_state.u[1];
                    p->unk55 = D_8009A420[7];
                    p->unk56 = 3;
                } while (0); // !FAKE: loop depth weights the 0xA1 use (C0360)
            }
        }
    }
    func_800F19F0_ovl24_spawn(2, 2, 0, 0x104, 0x2F);
    func_800F19F0_ovl24_spawn(3, 2, 0, 0x114, 0x5F);
    func_800F19F0_ovl24_spawn(4, 2, 0, 0x114, 0x6F);
    func_800F19F0_ovl24_spawn(5, 2, 0, 0x10C, 0x7F);
    func_800F19F0_ovl24_spawn(8, 3, 1, 0xC0, 0x78);
    func_800F19F0_ovl24_spawn(9, 3, 1, 0xC0, 0x78);
    func_800F19F0_ovl24_spawn(0xA, 3, 1, 0xC0, 0x78);
    func_800F19F0_ovl24_spawn(0xB, 3, 1, 0xC0, 0x78);
    func_800F19F0_ovl24_spawn(0xC, 3, 1, 0xC0, 0x78);
}
