#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/version.h"
#include "mmx5/object.h"

extern u8 D_80070DAC[];
extern u16 D_80070DBC[];
extern u8 D_80070DD4[];
extern u8 D_80070DEC[];
extern View8001B984Row8 D_80070DFC[];
extern D_800E81E4_t8001C904* D_800E81E4;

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

static inline void func_8001B984_fill(u8* p, s32 v, s32 n) {
    while (n--) {
        *p++ = v;
    }
}

static inline void func_8001B984_spawn(s8 type, s8 b2, s8 z, s16 x, s16 y) {
    View8001B984Obj* p = (View8001B984Obj*)func_8002D27C();

    if (p != 0) {
        p->active = 1;
        p->unk1 = 0x2A;
        p->unk47 = type;
        p->unk2 = b2;
        p->unkA = x;
        p->unkE = y;
        p->unk54 = g_playthrough_state.u[1];
        p->unk55 = D_8009A420[7];
        p->unk56 = z;
    }
}

void func_8001B984(void) {
    u32 k;
    s32 z;
    View8001B984Obj* t;
    D_800E81E4_t8001C904* o;
    View8001B984Blk* g;
    View8001B984Blk* b;
    View8001B984Blk* r;
    View8001B984Row8* e;
    u8 i;
    u8 n;
    s32 v;
    s32 w;
    s32 d;

    z = 0;
    for (k = 0; k < 0x80; k++) {
        t = (View8001B984Obj*)&D_800D1F40.d27c[k];
        if (t->unk1 == 0x2A) {
            func_8001B984_fill((u8*)t, z, 0x60);
        }
    }
    g = (View8001B984Blk*)D_800E81D8;
    if (g->unkC->pad0 == 0xFF) {
        func_8001B984_spawn(0x17, 2, 2, 0xC0, 0x78);
        return;
    }
    for (i = 0; i < 8; i++) {
        View8001B984Blk* b = (View8001B984Blk*)D_800E81D8;

        if (b->unkC->beaten_stages & D_80070DAC[i * 2]) {
            func_8001B984_spawn(D_80070DAC[i * 2 + 1], 0, 8, i * 16 + 0x78,
                                0x30);
        }
    }
    func_8001B984_spawn(0xC, 0, 2, 0x79, 0x40);
    func_8001B984_spawn(0x31, 0, 2, 0x8C, 0x40);
    n = 0;
    for (i = 0; i < 0x10; i++) {
        w = 1 << i;
        if (D_800E81E4->heart_tanks_owned & w) {
            n++;
        }
    }
    if (n >= 10) {
        func_8001B984_spawn(n / 10 + 2, 1, 0, 0x98, 0x40);
    }
    func_8001B984_spawn(n % 10 + 2, 1, 0, 0xA8, 0x40);
    func_8001B984_spawn(0xD, 0, 2, 0xB8, 0x40);
    func_8001B984_spawn(0x31, 0, 2, 0xCC, 0x40);
    n = 0;
    for (; i < 0x20; i++) {
        w = 1 << i;
        if (D_800E81E4->heart_tanks_owned & w) {
            n++;
        }
    }
    if (n >= 10) {
        func_8001B984_spawn(n / 10 + 2, 1, 0, 0xD8, 0x40);
    }
    func_8001B984_spawn(n % 10 + 2, 1, 0, 0xE8, 0x40);
    for (i = 0; i < 4; i++) {
        View8001B984Blk* b = (View8001B984Blk*)D_800E81D8;

        if (b->unkC->sub_tanks_owned & D_80070DBC[i * 3]) {
            func_8001B984_spawn(D_80070DBC[i * 3 + 1], 0, D_80070DBC[i * 3 + 2],
                                i * 32 + 0x80, 0x4F);
        }
    }
    for (i = 0; i < 8; i++) {
        View8001B984Blk* b = (View8001B984Blk*)D_800E81D8;

        if (b->unkC->beaten_stages & D_80070DD4[i * 3]) {
            func_8001B984_spawn(D_80070DD4[i * 3 + 1], 0, D_80070DD4[i * 3 + 2],
                                i * 16 + 0x79, 0x60);
        }
    }
    for (i = 0; i < 8; i++) {
        View8001B984Blk* b = (View8001B984Blk*)D_800E81D8;

        if (b->unkC->armor_parts_owned & D_80070DEC[i * 2]) {
            func_8001B984_spawn(D_80070DEC[i * 2 + 1], 0, 6, i * 16 + 0x79,
                                0x70);
        }
    }
    n = 0;
    for (i = 0; i < 0x10; i++) {
        View8001B984Blk* b = (View8001B984Blk*)D_800E81D8;

        if (b->unkC->parts_owned & D_80070DFC[i].mask) {
            e = &D_80070DFC[i];
            if (n < 8) {
                func_8001B984_spawn(e->type, 0, e->z, n * 16 + 0x79, 0x80);
            }
            n++;
        }
    }
    b = (View8001B984Blk*)D_800E81D8;
    o = b->unkC;
    if (o->stage_select_status < 5) {
        v = o->time_left;
        if (v <= 0) {
            d = 0;
        } else {
            d = v / FRAMES_PER_HOUR;
            if (v % FRAMES_PER_HOUR != 0) {
                d++;
            }
        }
        if (d != 0) {
            func_8001B984_spawn(6, 2, 0, HOURS_ICON_X, 0x8F);
            if (d >= 10) {
                func_8001B984_spawn(d / 10 + 0xD, 2, 2, HOURS_TENS_X, 0x8F);
            }
            func_8001B984_spawn(d % 10 + 0xD, 2, 2, HOURS_ONES_X, 0x8F);
        }
    }
    func_8001B984_spawn(7, 2, 0, 0xA8, 0x9F);
    func_8001B984_spawn(0x18, 2, 3, 0xC8, 0x9F);
    r = (View8001B984Blk*)D_800E81D8;
    func_8001B984_spawn(r->unkC->hunter_rank_x + 0x33, 0, 3, 0xE0, 0xA1);
    {
        D_800E81E4_t8001C904* o5;

        do {     // !FAKE: loop notes weight the r refs (s1 order)
            do { // !FAKE: r weighs above b2
                o5 = r->unkC;
            } while (0); // !FAKE:
        } while (0); // !FAKE:
        if (o5->stage_select_status < 5 || (o5->launch_mode & 0x80)) {
            View8001B984Obj* q5;
            u8* c5;
            s8 t5;
            u8 k5;

            {
                View8001B984Obj* q8;
                u8* c8;
                u8 k8;
                s32 v8; /* one local for the type and x values: both take v0, 0x2A keeps v1 */

                q8 = (View8001B984Obj*)func_8002D27C();
                if (q8 != 0) {
                    q8->active = 1;
                    k8 = 0x2A;
                    do { // !FAKE: fence orders the type store first
                        v8 = 0x19;
                        q8->unk47 = v8;
                    } while (0); // !FAKE:
                    do { // !FAKE: fence orders the x store second
                        v8 = 0xF8;
                        q8->unkA = v8;
                    } while (0); // !FAKE:
                    do { // !FAKE: loop notes weight the b2/y refs (s2/s3 order)
                        do { // !FAKE: y weighs above 0xA1
                            c8 = g_playthrough_state.u + 1;
                            q8->unk1 = k8;
                            do { // !FAKE: b2 weighs above y
                                q8->unk2 = 2;
                            } while (0); // !FAKE:
                            q8->unkE = 0x9F;
                        } while (0); // !FAKE:
                    } while (0); // !FAKE:
                    q8->unk54 = *c8;
                    q8->unk55 = D_8009A420[7];
                    q8->unk56 = 4;
                }
            }
            t5 = r->unkC->hunter_rank_zero + 0x33;
            q5 = (View8001B984Obj*)func_8002D27C();
            if (q5 != 0) {
                q5->active = 1;
                k5 = 0x2A;
                do { // !FAKE: loop notes weight the y refs (s4/s5 order)
                    q5->unkA = 0x110;
                    c5 = g_playthrough_state.u + 1;
                    q5->unk1 = k5;
                    q5->unk47 = t5;
                    q5->unk2 = 0;
                    q5->unkE = 0xA1;
                } while (0); // !FAKE:
                q5->unk54 = *c5;
                q5->unk55 = D_8009A420[7];
                q5->unk56 = 3;
            }
        }
    }
    func_8001B984_spawn(2, 2, 0, 0x104, 0x2F);
    func_8001B984_spawn(3, 2, 0, 0x114, 0x5F);
    func_8001B984_spawn(4, 2, 0, 0x114, 0x6F);
    func_8001B984_spawn(5, 2, 0, 0x10C, 0x7F);
    func_8001B984_spawn(8, 3, 1, 0xC0, 0x78);
    func_8001B984_spawn(9, 3, 1, 0xC0, 0x78);
    func_8001B984_spawn(0xA, 3, 1, 0xC0, 0x78);
    func_8001B984_spawn(0xB, 3, 1, 0xC0, 0x78);
    func_8001B984_spawn(0xC, 3, 1, 0xC0, 0x78);
}
