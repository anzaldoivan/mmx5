#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/version.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "include_asm.h"
#include "addr.h"

extern s32 load_stage(void);

#if VERSION >= VER_EU
#define TIME_LIMIT 0x2BF200 /* 16 h in 50 Hz frames */
#else
#define TIME_LIMIT 0x34BC00 /* 16 h in 60 Hz frames */
#endif

void init_new_game(u8* obj) {
    u8* p;

    obj[0x45] = 2;
    obj[0x47] = 0x20;
    obj[0x48] = 0x20;
    obj[0x53] = 0x30;
    obj[0x54] = 0x30;
    *(s32*)(obj + 0xAC) = TIME_LIMIT;
    obj[0xAA] = 5;
    obj[0xAB] = 3;
    obj[0xC2] = 1;
    obj[0xC3] = 2;
    obj[0xC4] = 3;
    obj[0xC5] = 2;
    obj[0xC6] = 2;
    obj[0xC7] = 2;
    obj[0xC8] = 2;
    obj[0xC9] = 2;
    obj[0xCA] = 0;
    obj[0xCB] = 0;
    *(s32*)(obj + 0x1B4) = 0;
    obj[0x110] = D_8006FADB;
    obj[0xA0] = D_8006FADC;
    obj[0] = 1;
    p = D_8006FAE0.u;
    obj[0x1B8] = p[0];
    obj[0x1B9] = p[2];
    D_8009A428 = 0;
    obj[0xC] = 0xE;
    obj[0xD] = 1;
    load_stage();
}
#undef TIME_LIMIT

extern s32 load_stage(void);

void func_80020B80(u8* obj) {
    u8* g = g_playthrough_state.u;

    obj[0] = 6;
    g[0x26] = obj[0xC];
    g[0x27] = obj[0xD];
    obj[0xC] = 0xD;
    obj[0xD] = 1;
    if (((s8*)g)[0x26] >= 10) {
        obj[0x41] = 9;
    } else {
        obj[0x41] = g[0x26];
    }
    load_stage();
}

extern s32 load_stage(void);

void func_80020BF4(Bf4Obj* p) {
    u32 i;
    s8 keep;

    keep = g_playthrough_state.s[0x27];
    i = 0;
    p->f0 = 0xC;
    for (; i < 16; i++) {
        p->arr[i] = 0;
    }
    g_playthrough_state.s[0x27] = keep;
    g_playthrough_state.s[0x26] = p->fC;
    p->fC = 0xF;
    p->fD = 0;
    p->f1D = 0;
    p->f1F = 0;
    p->f24 = 0;
    load_stage();
}

extern s32 select_file_load(void);

void func_80020C74(u8* arg0) {
    func_8002C50C();
    select_file_load();
    arg0[0] = 8;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
}

extern s32 load_stage(void);

void func_80020CB4(u8* arg0) {
    arg0[0] = 4;
    arg0[0xC] = 0xD;
    arg0[0xD] = 0;
    arg0[0x1D] = 0;
    load_stage();
}

void func_80020CE8(u8* a0) {
    a0[0] = 3;
}

extern s32 load_stage(void);

void func_80020CF4(u8* a0) {
    load_stage();
    a0[0x1D] = 0;
    a0[0x1E] = 0;
    D_800D1598 = 0;
    if (((s8*)a0)[0xD] == 0) {
        *(s32*)(a0 + 0xB0) = 0;
        *(s32*)(a0 + 0xB4) = 0;
        *(s32*)(a0 + 0xB8) = 0;
        *(s16*)(a0 + 0xBC) = 0;
        *(s16*)(a0 + 0xBE) = 0;
        a0[0xCC] = a0[0xA1];
    }
    a0[0] = 9;
}

#define D_80070EC0 D_800710E4

#define func_8001E86C func_80020D5C
#include "shared/main/func_8001E86C.c"
#undef func_8001E86C
#undef D_80070EC0

extern void func_80012BD8(void);
extern void start_fade_out(s8 arg);
extern void run_stage_frame(void);
extern void func_800272B4(void);

void check_menu_open(u8* arg0) {
    u8* p;

    if (((s8*)arg0)[0x1C] == 0) {
        p = D_8009A420;
        if (((s8*)p)[4] == 0 &&
            ((D_800C9320.h & 0x800) ||
             (((s8*)p)[6] == 0 && D_800D51A0[0] == 0xFF)) &&
            ((s8*)arg0)[0x10] == 0 && ((s8*)arg0)[0xF] == 0) {
            func_80012BD8();
            arg0[1] = 2;
            func_800272B4();
            return;
        }
    }
    if (g_Player.unk4 == 3) {
        arg0[1]++;
        start_fade_out(8);
    }
    random_byte();
    run_stage_frame();
    func_800272B4();
}

extern void run_stage_frame(void);
extern void func_800272B4(void);
extern void func_800205AC(u8*);
extern void stop_sound(u8, u8);
extern void func_80017D88(void);
extern void func_80012BD8(void);

void func_80020E94(u8* arg0) {
    u8* p;

    if (g_fade_dir != 0) {
        run_stage_frame();
        func_800272B4();
        return;
    }
    func_800205AC(arg0);
    g_Player.dark_hold_state = 0;
    D_800C9310.b = 1;
    stop_sound(0xFF, 0);
    if (arg0[0x43] == 0) {
        func_80017D88();
    }
    func_80012BD8();
    p = g_playthrough_state.u;
    D_80091D54 = 0;
    p[0x10] = 0;
    p[0x11] = 0;
    p[0x14] = 0;
    p[0x16] = 0;
    p[0x17] = 0;
}

/* Adapted from mmx6 @a8f96d1 src/SLUS_013.95/8001E6E4.c, AGPL-3.0 (THIRD_PARTY.md). */

s32 func_80020F44(void* arg0) {
    s8* p = arg0;
    s8 temp_a0;

    if (p[0xC] != 0xC) {
        return 0;
    }
    temp_a0 = p[0x1D];
    if (temp_a0 < 2) {
        return 0;
    }
    return temp_a0 < 0xA;
}

#include "shared/main/func_80020F78.c"

extern s32 DrawSync(s32);
extern void MoveImage(void*, s32, s32);
extern void func_8001A028(s32);

void func_80020FA0(s8* arg0) {
    if (arg0[1] == 0) {
        MoveImage(D_800710FC, 0x240, 0);
        DrawSync(0);
        if (arg0[0xC] == 0xB && arg0[0x44] != 0) {
            func_8001A028(8);
        }
        if (arg0[0xC] == 0xC) {
            if (arg0[0x44] != 0) {
                func_8001A028(9);
            }
        }
        MoveImage(D_80071104, 0x140, 0xB0);
        DrawSync(0);
        ((u8*)arg0)[1]++;
        return;
    }
    arg0[0xD] = 1;
    arg0[0] = 8;
    arg0[1] = 0;
}

extern s32 load_stage(void);

void func_8002107C(u8* a0) {
    a0[0x0] = 0x11;
    a0[0xC] = 0xF;
    a0[0xD] = 1;
    a0[0x1] = 0;
    a0[0x1D] = 0;
    load_stage();
}

extern void func_800F2E80_ovl24();
#define D_800EEBA0_ovl00 func_800210B8
#define func_8002D720 func_800F2E80_ovl24
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern s32 load_stage(void);

void func_800210D8(u8* arg0) {
    D_8009A428 = 0;
    arg0[0] = 0x14;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[0x1F] = 0;
    arg0[0x24] = 0;
    arg0[0xC] = 0xB;
    arg0[0xD] = 0;
    load_stage();
}

void func_80021124(u8* a0) {
    s32 i;
    u8* q;
    s32 t;

    for (i = 0; i < 16; i++) {
        u8* b = a0 + 0x194;

        if (b[i] == ((s8*)a0)[0x1D]) {
            break;
        }
    }
    if (i == 16) {
        goto fail; // !FAKE: goto kept for the matching branch layout
    }
    t = i + (s32)a0;
    q = (u8*)t + 0x195;
    t = 0; // !FAKE: dead store ends t so cse keeps q in its own register
    if (*q == 0xFF) {
    fail:
        a0[0] = 3;
        a0[1] = 0;
        a0[2] = 0;
        a0[3] = 0;
        a0[0x194] = a0[0x1D];
    } else {
        a0[0] = 0x13;
        a0[1] = 0;
        a0[2] = 0;
        a0[3] = 0;
        a0[0x1D] = *q;
    }
}

#define D_800C931C_as_Pad800218E0 (*(X5Pad*)&g_pad1_buttons)

void func_800211C4(signed char* p, u32 lim) {
    if (D_800C931C_as_Pad800218E0.unk4 & 0x1000) {
        play_sound(0, 0xC, 0);
        if (*p == 0) {
            *p = lim;
        } else {
            (*p)--;
        }
    }
    if (D_800C931C_as_Pad800218E0.unk4 & 0x4000) {
        play_sound(0, 0xC, 0);
        if (*p == lim) {
            *p = 0;
        } else {
            (*p)++;
        }
    }
}
#undef D_800C931C_as_Pad800218E0

extern void func_8002002C(s32);
extern void start_fade_in(s32);
extern s16 func_8001FF18(void*, s32);

void func_80021280(MainData* arg0) {
    func_8001E668();
    D_8009A427 = 0;
    arg0->unk1F = 0;
    arg0->unk24 = 0;
    func_8002002C(0);
    *(s16*)((u8*)arg0 + 4) = 0x78;
    start_fade_in(8);
    if (*(s8*)((u8*)arg0 + 0xC) == 0) {
        arg0->unk8 = func_8001FF18(D_80070F40, 1);
        arg0->unk1 += 3;
    } else {
        arg0->unk8 = func_8001FF18(D_80070F4C, 1);
        arg0->unk1 += 1;
    }
}

#include "shared/main/func_80021318.c"

void func_80021434(u8* arg0) {
    u8* p = D_8009A420;
    s32 v;

    if (((signed char*)p)[4] == 0) {
        v = p[7];
        if (v != 1) {
            if (v < 2) {
                if (v == 0) {
                    arg0[0x1E] = 0;
                    if (g_sub_tanks_found & 0x8000) {
                        arg0[0x45] = 4;
                    } else {
                        arg0[0x45] = 2;
                    }
                    arg0[0] = 9;
                    arg0[1] = 0;
                    arg0[2] = 0;
                    arg0[3] = 0;
                    return;
                }
            }
        } else {
            g_report_kind = 1;
            arg0[0] = 0xB;
            arg0[1] = 0;
            arg0[2] = 0;
            arg0[3] = 0;
            return;
        }
        arg0[1] = 5;
    }
}

#define func_80021318 func_800214C4
#include "shared/main/func_80021318.c"
#undef func_80021318

void func_800215E0(u8* arg0) {
    u8* p = D_8009A420;

    if (((signed char*)p)[4] == 0) {
        if (p[7] == 0) {
            arg0[0x1E] = 0;
            if (g_sub_tanks_found & 0x8000) {
                arg0[0x45] = 4;
            } else {
                arg0[0x45] = 2;
            }
            arg0[0] = 9;
            arg0[1] = 0;
            arg0[2] = 0;
            arg0[3] = 0;
            return;
        }
        arg0[1] = 5;
    }
}

extern void start_fade_in(s32);
extern s16 func_8001FF18(void*, s32);

void func_80021650(MainData* arg0) {
    func_8001E668();
    D_8009A427 = 1;
    arg0->unk1F = 0;
    arg0->unk24 = 0;
    start_fade_in(8);
    arg0->unk8 = func_8001FF18(D_80070F5C, 1);
    arg0->unk1++;
}

#define func_80021318 func_800216B0
#include "shared/main/func_80021318.c"
#undef func_80021318

void start_game_thread(void);
void close_current_game_thread(void);

void func_800217CC(u8* arg0) {
    u8* p = D_8009A420;

    if (((signed char*)p)[4] == 0) {
        if (p[7] == 0) {
            start_game_thread();
            close_current_game_thread();
        } else {
            arg0[1] = 0;
        }
    }
}

#include "shared/main/func_80021828.c"

extern void func_8002002C(s32);
extern void start_fade_in(s32);
extern s16 func_8001FF18(void*, s32);

void func_8002187C(MainData* arg0) {
    func_8001E668();
    D_8009A427 = 0;
    arg0->unk1F = 0;
    arg0->unk24 = 0;
    func_8002002C(0);
    start_fade_in(8);
    arg0->unk8 = func_8001FF18(D_80070F68, 1);
    arg0->unk1++;
}

#define D_8009A420_as_Sel800218E0 (*(X5Sel*)&D_8009A420)
#define D_800C931C_as_Pad800218E0 (*(X5Pad*)&g_pad1_buttons)

extern void start_fade_out(s8 arg);

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#endif

void func_800218E0(MainObj* a) {
    s16 lim;
    signed char* p;

    if (D_8009A420_as_Sel800218E0.unk4 == 0) {
        p = &D_8009A420_as_Sel800218E0.unk7.s;
        lim = a->base.x_pos.i.lo;
        if (D_800C931C_as_Pad800218E0.unk4 & 0x1000) {
            play_sound(0, 0xC, 0);
            if (D_8009A420_as_Sel800218E0.unk7.s == 0) {
                D_8009A420_as_Sel800218E0.unk7.s = lim;
            } else {
                D_8009A420_as_Sel800218E0.unk7.s--;
            }
        }
        if (D_800C931C_as_Pad800218E0.unk4 & 0x4000) {
            play_sound(0, 0xC, 0);
            if (*p == lim) {
                *p = 0;
            } else {
                (*p)++;
            }
        }
        if (D_800C931C_as_Pad800218E0.unk4 & CONFIRM_MASK) {
            play_sound(0, 0x22, 0);
            if (D_8009A420_as_Sel800218E0.unk7.u != 0) {
                start_fade_out(8);
            }
            a->base.id++;
        }
    }
}
#undef D_8009A420_as_Sel800218E0
#undef D_800C931C_as_Pad800218E0

extern void func_8002002C(s32);

void func_80021A1C(u8* arg0) {
    u8* p = D_8009A420;

    if (((signed char*)p)[4] == 0) {
        if (p[7] == 0) {
            arg0[0] = 0x12;
            arg0[1] = 0;
            arg0[2] = 0;
            arg0[3] = 0;
        } else {
            arg0[0] = 0xC;
            arg0[1] = 5;
            arg0[2] = 2;
            func_8002002C(1);
        }
    }
}

extern s16 func_8001FF18(void*, s32);

void func_80021A90(u8* arg0) {
    ((s32(*)())func_8002C50C)();
    D_8009A427 = 0;
    *(s16*)(arg0 + 8) = func_8001FF18(D_80070F68, 1);
    arg0[1] = 1;
}
#undef CONFIRM_MASK

#define D_8007110C D_8007112C

#define func_80021828 func_80021AD8
#include "shared/main/func_80021828.c"
#undef func_80021828
#undef D_8007110C

extern void SetDispMask(s32);
extern void close_current_game_thread(void);
extern void start_fade_out(s8 arg);
extern void func_80016384(void);
extern void start_game_thread(void);
extern void func_800211C4(s8*, u32);
extern void func_8002CF20(void);
extern u8* func_8002D2DC(void);

#if VERSION < VER_US
#define CONFIRM_MASK 0x20
#else
#define CONFIRM_MASK 0x40
#endif

void func_80021B2C(u8* arg0) {
    u8* base;
    u8* tbl;
    u8* tbl2;
    u8* p;
    s8 v;

    base = D_8009A420;
    if (*(s8*)(base + 4) != 0) {
        return;
    }
    if (*(s32*)(arg0 + 0x34) == 0) {
        func_800211C4(base + 7, 1);
        if (!(D_800C9320.h & CONFIRM_MASK)) {
            return;
        }
        play_sound(0, 0x22, 0);
        if (base[7] == 0) {
            start_fade_out(8);
            v = 2;
            goto store; // !FAKE: goto kept for the matching branch layout
        }
        *(s32*)(arg0 + 0x34) = 1;
        ((s32(*)())func_8002BBF8)();
        base[7] = 1;
        tbl = D_80071148;
        if (*tbl != 0xFF) {
            do {
                p = func_8002D2DC();
                if (p != 0) {
                    p[0] = 1;
                    p[1] = 1;
                    p[2] = tbl[0];
                    *(s16*)(p + 0xE) = tbl[1] + 8;
                    p[7] = tbl[2];
                }
                tbl += 3;
            } while (*tbl != 0xFF);
        }
        p = func_8002D2DC();
        if (p != 0) {
            p[0] = 1;
            *(s8*)(p + 2) = -1;
            p[1] = 0;
            *(u8**)(p + 0x50) = D_80071154;
            *(s16*)(p + 0xA) = 0x78;
        }
    } else {
        func_800211C4(base + 7, 1);
        if (!(D_800C9320.h & CONFIRM_MASK)) {
            return;
        }
        play_sound(0, 0x22, 0);
        *(s32*)(arg0 + 0x34) = 0;
        if (base[7] == 0) {
            arg0[7] = 0;
            SetDispMask(0);
            func_8001E668();
            func_80016384();
            func_8002CF20();
            start_game_thread();
            close_current_game_thread();
            return;
        }
        ((s32(*)())func_8002BBF8)();
        base[7] = 0;
        tbl2 = D_8007113C;
        if (*tbl2 != 0xFF) {
            do {
                p = func_8002D2DC();
                if (p != 0) {
                    p[0] = 1;
                    p[1] = 1;
                    p[2] = tbl2[0];
                    *(s16*)(p + 0xE) = tbl2[1] + 8;
                    p[7] = tbl2[2];
                }
                tbl2 += 3;
            } while (*tbl2 != 0xFF);
        }
        p = func_8002D2DC();
        if (p != 0) {
            p[0] = 1;
            *(s8*)(p + 2) = -1;
            p[1] = 0;
            *(u8**)(p + 0x50) = D_80071154;
            *(s16*)(p + 0xA) = 0x78;
        }
        v = 1;
    store:
        arg0[7] = v;
    }
}

extern void start_fade_in(s32);
extern void func_8002002C(s32);
extern u8* func_8002D2DC(void);

void func_80021DC8(u8* arg0) {
    u8* p;
    u8* s;

    arg0[7] = 1;
    *(s32*)(arg0 + 0x34) = 0;
    func_8002BBF8();
    D_8009A427 = 0;
    for (s = D_8007113C; *s != 0xFF; s += 3) {
        p = func_8002D2DC();
        if (p != 0) {
            p[0] = 1;
            p[1] = 1;
            p[2] = s[0];
            *(s16*)(p + 0xE) = s[1] + 8;
            p[7] = s[2];
        }
    }
    p = func_8002D2DC();
    if (p != 0) {
        p[0] = 1;
        *(s8*)(p + 2) = -1;
        p[1] = 0;
        *(u8**)(p + 0x50) = D_80071154;
        *(s16*)(p + 0xA) = 0x78;
    }
    func_8002002C(0);
    start_fade_in(8);
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001FF78.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_80021EC8(void* arg0) {
    if (g_fade_dir == 0) {
        M2C_FIELD(arg0, u8*, 6) = (u8)(M2C_FIELD(arg0, u8*, 6) + 1);
        func_8002BBF8();
        M2C_FIELD(arg0, s8*, 7) = 0;
        M2C_FIELD(arg0, s32*, 0x34) = 0;
    }
}
#undef CONFIRM_MASK
#undef M2C_FIELD

extern void func_800231B4(void);
extern void func_80027120(void);
extern void func_800176DC(void);

void func_80021F10(u8* arg0) {
    D_8007115C[*(signed char*)(arg0 + 7)](arg0);
    func_800231B4();
    func_80027120();
    func_800176DC();
}

extern int func_8002DAA0();

void func_80021F64(void) {
    s8* obj;

    if (g_Player.unkCC != 0) {
        return;
    }
    for (D_1F80004C.bytes = D_80092090; D_1F80004C.bytes < D_80092090 + 0x1D40;
         D_1F80004C.bytes += 0x9C) {
        obj = (s8*)D_1F80004C.bytes;
        if (obj[0] != 0) {
            if (g_Player.unkCC != 0 ||
                ((s8)g_playthrough_state.u[0x12] != 0 && !(*(u8*)obj & 8))) {
                if (obj[3] != 0) {
                    func_8002DAA0(obj);
                }
            } else {
                D_1F800080[obj[1]]((u8*)obj);
            }
        }
    }
}

extern int func_8002DAA0();

void func_80022084(void) {
    s8* obj;

    if (g_Player.unkCC != 0) {
        return;
    }
    for (D_1F800050 = D_80098120.u; D_1F800050 < D_80098120.u + 0x1380;
         D_1F800050 += 0x9C) {
        obj = (s8*)D_1F800050;
        if (obj[0] != 0) {
            if (g_Player.unkCC != 0 ||
                ((s8)g_playthrough_state.u[0x11] != 0 && !(*(u8*)obj & 8))) {
                if (obj[3] != 0) {
                    func_8002DAA0(obj);
                }
            } else {
                ((void (*)(u8*))D_80071168[obj[1]])((u8*)obj);
            }
        }
    }
}

extern int func_8002DAA0();

void func_800221B0(void) {
    s8* obj;

    if (g_Player.unkCC != 0) {
        return;
    }
    for (D_1F800050 = g_projectiles.u; D_1F800050 < g_projectiles.u + 0x1380;
         D_1F800050 += 0x9C) {
        obj = (s8*)D_1F800050;
        if (obj[0] != 0) {
            if (g_Player.unkCC != 0 ||
                ((s8)g_playthrough_state.u[0x13] != 0 && !(*(u8*)obj & 8))) {
                if (obj[3] != 0) {
                    func_8002DAA0(obj);
                }
            } else {
                D_1F800084[obj[1]]((u8*)obj);
            }
        }
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80020378.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32

M2C_UNK func_8002DAA0(void*);
#define D_800D1C00_as_X4_EngineObj (*(X4_EngineObj*)&g_playthrough_state)

void func_800222D0(void) {
    s8* p;

    for (D_1F800054 = (s8*)D_80094398.u;
         D_1F800054 < (s8*)(D_80094398.u + 0x2A00); D_1F800054 += 0x70) {
        if (D_800D1C00_as_X4_EngineObj.unk14 == 0) {
            p = D_1F800054;
            if (p[0] == 0) {
                continue;
            }
            goto call; // !FAKE: jump into else arm; matches the shared call site
        } else {
            p = D_1F800054;
            if (p[0] != 0) {
                if ((u8)p[0] & 8) {
                call:
                    D_1F800088[p[1]](p);
                } else if (p[3] != 0) {
                    func_8002DAA0(p);
                }
            }
        }
    }
}
#undef M2C_UNK
#undef D_800D1C00_as_X4_EngineObj

void update_class3_objects(void) {
    for (D_1F80005C = (s8*)g_class3_slots.u;
         D_1F80005C < (s8*)g_class3_slots.u + 0x1200; D_1F80005C += 0x30) {
        if (g_playthrough_state.s[0x15] == 0) {
            if (D_1F80005C[0]) {
                D_1F80008C[D_1F80005C[1]](D_1F80005C);
            }
        } else if ((u8)D_1F80005C[0] & 8) {
            D_1F80008C[D_1F80005C[1]](D_1F80005C);
        }
    }
}

extern int func_8002DAA0();

void func_800224F8(void) {
    s8* obj;

    if (g_Player.unkCC != 0) {
        return;
    }
    for (D_1F800060 = g_class4_slots.u; D_1F800060 < g_class4_slots.u + 0x2900;
         D_1F800060 += 0xA4) {
        obj = (s8*)D_1F800060;
        if (obj[0] != 0) {
            if (g_Player.unkCC != 0 ||
                ((s8)g_playthrough_state.u[0x16] != 0 && !(*(u8*)obj & 8))) {
                if (obj[3] != 0) {
                    func_8002DAA0(obj);
                }
            } else {
                D_1F800094[obj[1]]((u8*)obj);
            }
        }
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_800206C0.c, AGPL-3.0 (THIRD_PARTY.md). */

extern int func_8002DAA0();

void update_main_objects(void) {
    s8* p;

    for (D_1F800064 = D_800D1F40.s; D_1F800064 < D_800D1F40.s + 0x3000;
         D_1F800064 += 0x60) {
        if (g_playthrough_state.s[0x17] == 0) {
            p = D_1F800064;
            if (p[0] == 0) {
                continue;
            }
            goto call; // !FAKE: control flow kept from the mmx6 twin
        } else {
            p = D_1F800064;
            if (p[0] != 0) {
                if ((u8)p[0] & 8) {
                call:
                    D_1F800090[p[1]](p);
                } else if (p[3] != 0) {
                    func_8002DAA0(p);
                }
            }
        }
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_800207D4.c, AGPL-3.0 (THIRD_PARTY.md). */

#define D_800D1C00_as_X4_EngineObj (*(X4_EngineObj*)&g_playthrough_state)

void func_8002272C(void) {
    for (D_1F800068 = (s8*)D_8009F9A0.u;
         D_1F800068 < (s8*)D_8009F9A0.u + 0x1800; D_1F800068 += 0x60) {
        if (D_800D1C00_as_X4_EngineObj.unk18 == 0) {
            if (D_1F800068[0]) {
                D_1F800098[D_1F800068[1]](D_1F800068);
            }
        } else if (D_1F800068[0] && (u8)D_1F800068[0] & 8) {
            D_1F800098[D_1F800068[1]](D_1F800068);
        }
    }
}
