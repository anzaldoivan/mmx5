#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/object.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/sound.h"
#include "mmx5/title.h"

extern void func_80017348(u8* a0, s32 a1, s32 a2);
extern void func_80021F64(void);
extern void func_80022084(void);
extern void func_800221B0(void);
extern void func_800222D0(void);
extern void update_class3_objects(void);
extern void func_800224F8(void);
extern void update_main_objects(void);
extern void func_8002272C(void);
extern void update_layer_objects(void);
extern void func_80022960(void);
extern void func_80022EDC(void);
extern void update_trails(void);
extern void func_80022F90(void);
extern void func_8002A440(void);
extern void func_8002A4E4(void);
extern void func_8002A554(void);
extern void func_8002AE50(void);
extern void func_8002BD8C(void);
extern void func_8002C2C0(void);
extern void func_8002F338(u16 v, u8* p, s32 n);
extern void apply_slow_motion(void);

void run_demo_frame(void) {
    PlayerObj* p = &g_Player;
    u16 v = 0xE10;
    s32 n;

    {
        // !FAKE: pin keeps the old value out of v0, as the target allocates it
        register u16 old asm("$3") = p->pad_held;
        p->unk7E = old;
    }
    n = D_801F6000;
    if (n != 0xE10) {
        // !FAKE: pin keeps the table base in v1, as the target allocates it
        register u16* tbl asm("$3") = D_801F6384;
        v = tbl[n];
        p->pad_held = v;
        D_801F6000++;
    } else {
        p->pad_held = 0;
    }
    do {
        p->pad_pressed = p->pad_held & (p->pad_held ^ p->unk7E);
    } while (0); // !FAKE: fence keeps the a1 copy after the store
    func_8002F338(v, p, n);
    func_80022960();
    apply_slow_motion();
    func_80022084();
    update_layer_objects();
    func_80021F64();
    func_800221B0();
    func_800222D0();
    func_800224F8();
    update_main_objects();
    func_8002272C();
    func_8002AE50();
    update_class3_objects();
    func_8002FB58(&g_Player);
    func_8002A440();
    func_8002A4E4();
    func_8002A554();
    func_8002C2C0();
    func_8002BD8C();
    func_80022EDC();
    update_trails();
    func_80022F90();
    func_80017348(&g_Player, 0x140, 0);
}

#define D_800D1C00_as_Blk1BC (*(PlaythroughStateBlk*)&g_playthrough_state)

void func_80023728(void) {
    u8* p = 0x801F61C8;

    D_800D1C00_as_Blk1BC = *(PlaythroughStateBlk*)p;
}
#undef D_800D1C00_as_Blk1BC

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

#define D_800D1C00_as_Blk1BC (*(PlaythroughStateBlk*)&g_playthrough_state)

void func_80023788(void) {
    u8* p = 0x801F6000;

    *(s32*)(p + 0) = 0;
    *(s32*)(p + 4) = D_8009A420_as_s32;
    *(u16*)(p + 8) = D_80093F70;
    *(PlaythroughStateBlk*)(p + 0xC) = D_800D1C00_as_Blk1BC;
}
#undef D_8009A420_as_s32
#undef D_800D1C00_as_Blk1BC

void func_80023808(void) {
    if (D_801F6000 != 0xE10) {
        D_801F6384[D_801F6000] = g_Player.pad_held;
        D_801F6000++;
    }
}

#define D_800EEC60_ovl00 func_80023854
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

static inline void func_8002385C_tail(u8* g) {
    if ((s8)g_playthrough_state.u[0xC] == 0xB) {
        *(s16*)(g + 0xA) = 1;
    } else {
        *(s16*)(g + 0xA) = 50;
    }
    g[0xD] = 0;
}

#if VERSION < VER_US
#define ID_OFFSET(id) ((u16*)D_1F800048)[id]
#define OBJ_START_Y (-0x78)
#else
#define ID_OFFSET(id) ((s32*)D_1F800048)[id]
#define OBJ_START_Y (-0x5C)
#endif

void open_message_box(s32 a0, s32 a1, s32 a2) {
    u16 id = a0;
    u8 arg1 = a1;
    u8 flag = a2;
    u8* g = D_80091C38;
    u8 st;
    u8* p;
    u16* src;
    u16* dst;
    s32 i;
    s8 k;
    u8 c;
    u8* base;
    Class6Obj* q;
    u8** tbl;

    st = g[0xC];
    if (st != 0) {
        if (st == 0x80) {
            *(u16*)(g + 0x10) = id | 0x8000;
            return;
        }
        p = D_800E8518;
        if (p != 0 && ((s8*)p)[1] == 0x16) {
            p[0] = 0;
            D_800E8518[3] = 0;
        }
        p = D_800E851C;
        if (p != 0 && ((s8*)p)[1] == 0x16) {
            p[0] = 0;
            D_800E851C[3] = 0;
        }
        p = D_800E8524;
        if (p != 0 && ((s8*)p)[1] == 0x16) {
            p[0] = 0;
            D_800E8524[3] = 0;
        }
        p = D_800E8520;
        if (p != 0 && ((s8*)p)[1] == 0x16) {
            p[0] = 0;
            D_800E8520[3] = 0;
        }
        p = D_800E852C;
        if (p != 0 && ((s8*)p)[1] == 0x16) {
            p[0] = 0;
            D_800E852C[3] = 0;
        }
        p = D_800E8528;
        if (p != 0 && ((s8*)p)[1] == 0x16) {
            p[0] = 0;
            D_800E8528[3] = 0;
        }
        g[0xC] = 0x80;
        *(s16*)(g + 0xA) = 50;
        g[0xD] = 4;
        *(u16*)(g + 0x10) = id | 0x8000;
        return;
    }
    {
        u8 ff = 0xFF;
        *(s16*)(g + 0x10) = 0;
        D_800E8530 = ff;
    }
    D_800E8514 = 0;
    D_800E8518 = 0;
    D_800E851C = 0;
    D_800E8520 = 0;
    D_800E8524 = 0;
    D_800E8528 = 0;
    D_800E852C = 0;
    g[0xC] = 0x80;
    g[0xE] = 0;
    if (flag) {
        *(s16*)(g + 0xA) = 60;
        g[0xD] = 6;
        return;
    }
    {
        u8 a = g_playthrough_state.u[0x24];
        u8 b = g_playthrough_state.u[0x1F];
        dst = D_800E8540.h;
        g_playthrough_state.u[0x1F] = 0;
        g_playthrough_state.u[0x24] = 0;
        D_800E8581 = a;
        D_800E8580 = b;
    }
    if ((s8)g_playthrough_state.u[0xC] != 0xD) {
        src = (u16*)(D_1F800028 + 0x2A0);
    } else {
        src = (u16*)(D_1F800028 + 0x7C0);
    }
    for (i = 0; i < 32; i++) {
        *dst++ = *src++;
    }
    src = D_80070474;
    if ((s8)g_playthrough_state.u[0xC] != 0xD) {
        load_palette(0x15, src, 2);
    } else {
        load_palette(0x3E, src, 2);
    }
    if (!(D_800E8530 & 0x80)) {
        u8** e = &D_800E8534;
        c = D_800E8530;
        tbl = D_800715E4;
        k = g_playthrough_state.u[0x44];
        *e = tbl[k] + c * 6;
        if (k == 0) {
            src = D_80071754;
            dst = (u16*)(D_1F800028 + ((*e)[3] * 128 + 0x360));
            for (i = 0; i < 16; i++) {
                *dst++ = *src++;
            }
        }
    }
    *(u8**)g = D_1F800048 + ID_OFFSET(id);
    *(u16*)(g + 4) = **(u16**)g;
    *(s16*)(g + 6) = OBJ_START_Y;
    *(s16*)(g + 8) = 0x1D;
    g[0xF] = 1;
    D_800E8538 = 0;
    if ((s8)g_playthrough_state.u[0xC] != 0xB) {
        if ((s8)g_playthrough_state.u[0xC] != 0xF) {
            q = alloc_class6_slot();
            if (q != 0) {
                (*(s8*)&q->base.active) = -0x65;
                q->base.id = 2;
                q->base.unk2 = 0;
                q->ext.class6_main_1.unk48 = 0;
                if (!(*(u16*)(g + 4) & 0x800)) {
                    if (D_800E8530 == 0x80) {
                        q->ext.class6_main_1.unk48 = 0x38;
                    }
                } else if (D_800E8530 == 0xFF) {
                    q->ext.class6_main_1.unk48 = 0x78;
                } else {
                    q->ext.class6_main_1.unk48 = 0x70;
                }
            }
        }
        func_8002385C_tail(g);
        return;
    }
    func_8002385C_tail(g);
}
#undef ID_OFFSET
#undef OBJ_START_Y

extern void func_8002414C(TitleArg* o);

static inline void func_80023CC0_clr(u8** pp) {
    u8* p = *pp;

    if (p != 0 && ((s8*)p)[1] == 0x16) {
        p[0] = 0;
        (*pp)[3] = 0;
    }
}

#if VERSION < VER_US
#define FUNC_80023CC0_X6 (-0x78)
#else
#define FUNC_80023CC0_X6 (-0x5C)
#endif

void func_80023CC0(u8* o) {
    switch (o[0xD]) {
    case 0:
        if (--*(s16*)(o + 0xA) == 0) {
            o[0xC] = 1;
            o[0xD] = 1;
        }
        break;
    case 1:
        func_8002414C((TitleArg*)o);
        break;
    case 2:
        if (D_800C9320.u != 0) {
            o[0xF] = 0;
        }
        if (--*(s16*)(o + 0xA) == 0) {
            o[0xD] = 1;
        }
        break;
    case 3:
        if (D_800C9320.u != 0) {
            func_80023CC0_clr(&D_800E851C);
            if (*(u16*)(o + 0x4) & 0x8000) {
                func_80023CC0_clr(&D_800E8518);
                func_80023CC0_clr(&D_800E8524);
                func_80023CC0_clr(&D_800E852C);
                func_80023CC0_clr(&D_800E8520);
                func_80023CC0_clr(&D_800E8528);
                *(s16*)(o + 0xA) = 0x32;
                o[0xD] = 4;
                o[0xC] = 0x80;
            } else {
                D_800E8538 = 0;
                o[0xC] = 1;
                *(s16*)(o + 0x6) = FUNC_80023CC0_X6;
                *(s16*)(o + 0x8) = 0x1D;
                o[0xE]++;
                func_8002414C((TitleArg*)o);
            }
        }
        break;
    case 4:
        if (--*(s16*)(o + 0xA) == 0) {
            if ((s8)g_playthrough_state.u[0xC] != 0xD) {
                load_palette(0x15, D_800E8540.u, 2);
            } else {
                load_palette(0x3E, D_800E8540.u, 2);
            }
            g_playthrough_state.u[0x24] = D_800E8581;
            g_playthrough_state.u[0x1F] = D_800E8580;
            func_80023CC0_clr(&D_800E8514);
            func_80023CC0_clr(&D_800E8518);
            func_80023CC0_clr(&D_800E851C);
            func_80023CC0_clr(&D_800E8524);
            func_80023CC0_clr(&D_800E8520);
            func_80023CC0_clr(&D_800E852C);
            func_80023CC0_clr(&D_800E8528);
            o[0xE] = 0;
            o[0xD] = 5;
            o[0xC] = 0;
        }
        break;
    case 5:
        break;
    case 6:
        if (--*(s16*)(o + 0xA) == 0) {
            o[0xC] = 0;
        }
        break;
    }
}
#undef FUNC_80023CC0_X6

/* the text cursor: JP glyphs are 16 wide and its lines start further left */
#if VERSION < VER_US
#define TEXT_LINE_X -0x78
#define TEXT_CHAR_W 0x10
#else
#define TEXT_LINE_X -0x5C
#define TEXT_CHAR_W 10
#endif

void func_8002414C(TitleArg* o) {
#if VERSION >= VER_US
    s32 done;
#endif
    Class4Obj* p;
    s32 i;
    u16 f;
    s32 c;

#if VERSION >= VER_US
    done = 0;
#endif
    do {
        o->unk4.h = *o->unk0;
        if ((o->unk4.h & 0x1FF) != 0x1FF) {
            if (D_800E8538 == 0 && D_800E8518 == 0) {
                p = (Class4Obj*)func_8002D27C();
                if (p != 0) {
                    D_800E8518 = (u8*)p;
                    p->base.active = 9;
                    p->base.id = 0x16;
                    p->base.unk2 = 0;
                    p->ext.class4_main_1.unk16 = 0x10;
                    p->ext.class4_main_1.unk40 = 0x1F00;
                    p->ext.class4_main_1.unk3C = &D_800E8380;
                    if (g_playthrough_state.s[0xC] == 0xD) {
                        p->ext.class4_main_1.unk42 = 0x78CE;
                    } else {
                        p->ext.class4_main_1.unk42 = 0x7845;
                    }
                    p->ext.class4_main_1.unk14 = -1;
                    if (g_playthrough_state.s[0xC] == 0xB) {
                        p->base.x_pos.val = 0x980000;
                    } else {
                        p->base.x_pos.val = 0xA00000;
                    }
                    if (!(o->unk4.h & 0x800)) {
                        if (D_800E8530 == 0x80) {
                            p->base.y_pos.val = 0x380000;
                        } else {
                            p->base.y_pos.val = 0;
                        }
                    } else if (D_800E8530 == 0xFF) {
                        p->base.y_pos.val = 0x780000;
                    } else {
                        p->base.y_pos.val = 0x700000;
                    }
                    c = g_playthrough_state.s[0xC];
                    if (c == 0xB) {
                        p->base.y_pos.val = 0x840000;
                    } else if (c == 0xF) {
                        p->base.y_pos.val = 0x540000;
                    }
                    p->ext.class4_main_1.unk47 = 0;
                    p->ext.class4_main_1.unk15 = 0;
                }
                D_800E8380.unk2 = 1;
            }
            i = D_800E8538;
            D_800E8380.unk4[i][0] = 0;
            D_800E8380.unk4[i][1] = o->unk4.b;
            D_800E8380.unk4[i][2] = o->unk6.b;
            D_800E8380.unk4[i][3] = o->unk8.b;
            D_800E8538++;
            D_800E8380.unk0 = D_800E8538;
        }
#if VERSION >= VER_US
        else {
            done = 1;
        }
#endif
        o->unk0++;
        if (o->unk4.h & 0x4000) {
            o->unk6.h = TEXT_LINE_X;
            o->unk8.h += 0x12;
        } else {
            o->unk6.h += TEXT_CHAR_W;
        }
        if (o->unkF == 0) {
            o->unk4.h &= 0xEFFF;
        }
    } while ((o->unk4.h & 0xB000) == 0);

#if VERSION >= VER_US
    if (!done) {
        play_sound(0, 0xE, 0);
    }
#else
    play_sound(0, 0xE, 0);
#endif
    f = o->unk4.h;
    if ((f & 0xB000) == 0x1000) {
        if (D_800C9320.u != 0) {
            if (o->unkF != 0) {
                o->unkF--;
            }
        }
        o->unkA = 4;
        o->unkD = 2;
    } else {
        o->unkF = 2;
        if (f & 0x2000) {
            p = (Class4Obj*)func_8002D27C();
            if (p != 0) {
                D_800E851C = (u8*)p;
                p->base.active = 9;
                p->base.id = 0x16;
                p->base.unk2 = 1;
                p->ext.class4_main_1.unk16 = 0x10;
                p->ext.class4_main_1.unk40 = 0x1FFF;
                p->ext.class4_main_1.unk3C = D_8007174C;
                if (g_playthrough_state.s[0xC] == 0xD) {
                    p->ext.class4_main_1.unk42 = 0x78CE;
                } else {
                    p->ext.class4_main_1.unk42 = 0x7845;
                }
                p->ext.class4_main_1.unk14 = -1;
                p->base.x_pos.i.hi = 0x98;
                if (!(o->unk4.h & 0x800)) {
                    if (D_800E8530 == 0x80) {
                        p->base.y_pos.i.hi = 0x85;
                    } else {
                        p->base.y_pos.i.hi = 0x4D;
                    }
                    p->base.y_pos.i.hi += 4;
                } else if (D_800E8530 == 0xFF) {
                    p->base.y_pos.i.hi = 0xC9;
                } else {
                    p->base.y_pos.i.hi = 0xBD;
                }
                c = g_playthrough_state.s[0xC];
                if (c == 0xB) {
                    p->base.y_pos.i.hi = 0xD5;
                } else if (c == 0xF) {
                    p->base.y_pos.i.hi = 0xA5;
                }
                p->ext.class4_main_1.unk47 = 0;
                p->ext.class4_main_1.unk15 = 0;
                p->ext.class4_main_1.unk54 = 0;
                p->ext.class4_main_1.unk56 = 0x20;
            }
        }
        o->unkC = 0xFF;
        o->unkD = 3;
    }
}
#undef TEXT_LINE_X
#undef TEXT_CHAR_W

#if VERSION >= VER_EU
#define TIME_LIMIT 0x2BF200 /* 16 h in 50 Hz frames */
#define TIME_STEP 360000
#else
#define TIME_LIMIT 0x34BC00 /* 16 h in 60 Hz frames */
#define TIME_STEP 432000
#endif

void func_80024548(s32 arg0) {
    PlayerObj* q = &g_Player;
    u8* p = g_playthrough_state.u;
    s32 i;
    s32 t;
    s16 v;
    u8* r;
    s32 bits;

    if (arg0 == 0 || p[0xA0] == 0) {
        p[0xC0] = 1;
        return;
    }
    v = 0;
    if (arg0 < 0) {
        p[0xC0] = 0x60;
        p[0xA2] = 0x7F;
        return;
    }
    i = 0;
    r = p + 0xAA;
    arg0 = 0x10000;
    bits = q->stages_cleared;
    do {
        if ((bits >> i) & 1) {
            s32 old = arg0;
            arg0 += 0x10000;
            v = old >> 16;
        }
        i++;
    } while (i < 8);
    t = TIME_LIMIT - *(s32*)(p + 0xAC);
    if (t < 0) {
        t = 0;
    }
    v = v + t / TIME_STEP * 2;
    v += (s16)D_800717EC[r[(s8)(u8)q->character]];
    if (v < 0x5F) {
        p[0xC0] = v + 1;
    } else {
        p[0xC0] = 0x60;
    }
    v = v + (s8)p[0xA2];
    if (v >= 0x80) {
        p[0xA2] = 0x7F;
        return;
    }
    p[0xA2] = v;
}
#undef TIME_LIMIT
#undef TIME_STEP

u8 D_8009A3B8[96];

extern void func_80025828(void);
extern void func_800272FC(void);
extern s32 func_800306E0(u8* a0);
extern void func_80024C60(Class4Obj* a0);
extern void func_80027370(u8* p);
extern void func_8002553C(u8* a0);
extern void func_80025240(u8* a0);
extern void func_80024B88(void);

void func_80024698(void) {
    s8* p;
    PlayerObj* pl;
    s16 save;
    s32 kind;

    D_1F800124 = 0;
    ((u8**)&D_1F800000)[0x40] = D_800AA9A8 + D_1F800000 * 0xA000;
    ((u8**)&D_1F800000)[0x41] = D_800C9588 + D_1F800000 * 0x2000;
    ((u8**)&D_1F800000)[0x42] = D_800E8588 + D_1F800000 * 0x400;
    ((u8**)&D_1F800000)[0x43] = D_800E8D88 + D_1F800000 * 0x200;
    ((u8**)&D_1F800000)[0x44] = D_800E9188 + D_1F800000 * 0xB4;
    if (D_8009A428 == 0) {
        func_80025828();
    }
    func_800272FC();

    pl = &g_Player;
    if (pl->unk3 != 0) {
        kind = pl->action;
        save = pl->x_pos.i.hi;
        if (kind == 0x1B || (kind == 0x3D && func_800306E0(pl) == 0x2E)) {
            if (pl->character == 0) {
                if (pl->facing == 0x40) {
                    pl->x_pos.i.hi++;
                }
            } else if (pl->facing == 0) {
                pl->x_pos.i.hi++;
            }
        }
        func_80024C60((Class4Obj*)pl);
        if (pl->character == 0 && (u8)(pl->armor - 1) < 4) {
            func_80027370(pl);
        }
        pl->x_pos.i.hi = save;
    }
    if (pl->character == 0) {
        p = (s8*)D_800942A8.u;
        if (p[3] != 0) {
            func_80024C60((Class4Obj*)p);
        }
        p += 0x50;
        if (p[3] != 0) {
            func_80024C60((Class4Obj*)p);
        }
        p += 0x50;
        if (p[3] != 0) {
            func_80024C60((Class4Obj*)p);
        }
    }
    for (p = (s8*)D_8009A3B8; p >= (s8*)D_8009A3B8 - 0xC0; p -= 0x60) {
        if (p[3] != 0) {
            func_80024C60((Class4Obj*)p);
        }
    }
    if ((s8)D_80093E10[0] != 0 && (s8)D_80093E10[3] == 1) {
        func_80024C60((Class4Obj*)D_80093E10);
    }
    for (p = (s8*)D_80092090; p < (s8*)D_80092090 + 0x1D40; p += 0x9C) {
        if (p[3] != 0) {
            func_80024C60((Class4Obj*)p);
        }
    }
    for (p = (s8*)D_80098120.u; p < (s8*)D_80098120.u + 0x1380; p += 0x9C) {
        if (p[3] != 0) {
            func_80024C60((Class4Obj*)p);
        }
    }
    for (p = (s8*)g_projectiles.u; p < (s8*)g_projectiles.u + 0x1380;
         p += 0x9C) {
        if (p[3] != 0) {
            func_80024C60((Class4Obj*)p);
        }
    }
    for (p = (s8*)D_80094398.u; p < (s8*)D_80094398.u + 0x2A00; p += 0x70) {
        if (p[3] != 0) {
            func_80024C60((Class4Obj*)p);
        }
    }
    for (p = (s8*)g_class4_slots.u; p < (s8*)g_class4_slots.u + 0x2900;
         p += 0xA4) {
        if (p[3] != 0) {
            func_80024C60((Class4Obj*)p);
        }
    }
    for (p = (s8*)D_800D1F40.u; p < (s8*)D_800D1F40.u + 0x3000; p += 0x60) {
        if (p[3] != 0) {
            func_80024C60((Class4Obj*)p);
        }
    }
    for (p = (s8*)D_800994A0.u; p < (s8*)D_800994A0.u + 0xC00; p += 0x60) {
        if (p[3] != 0) {
            func_80024C60((Class4Obj*)p);
        }
    }
    p = (s8*)D_800D1DC0.u;
    if (p[3] != 0) {
        func_80024C60((Class4Obj*)p);
    }
    p += 0xB0;
    if (p[3] != 0) {
        func_80024C60((Class4Obj*)p);
    }
    for (p = (s8*)D_8009F9A0.u; p < (s8*)D_8009F9A0.u + 0x1800; p += 0x60) {
        if (p[3] != 0) {
            if (((u8*)p)[0] & 2) {
                func_8002553C((u8*)p);
            } else {
                func_80025240((u8*)p);
            }
        }
    }
    func_80024B88();
}

#define func_80019C4C func_80024B88
#include "shared/main/func_80019C4C.c"
#undef func_80019C4C

void func_80024C60(Class4Obj* a0) {
    s16 x;
    s16 y;
    TitlePoly* poly;
    FadeTaskMode* tpage;
    TitleFrame* frames;
    TitlePiece* f;
    TitleFrame* e;
    struct X4_DrawInfo* ot;
    s32 n;
    s32 idx;
    u8 flip;
    u16 base;
    u16 cbase;
    s32 layer;
    s32 hi;
    u32 t;
    s32 lo;

    if (D_1F800124 < 1000) {
        idx = a0->ext.class4_main_1.unk14;
        if (idx < 0) {
            x = a0->base.x_pos.i.hi;
            y = a0->base.y_pos.i.hi;
        } else {
            x = a0->base.x_pos.i.hi - background_objects.bg[idx].x_pos.i.hi;
            y = a0->base.y_pos.i.hi - background_objects.bg[idx].y_pos.i.hi;
        }
        poly = (TitlePoly*)D_1F800100;
        tpage = (FadeTaskMode*)D_1F800104;
        frames = a0->ext.class4_main_1.unk3C;
        flip = a0->ext.class4_main_1.unk15;
        e = &frames[a0->ext.class4_main_1.unk47];
        n = e->h.lo;
        f = &frames[e->h.hi].p;
        base = a0->ext.class4_main_1.unk40;
        cbase = a0->ext.class4_main_1.unk42;
        for (; n != 0; poly++, tpage++, n--, f++) {
            u8 ur;
            u8 attr;
            s16 x0;
            s16 x1;
            s16 y0;
            s16 y1;
            u16 tile;
            u16 q;
            u16 clut;
            u8 ul;
            u8 vt;
            u8 vb;
            u32 tp;

            if (D_1F800124 >= 1000) {
                return;
            }
            D_1F800124++;
            x0 = f->x;
            attr = f->attr;
            if (flip == 0) {
                x1 = x0 + 16;
            } else {
                x1 = -x0;
                x0 = -(x0 + 16);
            }
            x0 = x0 + x;
            x1 = x1 + x;
            y0 = y + f->y;
            y1 = y0 + 16;
            tile = ((attr & 3) << 8) | f->tile;
            tile += base;
            if ((a0->base.active & 0x60) == 0x60) {
                q = tile / 160;
                tile = (q << 8) + tile % 160 + 0x710;
            } else if (a0->base.active & 0x40) {
                q = tile / 176;
                tile = (q << 8) + tile % 176 + 0x600;
            } else if (a0->base.active & 0x20) {
                q = tile / 80;
                tile = (q << 8) + tile % 80 + 0x5B0;
            }
            if (cbase & 0x8000) {
                clut = 0x7840;
            } else {
                clut = cbase + ((attr & 0xC) >> 2);
                if (clut & 0x30) {
                    clut += 0x30;
                }
            }
            if (!(attr & 0x80)) {
                vt = tile & 0xF0;
                if ((attr & 0x40) == flip) {
                    poly->tag.b[3] = 3;
                    poly->code = 0x7C;
                    poly->code |= 1;
                    if (a0->base.active & 0x10) {
                        poly->code |= 2;
                    } else {
                        poly->code &= ~2;
                    }
                    poly->u0 = tile << 4;
                    poly->clut = clut;
                    poly->x0 = x0;
                    poly->y0 = y0;
                    poly->v0 = vt;
                    tp = (tile >> 8) | 0xE1000020;
                    tpage->tag.b[3] = 1;
                    tpage->code = tp;
                    t = (u32)poly & 0xFFFFFF;
                    // !FAKE: redundant second mask of the addPrim insert (C0290)
                    tpage->tag.word =
                        (tpage->tag.word & 0xFF000000) | (t & 0xFFFFFF);
                    t = (u32)(tpage + 1) & 0xFFFFFF;
                    // !FAKE: redundant second mask of the addPrim insert (C0290)
                    poly->tag.word =
                        (poly->tag.word & 0xFF000000) | (t & 0xFFFFFF);
                    continue;
                }
                poly->tag.b[3] = 9;
                poly->code = 0x2C;
                poly->code |= 1;
                if (a0->base.active & 0x10) {
                    poly->code |= 2;
                } else {
                    poly->code &= ~2;
                }
                poly->tpage = (tile >> 8) | 0x20;
                poly->clut = clut;
                ur = (tile << 4) - 1;
                ul = ur + 16;
                if (ur == 0xFF) {
                    ur = 0;
                    x1--;
                }
                vb = vt + 16;
                if (vb == 0) {
                    vb = 0xFF;
                    y1--;
                }
                poly->x0 = x0;
                poly->y0 = y0;
                poly->x1 = x1;
                poly->y1 = y0;
                poly->x2 = x0;
                poly->y2 = y1;
                poly->x3 = x1;
                poly->y3 = y1;
                poly->u0 = ul;
                poly->v0 = vt;
                poly->u1 = ur;
                poly->v1 = vt;
                poly->u2 = ul;
                poly->v2 = vb;
                poly->u3 = ur;
                poly->v3 = vb;
                tp = 0xE1000020;
                tpage->tag.b[3] = 1;
                tpage->code = tp;
                t = (u32)poly & 0xFFFFFF;
                // !FAKE: redundant second mask of the addPrim insert (C0290)
                tpage->tag.word =
                    (tpage->tag.word & 0xFF000000) | (t & 0xFFFFFF);
                t = (u32)(tpage + 1) & 0xFFFFFF;
                // !FAKE: redundant second mask of the addPrim insert (C0290)
                poly->tag.word = (poly->tag.word & 0xFF000000) | (t & 0xFFFFFF);
                continue;
            } else {
                poly->tag.b[3] = 9;
                poly->code = 0x2C;
                poly->code |= 1;
                if (a0->base.active & 0x10) {
                    poly->code |= 2;
                } else {
                    poly->code &= ~2;
                }
                poly->tpage = (tile >> 8) | 0x20;
                poly->clut = clut;
                vb = (tile & 0xF0) - 1;
                vt = vb + 16;
                if (vb == 0xFF) {
                    vb = 0;
                    y1--;
                }
                if ((attr & 0x40) == flip) {
                    ul = tile << 4;
                    ur = ul + 16;
                    if (ur == 0) {
                        ur = 0xFF;
                        x1--;
                    }
                } else {
                    ur = (tile << 4) - 1;
                    ul = ur + 16;
                    if (ur == 0xFF) {
                        ur = 0;
                        x1--;
                    }
                }
                poly->x0 = x0;
                poly->y0 = y0;
                poly->x1 = x1;
                poly->y1 = y0;
                poly->x2 = x0;
                poly->y2 = y1;
                poly->x3 = x1;
                poly->y3 = y1;
                poly->u0 = ul;
                poly->v0 = vt;
                poly->u1 = ur;
                poly->v1 = vt;
                poly->u2 = ul;
                poly->v2 = vb;
                poly->u3 = ur;
                poly->v3 = vb;
                tp = 0xE1000020;
                tpage->tag.b[3] = 1;
                tpage->code = tp;
                t = (u32)poly & 0xFFFFFF;
                // !FAKE: redundant second mask of the addPrim insert (C0290)
                tpage->tag.word =
                    (tpage->tag.word & 0xFF000000) | (t & 0xFFFFFF);
                t = (u32)(tpage + 1) & 0xFFFFFF;
                // !FAKE: redundant second mask of the addPrim insert (C0290)
                poly->tag.word = (poly->tag.word & 0xFF000000) | (t & 0xFFFFFF);
            }
        }
        layer = a0->ext.class4_main_1.unk16;
        if ((u8)layer == 0xFF) {
            ot = D_8009E794;
            poly[-1].tag.word =
                (poly[-1].tag.word & 0xFF000000) | ((&ot->ot)[2] & 0xFFFFFF);
            (&ot->ot)[2] =
                ((&ot->ot)[2] & 0xFF000000) | ((u32)D_1F800104 & 0xFFFFFF);
        } else {
            hi = (u8)layer >> 4;
            lo = layer & 7;
            D_80091C50[D_1F800000][hi][lo]->tag =
                (D_80091C50[D_1F800000][hi][lo]->tag & 0xFF000000) |
                ((u32)D_1F800104 & 0xFFFFFF);
            D_80091C50[D_1F800000][hi][lo] = (X4_P_TAG*)(poly - 1);
        }
        D_1F800100 = (u8*)poly;
        D_1F800104 = (u8*)tpage;
    }
}

extern s32 GetTPage(s32 tp, s32 abr, s32 x, s32 y);

void func_80025240(u8* a0) {
    s32 code;
    s16 x;
    s16 y;
    u8* poly;
    u8* tpage;
    s32 layer;
    u8 c;
    s32 hi;
    s32 lo;
    struct X4_DrawInfo* ot;
    s32 idx;

    if (D_1F800124 < 1000) {
        D_1F800124++;
        idx = ((s8*)a0)[0x37];
        if (idx < 0) {
            x = *(s16*)(a0 + 0xA);
            y = *(s16*)(a0 + 0xE);
        } else {
            x = *(s16*)(a0 + 0xA) - background_objects.bg[idx].x_pos.i.hi;
            y = *(s16*)(a0 + 0xE) - background_objects.bg[idx].y_pos.i.hi;
        }
        tpage = D_1F800104;
        poly = D_1F800100;
        poly[3] = 5;
        poly[7] = 0x28;
        code = a0[0] & 0x10;
        if (code != 0) {
            code = 0x2A;
        } else {
            code = 0x28;
        }
        poly[7] = code;
        *(s16*)(poly + 0x8) = x + *(s16*)(a0 + 0x16);
        *(s16*)(poly + 0xA) = y + *(s16*)(a0 + 0x1A);
        *(s16*)(poly + 0xC) = x + *(s16*)(a0 + 0x1E);
        *(s16*)(poly + 0xE) = y + *(s16*)(a0 + 0x22);
        *(s16*)(poly + 0x10) = x + *(s16*)(a0 + 0x2E);
        *(s16*)(poly + 0x12) = y + *(s16*)(a0 + 0x32);
        *(s16*)(poly + 0x14) = x + *(s16*)(a0 + 0x26);
        *(s16*)(poly + 0x16) = y + *(s16*)(a0 + 0x2A);
        c = *(u16*)(a0 + 0x34) & 0x1F;
        poly[4] = (c << 3) + (c >> 2);
        c = (*(u16*)(a0 + 0x34) >> 5) & 0x1F;
        poly[5] = (c << 3) + (c >> 2);
        c = *(u16*)(a0 + 0x34) >> 10;
        poly[6] = (c << 3) + (c >> 2);
        tpage[3] = 1;
        *(u32*)(tpage + 4) =
            (GetTPage(0, ((s8*)a0)[0] >> 5, 0, 0) & 0x9FF) | 0xE1000000;
        layer = a0[0x36];
        if ((u8)layer == 0xFF) {
            ot = D_8009E794;
            *(u32*)D_1F800100 =
                (*(u32*)D_1F800100 & 0xFF000000) | ((&ot->ot)[2] & 0xFFFFFF);
            (&ot->ot)[2] =
                ((&ot->ot)[2] & 0xFF000000) | ((u32)D_1F800104 & 0xFFFFFF);
        } else {
            hi = (u8)layer >> 4;
            lo = layer & 0xF;
            D_80091C50[D_1F800000][hi][lo]->tag =
                (D_80091C50[D_1F800000][hi][lo]->tag & 0xFF000000) |
                ((u32)tpage & 0xFFFFFF);
            *(u32*)tpage = (*(u32*)tpage & 0xFF000000) | ((u32)poly & 0xFFFFFF);
            D_80091C50[D_1F800000][hi][lo] = (X4_P_TAG*)poly;
        }
        D_1F800100 += 0x28;
        D_1F800104 += 8;
    }
}

extern s32 GetTPage(s32 tp, s32 abr, s32 x, s32 y);

void func_8002553C(u8* a0) {
    s32 code;
    s16 x;
    s16 y;
    u8* poly;
    u8* tpage;
    u8* p;
    s32 layer;
    s32 hi;
    s32 lo;
    s32 idx;

    if (D_1F800124 < 1000) {
        D_1F800124++;
        idx = ((s8*)a0)[0x37];
        if (idx < 0) {
            x = *(s16*)(a0 + 0xA);
            y = *(s16*)(a0 + 0xE);
        } else {
            x = *(s16*)(a0 + 0xA) - background_objects.bg[idx].x_pos.i.hi;
            y = *(s16*)(a0 + 0xE) - background_objects.bg[idx].y_pos.i.hi;
        }
        tpage = D_1F800104;
        poly = D_1F800100;
        poly[3] = 8;
        poly[7] = 0x38;
        code = a0[0] & 0x10;
        if (code != 0) {
            code = 0x3A;
        } else {
            code = 0x38;
        }
        poly[7] = code;
        *(s16*)(poly + 0x8) = x + *(s16*)(a0 + 0x16);
        *(s16*)(poly + 0xA) = y + *(s16*)(a0 + 0x1A);
        *(s16*)(poly + 0x10) = x + *(s16*)(a0 + 0x1E);
        *(s16*)(poly + 0x12) = y + *(s16*)(a0 + 0x22);
        *(s16*)(poly + 0x18) = x + *(s16*)(a0 + 0x2E);
        *(s16*)(poly + 0x1A) = y + *(s16*)(a0 + 0x32);
        *(s16*)(poly + 0x20) = x + *(s16*)(a0 + 0x26);
        *(s16*)(poly + 0x22) = y + *(s16*)(a0 + 0x2A);
        p = &D_80071374[*(u16*)(a0 + 0x34) * 12];
        poly[4] = *p++;
        poly[5] = *p++;
        poly[6] = *p++;
        poly[0xC] = *p++;
        poly[0xD] = *p++;
        poly[0xE] = *p++;
        poly[0x1C] = *p++;
        poly[0x1D] = *p++;
        poly[0x1E] = *p++;
        poly[0x14] = *p++;
        poly[0x15] = *p++;
        poly[0x16] = *p++;
        tpage[3] = 1;
        *(u32*)(tpage + 4) =
            (GetTPage(0, ((s8*)a0)[0] >> 5, 0, 0) & 0x9FF) | 0xE1000000;
        layer = a0[0x36];
        hi = (u8)layer >> 4;
        lo = layer & 0xF;
        D_80091C50[D_1F800000][hi][lo]->tag =
            (D_80091C50[D_1F800000][hi][lo]->tag & 0xFF000000) |
            ((u32)tpage & 0xFFFFFF);
        *(u32*)tpage = (*(u32*)tpage & 0xFF000000) | ((u32)poly & 0xFFFFFF);
        D_80091C50[D_1F800000][hi][lo] = (X4_P_TAG*)poly;
        D_1F800100 += 0x28;
        D_1F800104 += 8;
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_80025A74(HudObj* arg0);
extern void func_80025D94(HudObj* arg0);
extern void func_80026080(s32 arg0, u8 arg1);
extern void func_800262D8(u8* arg0, s32 arg1);

void func_80025828(void) {
    PlayerObj* o;
    u8* g;
    u32 lv;
    s32 snd;
    s32 q;

    o = &g_Player;
    g = g_playthrough_state.u;
    if (*(s8*)(g + 0x1F) != 0) {
        func_800262D8(o, 0);
        if (o->character == 0) {
            func_80025A74((HudObj*)o);
        } else {
            func_80025D94((HudObj*)o);
        }
        if ((s8)g_playthrough_state.u[0xC] != 0 &&
            (s8)g_playthrough_state.u[0xC] != 0x16) {
            if (++D_800E92F0 >= 0x12) {
                D_800E92F0 = 0;
            }
            lv = o->unkFB & 0x7F;
            if (lv < 10) {
                snd = 0x80;
            } else if (lv < 20) {
                snd = 0x82;
            } else if (lv < 31) {
                snd = 0x84;
            } else {
                snd = 0x86;
            }
            if (D_800E92F0 >= 9) {
                snd = (s16)(snd + 1);
            }
            if (lv == 31) {
                if (D_8009A420_as_s32 & 4) {
                    func_80026080(10, snd);
                }
            } else {
                func_80026080(10, snd);
            }
        }
        if (*(s8*)(g + 0x24) != 0) {
            snd = g_playthrough_state.u[0xC0];
            q = snd / 10;
            func_80026080(14, q + 0x3B);
            func_80026080(15, snd - q * 10 + 0x3B);
            func_800262D8(*(void**)(g + 0x20), 1);
            if (*(s8*)(g + 0x25) == 0) {
                snd = (*(s8*)(g + 0xA2) - 0x20) / 2 + 0xA3;
                if (snd >= 0xD4) {
                    snd = 0xD3;
                }
                func_80026080(7, snd);
            } else if (*(s8*)(g + 0x25) == 1) {
                snd = (*(s8*)(g + 0xA2) - 0x20) / 2;
                if (snd >= 0x31) {
                    snd = 0x30;
                }
                func_80026080(0x10, snd);
            } else {
                func_80026080(0x11, 0xA2);
            }
        }
    }
}
#undef D_8009A420_as_s32

void func_80026080(s32, u8);
void func_800266D4(s16, s16, s16, s16, s32, u32, s32);
s32 get_weapon_energy_cost(void*, s8);
#define D_800D1C00_as_D1C00 (*(PlaythroughStateData*)&g_playthrough_state)

void func_80025A74(HudObj* arg0) {
    s32 val;
    s8 n;

    if (arg0->unk93 == 0) {
        val = (s8)D_800D1C00_as_D1C00.unk45;
        func_80026080(3, val / 10 + 0x3B);
        func_80026080(4, val % 10 + 0x3B);
    } else {
        val = arg0->unkA8[arg0->unk93];
        val = (s16)(val / get_weapon_energy_cost(arg0, arg0->unk94));
        func_80026080(0xB, val / 100 + 0x3B);
        func_80026080(0xC, (s16)(val % 100) / 10 + 0x3B);
        func_80026080(0xD, val % 10 + 0x3B);
    }
    n = arg0->unk93;
    if (n != 0) {
        func_80026080(5, D_8007182C[n - 1]);
        n = arg0->unk93;
        if (n != 0) {
            val = (s16)(arg0->unkA8[n] / 6);
            if (val == 0 && arg0->unkA8[n] != 0) {
                val = 1;
            }
            func_800266D4(0x1F, 0x22, 0x50 - val, 0x50, 2,
                          (s16)(arg0->unk148 / 6), val);
            if (arg0->unk93 != 0) {
                val = (s16)(((s16)(arg0->unk148 / 6) - 0x30) / 2 + 0x99);
                if (val >= 0xA2) {
                    val = 0xA1;
                }
                func_80026080(2, val);
            }
        }
    }
    val = (D_800D1C00_as_D1C00.unk47[g_Player.character] - 0x20) / 2 + 0x88;
    if (val >= 0x99) {
        val = 0x98;
    }
    func_80026080(0, val);
}
#undef D_800D1C00_as_D1C00

void func_80026080(s32, u8);
void func_800266D4(s16, s16, s16, s16, s32, u32, s32);
s32 get_weapon_energy_cost(void*, s8);
#define D_800D1C00_as_D1C00 (*(PlaythroughStateData*)&g_playthrough_state)

void func_80025D94(HudObj* arg0) {
    s32 val;

    if (arg0->unk93 == 0) {
        val = (s8)D_800D1C00_as_D1C00.unk45;
        func_80026080(3, val / 10 + 0x3B);
        func_80026080(4, val % 10 + 0x3B);
    } else {
        val = arg0->unkA8[arg0->unk93];
        val = (s16)(val / get_weapon_energy_cost(arg0, arg0->unk93));
        func_80026080(0xB, val / 100 + 0x3B);
        func_80026080(0xC, (s16)(val % 100) / 10 + 0x3B);
        func_80026080(0xD, val % 10 + 0x3B);
        func_80026080(5, D_80071834[arg0->unk93 - 1]);
        val = (s16)(arg0->unkA8[arg0->unk93] / 6);
        func_800266D4(0x1F, 0x22, 0x50 - val, 0x50, 2, (s16)(arg0->unk148 / 6),
                      val);
        val = (s16)(((s16)(arg0->unk148 / 6) - 0x30) / 2 + 0x99);
        if (val >= 0xA2) {
            val = 0xA1;
        }
        func_80026080(2, val);
    }
    val = (D_800D1C00_as_D1C00.unk47[g_Player.character] - 0x20) / 2 + 0x88;
    if (val >= 0x99) {
        val = 0x98;
    }
    func_80026080(0, val);
}
#undef D_800D1C00_as_D1C00

void func_80026080(s32 arg0, u8 arg1) {
    u8 code;
    u8* base;
    u8* h;
    u8* e;
    u8* p;
    u8* q;
    struct X4_DrawInfo* g;
    s32 n;
    u16 z;
    u16 r;
    s16 x;
    s16 y;
    u8 b0;
    u16 d;
    u16 v;
    u32 t;

    if (arg0 == 0x10) {
        base = D_1F80001C.bytes + *(s32*)(D_1F80001C.bytes + 0x5C);
    } else {
        base = D_1F80001C.bytes + *(s32*)(D_1F80001C.bytes + 4);
    }
    h = base + arg1 * 4;
    n = *(u16*)h;
    p = ((u8**)&D_1F800100)[2];
    q = ((u8**)&D_1F800100)[3];
    e = base + *(u16*)(h + 2) * 4;
    z = D_8007183C[arg0][2];
    if (n != 0) {
        do {
            x = D_8007183C[arg0][0] + (s8)e[2];
            y = D_8007183C[arg0][1] + (s8)e[3];
            b0 = e[0];
            if (arg0 == 14 || arg0 == 15) {
                y += ((g_playthrough_state.s[0xA2] - 0x20) >> 1) * 2;
            }
            d = (b0 & 3) << 8;
            code = 0x7D;
            d = e[1] | d;
            p[7] = code;
            *(s16*)(p + 8) = x;
            *(s16*)(p + 0xA) = y;
            *(s16*)(p + 0xE) = z + ((b0 & 0xC) >> 2);
            p[3] = 3;
            e += 4;
            n--;
            r = d / 80;
            v = (r << 8) + d % 80 + 0x5B0;
            p[0xC] = v << 4;
            p[0xD] = v & 0xF0;
            q[3] = 1;
            *(u32*)(q + 4) = (v >> 8) | 0xE1000000;
            t = (u32)p & 0xFFFFFF;
            *(u32*)q =
                (*(u32*)q & 0xFF000000) |
                (t &
                 0xFFFFFF); // !FAKE: redundant second mask keeps the addPrim insert order (C0290)
            t = (u32)(q + 8) & 0xFFFFFF;
            *(u32*)p = (*(u32*)p & 0xFF000000) | t;
            q += 8;
            p += 0x10;
        } while (n != 0);
    }
    g = D_8009E794;
    *(u32*)(p - 0x10) =
        (*(u32*)(p - 0x10) & 0xFF000000) | ((&g->ot)[3] & 0xFFFFFF);
    (&g->ot)[3] =
        ((&g->ot)[3] & 0xFF000000) | ((u32)((u8**)&D_1F800100)[3] & 0xFFFFFF);
    ((u8**)&D_1F800100)[2] = p;
    ((u8**)&D_1F800100)[3] = q;
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_800266D4(s16, s16, s16, s16, s32, u32, s32);
#define D_800D1C00_as_D1C00 (*(PlaythroughStateData*)&g_playthrough_state)

void func_800262D8(u8* arg0, s32 arg1) {
    s32 w;
    s32 t;
    s32 k;
    s16 b;
    s16 a;
    s32 v;
    s32 lo;

    v = arg0[0x5C] & 0x7F;
    if (arg1 == 0) {
        w = D_800D1C00_as_D1C00.unk47[g_Player.character];
    } else {
        t = g_boss_bar_size;
        k = t < 0x20;
        w = t;
        if (k) {
            w = 0x30;
        }
    }
    a = D_800718A8[arg1][0];
    if (arg1 == 0) {
        if (g_Player.character == 1) {
            a++;
        }
    }
    b = D_800718A8[arg1][1];
    lo = v < 8;
    if (arg1 == 0) {
        if (g_Player.character != 0) {
            a--;
        }
        func_800266D4(a, a + 3, b - v, b, lo, w, v);
    } else {
        func_800266D4(a, a + 3, b + (w - v), b + w, lo, w, v);
    }
    if (v != *(s8*)(arg0 + 0x5D)) {
        if (*(s8*)(arg0 + 0x5D) < v) {
            arg0[0x5D] = v;
            return;
        }
        if (*(s8*)(arg0 + 0x5C) & 0x80) {
            arg0[0x5F] = 0x10;
        }
        if (arg1 == 0) {
            func_800266D4(a, a + 3, b - (s8)arg0[0x5D], b - v, 3, 1, 1);
        } else {
            func_800266D4(a, a + 3, b + (w - (s8)arg0[0x5D]), (b - v) + w, 3, 1,
                          1);
        }
        if (*(s8*)(arg0 + 0x5F) != 0) {
            arg0[0x5F]--;
            return;
        }
        if (!(D_8009A420_as_s32 & 3)) {
            arg0[0x5D]--;
        }
    }
}
#undef D_8009A420_as_s32
#undef D_800D1C00_as_D1C00

u16 func_80026570(u16 col) {
    s32 r;
    s32 g;
    s32 b;

    if (D_80093DD0[0] & 0xC000) {
        u32 lv = D_800D50DE;
        u32 lg = D_8009A42E;
        u32 lb = D_80093E68;
        if ((lb | (lv | lg)) != 0 && (lv = (u16)lv) == (lg >> 5) &&
            lv == (lb >> 10)) {
            if (D_800D50DC != 0) {
                u32 c = col & 0x1F;
                r = 0;
                if (c >= lv) {
                    r = c - D_800D50DE;
                }
            } else {
                u32 c = col & 0x1F;
                r = c + D_800D50DE;
                if (r >= 0x20) {
                    r = 0x1F;
                }
            }
            if (D_8009A42C != 0) {
                u32 c = col & 0x3E0;
                g = 0;
                if (c >= D_8009A42E) {
                    g = c -
                        *(volatile u16*)&D_8009A42E; // !FAKE: volatile reload kept by the target
                }
            } else {
                u32 c = col & 0x3E0;
                g = c + D_8009A42E;
                if (g >= 0x3E1) {
                    g = 0x3E0;
                }
            }
            if (D_80093E66 != 0) {
                u32 c = col & 0x7C00;
                if (c >= D_80093E68) {
                    b = c -
                        *(volatile u16*)&D_80093E68; // !FAKE: volatile reload kept by the target
                } else {
                    b = 0;
                }
            } else {
                u32 c = col & 0x7C00;
                b = c + D_80093E68;
                if (b >= 0x7C01) {
                    b = 0x7C00;
                }
            }
            col = r | g | b | (col & 0x8000);
        }
    }
    return col;
}

extern u16 func_80026570(u16 c);

#define C5TO8(x) (((x) << 3) + ((x) >> 2))

void func_800266D4(s16 x0, s16 x1, s16 y0, s16 y1, s32 idx, u32 total,
                   s32 cur) {
    u8* p;
    u16 c;
    u8 r;
    u8 g;
    u8 bl;
    struct X4_DrawInfo* ot;

    p = (&D_1F800108)[2];
    p[3] = 8;
    p[7] = 0x38;
    *(s16*)(p + 0x8) = *(s16*)(p + 0x18) = x0;
    *(s16*)(p + 0x10) = *(s16*)(p + 0x20) = x1;
    *(s16*)(p + 0xA) = *(s16*)(p + 0x12) = y0;
    *(s16*)(p + 0x1A) = *(s16*)(p + 0x22) = y1;
    c = func_80026570(D_800718B0[idx][0]);
    r = c & 0x1F;
    g = (c >> 5) & 0x1F;
    bl = c >> 10;
    p[0x4] = C5TO8(r);
    p[0x5] = C5TO8(g);
    p[0x6] = C5TO8(bl);
    c = func_80026570(D_800718B0[idx][1]);
    r = c & 0x1F;
    g = (c >> 5) & 0x1F;
    bl = c >> 10;
    p[0xC] = C5TO8(r);
    p[0xD] = C5TO8(g);
    p[0xE] = C5TO8(bl);
    c = func_80026570(D_800718B0[idx][2]);
    r = c & 0x1F;
    g = (c >> 5) & 0x1F;
    bl = c >> 10;
    p[0x14] = C5TO8(r);
    p[0x15] = C5TO8(g);
    p[0x16] = C5TO8(bl);
    c = func_80026570(D_800718B0[idx][3]);
    r = c & 0x1F;
    g = (c >> 5) & 0x1F;
    bl = c >> 10;
    p[0x1C] = C5TO8(r);
    p[0x1D] = C5TO8(g);
    p[0x1E] = C5TO8(bl);
    {
        u8 a;
        u8 b;
        s32 v;

        a = p[0x4];
        b = p[0x14];
        if (a == b || total == cur) {
            v = a;
        } else if (cur == 0) {
            v = b;
        } else if (b < a) {
            v = b + (a - b) * cur / total;
        } else {
            v = a + (b - a) * (total - cur) / total;
        }
        p[0x4] = v;
    }
    {
        u8 a;
        u8 b;
        s32 v;

        a = p[0x5];
        b = p[0x15];
        if (a == b || total == cur) {
            v = a;
        } else if (cur == 0) {
            v = b;
        } else if (b < a) {
            v = b + (a - b) * cur / total;
        } else {
            v = a + (b - a) * (total - cur) / total;
        }
        p[0x5] = v;
    }
    {
        u8 a;
        u8 b;
        s32 v;

        a = p[0x6];
        b = p[0x16];
        if (a == b || total == cur) {
            v = a;
        } else if (cur == 0) {
            v = b;
        } else if (b < a) {
            v = b + (a - b) * cur / total;
        } else {
            v = a + (b - a) * (total - cur) / total;
        }
        p[0x6] = v;
    }
    {
        u8 a;
        u8 b;
        s32 v;

        a = p[0xC];
        b = p[0x1C];
        if (a == b || total == cur) {
            v = a;
        } else if (cur == 0) {
            v = b;
        } else if (b < a) {
            v = b + (a - b) * cur / total;
        } else {
            v = a + (b - a) * (total - cur) / total;
        }
        p[0xC] = v;
    }
    {
        u8 a;
        u8 b;
        s32 v;

        a = p[0xD];
        b = p[0x1D];
        if (a == b || total == cur) {
            v = a;
        } else if (cur == 0) {
            v = b;
        } else if (b < a) {
            v = b + (a - b) * cur / total;
        } else {
            v = a + (b - a) * (total - cur) / total;
        }
        p[0xD] = v;
    }
    {
        u8 a;
        u8 b;
        s32 v;

        a = p[0xE];
        b = p[0x1E];
        if (a == b || total == cur) {
            v = a;
        } else if (cur == 0) {
            v = b;
        } else if (b < a) {
            v = b + (a - b) * cur / total;
        } else {
            v = a + (b - a) * (total - cur) / total;
        }
        p[0xE] = v;
    }
    ot = D_8009E794;
    *(u32*)p = (*(u32*)p & 0xFF000000) | ((&ot->ot)[3] & 0xFFFFFF);
    (&ot->ot)[3] = ((&ot->ot)[3] & 0xFF000000) | ((u32)p & 0xFFFFFF);
    (&D_1F800108)[2] += 0x24;
}
