#include "types.h"
#include "mmx5/version.h"

extern PlaythroughState g_playthrough_state;
extern s16 D_800E8538;
extern Struct800E8380 D_800E8380;
extern Obj80024C60* D_800E8518;
extern u8 D_800E8530;
extern Obj80024C60* D_800E851C;
extern u8 D_8007174C[];
extern u8 D_800C9320;
extern Obj80024C60* func_8002D27C(void);
extern void play_sound(s32, s32, void*);

/* the text cursor: JP glyphs are 16 wide and its lines start further left */
#if VERSION < VER_US
#define TEXT_LINE_X -0x78
#define TEXT_CHAR_W 0x10
#else
#define TEXT_LINE_X -0x5C
#define TEXT_CHAR_W 10
#endif

void func_8002414C(Arg8002414C* o) {
#if VERSION >= VER_US
    s32 done;
#endif
    Obj80024C60* p;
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
                p = func_8002D27C();
                if (p != 0) {
                    D_800E8518 = p;
                    p->unk0 = 9;
                    p->unk1 = 0x16;
                    p->unk2 = 0;
                    p->unk16 = 0x10;
                    p->unk40 = 0x1F00;
                    p->unk3C = &D_800E8380;
                    if (g_playthrough_state.s[0xC] == 0xD) {
                        p->unk42 = 0x78CE;
                    } else {
                        p->unk42 = 0x7845;
                    }
                    p->unk14 = -1;
                    if (g_playthrough_state.s[0xC] == 0xB) {
                        p->unk8.w = 0x980000;
                    } else {
                        p->unk8.w = 0xA00000;
                    }
                    if (!(o->unk4.h & 0x800)) {
                        if (D_800E8530 == 0x80) {
                            p->unkC.w = 0x380000;
                        } else {
                            p->unkC.w = 0;
                        }
                    } else if (D_800E8530 == 0xFF) {
                        p->unkC.w = 0x780000;
                    } else {
                        p->unkC.w = 0x700000;
                    }
                    c = g_playthrough_state.s[0xC];
                    if (c == 0xB) {
                        p->unkC.w = 0x840000;
                    } else if (c == 0xF) {
                        p->unkC.w = 0x540000;
                    }
                    p->unk47 = 0;
                    p->unk15 = 0;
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
        if (D_800C9320 != 0) {
            if (o->unkF != 0) {
                o->unkF--;
            }
        }
        o->unkA = 4;
        o->unkD = 2;
    } else {
        o->unkF = 2;
        if (f & 0x2000) {
            p = func_8002D27C();
            if (p != 0) {
                D_800E851C = p;
                p->unk0 = 9;
                p->unk1 = 0x16;
                p->unk2 = 1;
                p->unk16 = 0x10;
                p->unk40 = 0x1FFF;
                p->unk3C = D_8007174C;
                if (g_playthrough_state.s[0xC] == 0xD) {
                    p->unk42 = 0x78CE;
                } else {
                    p->unk42 = 0x7845;
                }
                p->unk14 = -1;
                p->unk8.h.hi = 0x98;
                if (!(o->unk4.h & 0x800)) {
                    if (D_800E8530 == 0x80) {
                        p->unkC.h.hi = 0x85;
                    } else {
                        p->unkC.h.hi = 0x4D;
                    }
                    p->unkC.h.hi += 4;
                } else if (D_800E8530 == 0xFF) {
                    p->unkC.h.hi = 0xC9;
                } else {
                    p->unkC.h.hi = 0xBD;
                }
                c = g_playthrough_state.s[0xC];
                if (c == 0xB) {
                    p->unkC.h.hi = 0xD5;
                } else if (c == 0xF) {
                    p->unkC.h.hi = 0xA5;
                }
                p->unk47 = 0;
                p->unk15 = 0;
                p->unk54 = 0;
                p->unk56 = 0x20;
            }
        }
        o->unkC = 0xFF;
        o->unkD = 3;
    }
}
