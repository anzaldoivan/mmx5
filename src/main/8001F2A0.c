#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/sound.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/object.h"

#define func_8001EF5C func_8001F2A0
#include "shared/title/func_8001EF5C.c"
#undef func_8001EF5C

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001DFDC.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/E47C.c:func_8001E6BC, AGPL-3.0; proven shared with X6 by exact signature 3affa1eca32f (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_8001F2CC(struct X4_GameInfo* arg0) {
    if (g_fade_dir == 0) {
        M2C_FIELD(arg0, s8*, 0xD) = 1;
        func_8001E668();
        arg0->mode = 0;
        M2C_FIELD(arg0, s8*, 0x0)++;
    }
}
#undef M2C_FIELD

#include "shared/main/func_8001F314.c"

extern void LoadImage(void*, void*);
extern void start_fade_in(int);

void enter_title_options(u8* arg0) {
    Class4Obj* o;
    Class4Obj* obj;
    u8* p;
    u8 i;
    s32 one;

    func_8002C50C();
    o = func_8002D27C();
    if (o != 0) {
        o->base.active = 1;
        o->base.id = 0x1F;
        o->base.unk2 = -0x40;
        o->base.x_pos.i.hi = 0xF0;
        o->base.y_pos.i.hi = 0x90;
    }
    o = func_8002D27C();
    if (o != 0) {
        o->base.active = 1;
        o->base.id = 0x1F;
        o->base.unk2 = -0x3E;
        o->base.x_pos.i.hi = 0xF0;
        o->base.y_pos.i.hi = 0x50;
    }
    o = func_8002D27C();
    if (o != 0) {
        o->base.active = 1;
        o->base.id = 0x1F;
        o->base.unk2 = -0x3F;
        o->base.x_pos.i.hi = 0xF0;
        o->base.y_pos.i.hi = 0x30;
    }
    o = func_8002D27C();
    if (o != 0) {
        o->base.active = 1;
        o->base.id = 0x1F;
        o->base.unk2 = -0x3D;
        o->base.x_pos.i.hi = 0xE8;
        o->base.y_pos.i.hi = 0xB0;
    }
    o = func_8002D27C();
    if (o != 0) {
        o->base.active = 1;
        o->base.id = 0x1F;
        o->base.unk2 = -0x3C;
        o->base.x_pos.i.hi = 0xF8;
        o->base.y_pos.i.hi = 0xB0;
    }
    p = D_80070FE8;
    i = 0;
    arg0[3] = 0;
    D_8009A427 = 0;
    one = 1;
    if (*p != 0) {
        obj = func_8002D27C();
        if (obj != 0) {
            obj->base.active = one;
            obj->base.id = 0x20;
            obj->ext.class4_main_2.unk50 = p;
            obj->base.x_pos.u.hi = *p++;
            obj->ext.class4_main_2.unk55 = one;
        }
    } else {
        p++;
    }
    while (*p != 0xFF) {
        obj = func_8002D27C();
        if (obj != 0) {
            obj->base.active = 1;
            obj->base.id = 0x1F;
            obj->base.unk2 = *p++;
            obj->base.unk7 = i++;
            obj->base.y_pos.u.hi = *p++;
            obj->base.x_pos.u.hi = *p++;
            obj->ext.class4_main_2.unk55 = one;
        }
    }
    *(u16*)(arg0 + 8) = p[1];
    background_objects.u[3] = 0;
    background_objects.u[0x57] = 0;
    background_objects.u[0xAB] = 0;
    LoadImage(&D_80071040, D_801F3000 + D_801F3004);
    start_fade_in(8);
    arg0[1] = arg0[1] + 1;
}

extern void start_fade_out(s8 arg);
extern void func_800211C4(void*, u32);
extern void func_80016D1C(u8 arg0);
extern s32 func_80017D88(void);
extern void start_xa_bgm(s32, s32);

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#define CANCEL_MASK 0x40  /* JP backs out with cross */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#define CANCEL_MASK 0x10  /* US/EU back out with triangle */
#endif

void cancel_pad_config(u8* arg0) {
    u8 old;
    u8 t;
    u16 c;
    u16 d;
    u16 e;
    u8* b = D_8009A420;
    u8* q;
    u8* r;

    if (((s8*)b)[4] != 0) {
        return;
    }
    if ((g_pad1_buttons[2] & CANCEL_MASK) && D_8009A420[7] != 4) {
        start_fade_out(8);
        D_8009A420[7] = 5;
        arg0[1]++;
        return;
    }
    if ((g_pad1_buttons[2] & CONFIRM_MASK) &&
        (D_8009A420[7] == 2 || D_8009A420[7] == 5)) {
        play_sound(0, 0x22, 0);
        start_fade_out(8);
        arg0[1]++;
        return;
    }
    old = D_8009A420[7];
    func_800211C4(&D_8009A420[7], *(s16*)(arg0 + 8));
    if ((g_pad1_buttons[2] & (0xA000 | CONFIRM_MASK)) && D_8009A420[7] == 3) {
        play_sound(0, 0xC, 0);
        D_800D1599 ^= 1;
        func_80016D1C(D_800D1599);
    }
    if ((g_pad1_buttons[2] & (0xA000 | CONFIRM_MASK)) && D_8009A420[7] == 1) {
        play_sound(0, 0xC, 0);
        D_8006FADD ^= 1;
    }
    c = g_pad1_buttons[2];
    if ((c & 0xA000) && D_8009A420[7] == 0) {
        if (c & 0x8000) {
            play_sound(0, 0xC, 0);
            if (D_8006FADC != 0) {
                D_8006FADC--;
            } else {
                D_8006FADC = 2;
            }
        } else if (c & 0x2000) {
            play_sound(0, 0xC, 0);
            if (D_8006FADC < 2) {
                D_8006FADC++;
            } else {
                D_8006FADC = 0;
            }
        }
    }
    d = g_pad1_buttons[2];
    if ((d & (0xA000 | CANCEL_MASK | CONFIRM_MASK)) && D_8009A420[7] == 4) {
        q = D_800D1F28;
        t = q[3];
        if (d & 0x8000) {
            if (t != 0) {
                q[3] = t - 1;
            }
        } else if (d & 0x2000) {
            if ((s8)t < 30) {
                q[3] = t + 1;
            }
        }
        r = D_800D1F28;
        if (t != ((s8*)r)[3]) {
            play_sound(0, 0xC, 0);
        }
        e = g_pad1_buttons[2];
        if (e & CANCEL_MASK) {
            func_80017D88();
        } else if (e & CONFIRM_MASK) {
            func_80017D88();
            start_xa_bgm(D_80071048[((s8*)r)[3]], 0x7F);
        }
    }
    if (D_8009A420[7] != 4 && old == 4) {
        func_80017D88();
    }
}
#undef CONFIRM_MASK
#undef CANCEL_MASK

extern void LoadImage(void*, void*);
extern void start_fade_in(int);

static inline u8* func_8001F950_spawn(u8* p) {
    Class4Obj* obj;
    u8 i;
    s32 one;

    i = 0;
    one = 1;
    if (*p != 0) {
        obj = func_8002D27C();
        if (obj != 0) {
            obj->base.active = one;
            obj->base.id = 0x20;
            obj->ext.class4_main_2.unk50 = p;
            obj->base.x_pos.u.hi = *p++;
            obj->ext.class4_main_2.unk55 = one;
        }
    } else {
        p++;
    }
    while (*p != 0xFF) {
        obj = func_8002D27C();
        if (obj != 0) {
            obj->base.active = 1;
            obj->base.id = 0x1F;
            obj->base.unk2 = *p++;
            obj->base.unk7 = i++;
            obj->base.y_pos.u.hi = *p++;
            obj->base.x_pos.u.hi = *p++;
            obj->ext.class4_main_2.unk55 = one;
        }
    }
    return p;
}

void func_8001F950(u8* arg0) {
    u8* p;
    u8* addr;

    func_8002C50C();
    D_8009A427 = 0;
    if (D_80070C54 != 0xFF) {
        p = func_8001F950_spawn(&D_80070FB8);
        *(u16*)(arg0 + 8) = p[1];
        arg0[1] = arg0[1] + 1;
    } else {
        p = func_8001F950_spawn(&D_80070FD0);
        *(u16*)(arg0 + 8) = p[1];
        arg0[1] = arg0[1] + 3;
    }
    addr = D_801F3000 + D_801F3004;
    background_objects.u[3] = 0;
    background_objects.u[0x57] = 0;
    background_objects.u[0xAB] = 0;
    LoadImage(&D_80071040, addr);
    start_fade_in(8);
}

extern void create_task(s32, void (*)(void));
extern void close_current_game_thread(void);
extern void func_8001CC34(u8*, u8*);
extern void func_80020904(void);

void func_8001FBCC(u8* arg0) {
    u8* p;

    if ((s8)D_8009A420[4] == 0) {
        if (D_8009A420[7] != 1) {
            D_800C9310.b |= 1;
        }
        switch (*(s16*)(arg0 + 0xA)) {
        case 0:
            func_8001CC34(&D_80070C54, arg0);
            if (g_playthrough_state.u[0x194] == 0xFF) {
                g_playthrough_state.u[0] = 3;
                g_playthrough_state.u[1] = 0;
                g_playthrough_state.u[2] = 0;
                g_playthrough_state.u[3] = 0;
            } else {
                g_playthrough_state.u[0] = 0x13;
                g_playthrough_state.u[1] = 0;
                g_playthrough_state.u[2] = 0;
                g_playthrough_state.u[3] = 0;
                g_playthrough_state.u[0x1D] = g_playthrough_state.u[0x194];
            }
            create_task(1, func_80020904);
            close_current_game_thread();
            return;
        case 1:
            arg0[0] = 9;
            g_playthrough_state.u[1] = 0;
            g_playthrough_state.u[2] = 0;
            g_playthrough_state.u[3] = 0;
            return;
        case 2: // !FAKE: rebalances the case tree
        default:
            p = background_objects.u;
            *(s16*)(p + 0xA) = 0;
            *(s16*)(p + 0xE) = 0;
            p[0x4C] = 1;
            p[3] = 1;
            arg0[0] = 6;
            arg0[1] = 0;
            arg0[2] = 0;
            arg0[3] = 0;
            break;
        }
    }
}

static inline u8* func_8001FCF8_spawn(u8* p) {
    Class4Obj* obj;
    u8 i;
    s32 one;

    i = 0;
    one = 1;
    if (*p != 0) {
        obj = func_8002D27C();
        if (obj != 0) {
            obj->base.active = one;
            obj->base.id = 0x20;
            obj->ext.class4_main_2.unk50 = p;
            obj->base.x_pos.u.hi = *p++;
            obj->ext.class4_main_2.unk55 = one;
        }
    } else {
        p++;
    }
    while (*p != 0xFF) {
        obj = func_8002D27C();
        if (obj != 0) {
            obj->base.active = 1;
            obj->base.id = 0x1F;
            obj->base.unk2 = *p++;
            obj->base.unk7 = i++;
            obj->base.y_pos.u.hi = *p++;
            obj->base.x_pos.u.hi = *p++;
            obj->ext.class4_main_2.unk55 = one;
        }
    }
    return p;
}

void func_8001FCF8(u8* arg0) {
    u8* p;

    func_8002C50C();
    D_8009A427 = 0;
    if (D_80070C54 != 0xFF) {
        p = func_8001FCF8_spawn(&D_80070FB8);
        *(u16*)(arg0 + 8) = p[1];
        arg0[1] = 1;
    } else {
        p = func_8001FCF8_spawn(&D_80070FD0);
        *(u16*)(arg0 + 8) = p[1];
        arg0[1] = 3;
    }
}

u8 func_8001FF18(u8* arg0, s32 arg1) {
    Class4Obj* p;
    u8 i;
    u8 kind;

    i = 0;
    kind = arg1;
    if (*arg0 != 0) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0x20;
            p->ext.class4_main_2.unk50 = arg0;
            p->base.x_pos.i.hi = *arg0++;
            p->ext.class4_main_2.unk55 = kind;
        }
    } else {
        arg0++;
    }
    while (*arg0 != 0xFF) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0x1F;
            p->base.unk2 = *arg0++;
            p->base.unk7 = i++;
            p->base.y_pos.i.hi = *arg0++;
            p->base.x_pos.i.hi = *arg0++;
            p->ext.class4_main_2.unk55 = kind;
        }
    }
    return arg0[1];
}

extern void LoadImage(void*, void*);

void func_8002002C(u8 arg0) {
    if (arg0 == 0) {
        LoadImage(&D_80071040, D_801F3000 + D_801F3004);
    } else {
        D_800C9310.b |= 1;
    }
}

void func_80020088(u8* arg0) {
    u8 pad[16]; // !FAKE: unused local keeps the 0x10 stack frame
    u8* p = D_8009A420;

    if (((s8*)p)[4] == 0) {
        if (p[7] == 2) {
            arg0[0] = 10;
            arg0[1] = 0;
            arg0[2] = 0;
            arg0[3] = 0;
        } else {
            u8* q = background_objects.u;
            *(s16*)(q + 0xA) = 0;
            *(s16*)(q + 0xE) = 0;
            q[0x4C] = 1;
            q[3] = 1;
            D_800C9310.b |= 1;
            arg0[0] = 6;
            arg0[1] = 0;
            arg0[2] = 0;
            arg0[3] = 0;
        }
    }
}

extern void update_main_objects(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);
extern void func_800176DC(void);

void func_80020100(u8* arg0) {
    D_80071068[*(signed char*)(arg0 + 1)](arg0);
    update_main_objects();
    func_8002C2C0();
    func_8002BD8C();
    func_800272B4();
    func_800176DC();
}

extern void start_fade_out(s8 arg);
extern void func_800211C4(void*, u32);

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#define CANCEL_MASK 0x40  /* JP backs out with cross */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#define CANCEL_MASK 0x10  /* US/EU back out with triangle */
#endif

void func_80020164(u8* arg0) {
    u8* p = D_8009A420;

    if (((s8*)p)[4] == 0) {
        if (D_800C9320.h & CONFIRM_MASK) {
            play_sound(0, 0x22, 0);
            if (p[7] != 1) {
                start_fade_out(8);
            }
            arg0[1]++;
            *(s16*)(arg0 + 0xA) = p[7];
        } else if (D_800C9320.h & CANCEL_MASK) {
            start_fade_out(8);
            *(s16*)(arg0 + 0xA) = 2;
            arg0[1]++;
        } else {
            func_800211C4(p + 7, *(s16*)(arg0 + 8));
        }
    }
}

extern void start_fade_out(s8 arg);

void func_80020230(u8* arg0) {
    u8* p = D_8009A420;

    if (((s8*)p)[4] == 0) {
        if (D_800C9320.h & CONFIRM_MASK) {
            play_sound(0, 0x22, 0);
            if (p[7] != 0) {
                start_fade_out(8);
            }
            arg0[1]++;
            *(s16*)(arg0 + 0xA) = p[7];
        } else if (D_800C9320.h & CANCEL_MASK) {
            start_fade_out(8);
            *(s16*)(arg0 + 0xA) = 2;
            arg0[1]++;
        }
    }
}

void func_800202EC(u8* arg0) {
    u8 pad[16]; // !FAKE: unused local keeps the 0x10 stack frame
    u8* p = D_8009A420;

    if (((s8*)p)[4] == 0) {
        if (p[7] != 0) {
            D_800C9310.b |= 1;
        }
        if (*(s16*)(arg0 + 0xA) == 0) {
            u8* g = g_playthrough_state.u;
            arg0[0] = 9;
            g[1] = 0;
            g[2] = 0;
            g[3] = 0;
        } else {
            u8* q = background_objects.u;
            *(s16*)(q + 0xA) = 0;
            *(s16*)(q + 0xE) = 0;
            q[0x4C] = 1;
            q[3] = 1;
            arg0[0] = 6;
            arg0[1] = 0;
            arg0[2] = 0;
            arg0[3] = 0;
        }
    }
}
#undef CONFIRM_MASK
#undef CANCEL_MASK

extern void update_main_objects(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);
extern void func_800176DC(void);

void func_8002038C(u8* arg0) {
    D_80071074[*(signed char*)(arg0 + 1)](arg0);
    update_main_objects();
    func_8002C2C0();
    func_8002BD8C();
    func_800272B4();
    func_800176DC();
}

extern void start_fade_in(s32);
extern void load_stage_ovl_b(void);
extern void setup_file_load(s32, s32, s32);
extern void pump_file_loads(void);
extern void func_80017668(void);
extern void func_80020950(void);
extern void func_80020A3C(void);
extern s32 func_80020F44(void);
extern s32 func_80027238(void);
extern void func_8002906C(void);
extern void func_8002A440(void);
extern void func_8002A4E4(void);
extern void func_8002A554(void);
extern void init_checkpoint_positions(void);
extern void reset_placements(void);
extern void init_placements(void);
extern void func_8002D004(void);
extern void spawn_player(void);

#if VERSION < VER_US
// JP: D_80091C30 is 80093100 and D_80091C38 is 80093118 (reference sites): the first object spans 0x18 bytes
#define HEAD_BYTES 24
#else
#define HEAD_BYTES 8
#endif
u8 D_80091C30[HEAD_BYTES] = {0};
u8 D_80091C38[12] = {0};
u8 D_80091C44 = 0;
u8 D_80091C45 = 0;
// gcc word-aligns arrays and caps aligned() at 8: the gap to D_80091C50 needs
// objects of its own
u16 D_80091C46 = 0;
u32 D_80091C48[2] = {0};
X4_P_TAG* D_80091C50[2][4][8] = {0};
u8 D_80091D50 = 0;
s32 D_80091D54 = 0;
u16 g_tilemap_layer_stride = 0;
#if VERSION >= VER_EU
// EU: this data starts at 80091C88, 4 bytes above _gp (the word at _gp is 602B8 data, EU yaml row): every name
// sits +0x58 and the array, which still ends at bss, is 0x58 bytes shorter
#define TAIL_WORDS 146
#elif VERSION >= VER_US
#define TAIL_WORDS 168
#else
// JP: D_80091D60 is 80093240, and the next object is D_80092090 at 80093570 (US bss, JP data: splat.main.manual.txt)
#define TAIL_WORDS 204
#endif
// aligned(8): pads the gap after g_tilemap_layer_stride; the array ends where bss starts
u32* D_80091D60[TAIL_WORDS] __attribute__((aligned(8))) = {0};

#if VERSION >= VER_EU
#define FRAME_RATE 50
#else
#define FRAME_RATE 60
#endif

#if VERSION < VER_US
#define STAGE_FILE_ID 0x5C
#else
#define STAGE_FILE_ID 0x57
#endif

void func_800203F0(u8* arg0) {
    u32 i;
    u8* p;
    u8* q;

    if (func_80020F44() != 0 && D_800D1598 != g_checkpoint) {
        load_stage_ovl_b();
    }
    i = 0;
    if (*(s8*)(arg0 + 0xC) == 0xC) {
        if ((*(s32*)(arg0 + 0x1C) & 0xFFFF00) == 0xFF0A00) {
            setup_file_load(STAGE_FILE_ID, 4, D_8009A758);
            pump_file_loads();
        }
    }
    for (i = 0, q = arg0 + 0x26; i < 8; i++) {
        q[i] = 0;
    }
    p = D_80091C38;
    p[0xC] = 0;
    *(s16*)(p + 0x10) = 0;
    func_8002C50C();
    func_8002D004();
    func_80017668();
    func_8002906C();
    init_checkpoint_positions();
    func_8002A440();
    func_8002A4E4();
    func_8002A554();
    spawn_player();
    reset_placements();
    init_placements();
    arg0[0x1C] = 1;
    arg0[0x1F] = 0;
    arg0[0x24] = 0;
    arg0[0x10] = 0;
    arg0[0x11] = 0;
    arg0[0x12] = 0;
    arg0[0x13] = 0;
    arg0[0x14] = 0;
    arg0[0x15] = 0;
    arg0[0x16] = 0;
    arg0[0x17] = 0;
    arg0[0x18] = 0;
    arg0[0x19] = 0;
    arg0[0x1A] = 0;
    arg0[0xF] = 0;
    arg0[0x7B] = D_8006FADD;
    func_80027238();
    func_80020950();
    if (arg0[0x43] != 0) {
        arg0[0x43] = 0;
    } else {
        func_80020A3C();
    }
    start_fade_in(8);
    arg0[0] = 0xA;
    D_80091D54 = 1;
    D_8009A41A = FRAME_RATE;
}
#undef HEAD_BYTES
#undef TAIL_WORDS
#undef FRAME_RATE
#undef STAGE_FILE_ID

extern void start_game_thread(void);
extern void close_current_game_thread(void);

void func_800205AC(u8* obj) {
    PlayerObj* g = &g_Player;
    u32 i;
    u8 c;
    s32 t;
    u8 v;
    u8 f;

    *(s32*)(obj + 0xB0) += g->unk150;
    if (((s8*)obj)[0xF] != 0) {
        if (((s8*)obj)[0xF] > 0) {
            obj[0x1E] = 0;
            if (((s8*)obj)[0xC] == 0) {
                obj[0x79] = 1;
                obj[0xF] = 0;
                obj[0] = 0x13;
                obj[0x1D] = 1;
                obj[1] = 0;
                return;
            }
            if (((s8*)obj)[0xC] == 0x16) {
                start_game_thread();
                close_current_game_thread();
                return;
            }
            if ((u8)(obj[0xC] - 1) < 8) {
                if (D_800710F0[((s8*)obj)[0xC]] != 0 || ((s8*)obj)[0xD] != 0) {
                    g_report_kind = 0;
                    obj[0] = 0xB;
                } else {
                    obj[0xD]++;
                    obj[0] = 8;
                }
                obj[1] = 0;
                obj[2] = 0;
                obj[3] = 0;
                obj[0xF] = 0;
                return;
            }
            if (((s8*)obj)[0xC] == 0x10) {
                obj[0x79] = 6;
            }
            if (((s8*)obj)[0xC] == 0x11) {
                obj[0x79] = 7;
            }
            if (((s8*)obj)[0xC] == 0x12) {
                obj[0x79] = 8;
            }
            c = obj[0xC];
            if ((u8)(c - 0x10) < 2 || (s8)c == 9 || (s8)c == 10) {
                g_report_kind = 0;
                obj[0] = 0xB;
                obj[1] = 0;
                obj[2] = 0;
                obj[3] = 0;
                obj[0xF] = 0;
                return;
            }
            if ((s8)c == 0x12) {
                s32 k;

                do {
                    v = obj[0xCB] & 0x80;
                    k = 0x13;
                } while (
                    0); // !FAKE: fence keeps 0x13 live across the test (C0294)
                obj[0] = k;
                if (v) {
                    v = 0xD;
                } else {
                    v = 0xE;
                }
                obj[0x1D] = v;
            } else if ((s8)c == 0xC) {
                PlayerObj* q = &g_Player;

                obj[0] = 0x13;
                if (q->character != 0) {
                    obj[0x1D] = 0x12;
                } else if (obj[0xCB] & 0x80) {
                    obj[0x1D] = 0x10;
                } else {
                    obj[0x1D] = 0x11;
                }
            }
        } else {
            s8* p;

            ((s8*)obj)[0x1E] = -1;
            obj[0x46] = g->hp.u;
            for (i = 0; i < 16; i++) {
                ((s16*)(obj + 0x56))[i] = (&g->unkA8)[i];
            }
            obj[0x7A] = g_Player.weapon;
            obj[0xC1] = g_Player.unkFB;
            p = g_playthrough_state.s;
            if (p[0xC] == 6) {
                D_800E92F8 = 1;
            }
            if (p[0xC] != 0xC) {
                obj[0x43] = 1;
            }
            if (p[0xC] == 0xC && p[0x1D] == 10) {
                obj[0x7A] = 0;
            }
            obj[0] = 9;
        }
    } else {
        t = obj[0x45] - 1;
        obj[0x45] = t;
        if ((t << 24) < 0) {
            s32 c2 = ((s8*)obj)[0xC];

            if (c2 == 0x16) {
                start_game_thread();
                close_current_game_thread();
                return;
            }
            obj[0] = 0xD;
            if (c2 != 0xC || ((s8*)obj)[0x1D] < 2) {
                v = 0;
            } else {
                v = ((s8*)obj)[0x1D] < 10;
            }
            if (v) {
                v = 1;
                obj[0x1D] = v;
            }
        } else {
            obj[0x1E] = 0;
            if (((s8*)obj)[0xC] != 0xC || ((s8*)obj)[0x1D] < 2) {
                f = 0;
            } else {
                f = ((s8*)obj)[0x1D] < 10;
            }
            if (f) {
                obj[0x1D] = 1;
            }
            obj[0] = 9;
        }
    }
    obj[1] = 0;
    obj[0xF] = 0;
}

extern void task_yield(s32);

void func_80020904(void) {
    s32 state;

    while (1) {
        state = g_playthrough_state.s[0];
        ((void (*)(s8*))g_playthrough_state_handlers[state])(
            g_playthrough_state.s);
        task_yield(1);
    }
}

extern u8* alloc_class3_slot(void);

void func_80020950(void) {
    s8* p = g_playthrough_state.s;
    Class4Obj* o;

    if (p[0xC] == 5 && p[0x1D] == 0) {
        p[0x1E] = 1;
        return;
    }
    if (p[0xC] == 0xC && p[0xD] != 0 && p[0x1D] == 0) {
        p[0x1E] = -2;
        if (g_playthrough_state.s[0x44] != 0) {
            o = func_8002D27C();
            if (o != 0) {
                o->base.active = 0x41;
                o->base.id = 0x34;
                o->base.unk2 = 1;
            }
        }
    } else if (p[0x1E] == 0) {
        o = alloc_class3_slot();
        if (o != 0) {
            o->base.active = 1;
            o->base.id = 0x1B;
        } else {
            p[0x1E] = 1;
        }
    }
}

extern void play_stage_bgm(void);

void func_80020A3C(void) {
    s8* p = (s8*)g_playthrough_state.u;
    u8* q;

    if (p[0xC] == 12 && p[0x1D] >= 2 && p[0x1D] < 10) {
        return;
    }
    q = g_playthrough_state.u;
    if (q[0xC] != 9 && q[0xC] != 10) {
        play_stage_bgm();
    }
}
