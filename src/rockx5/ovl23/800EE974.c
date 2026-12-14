#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl23.h"

void func_800EE974_ovl23(s32 arg0) {
    s32 x;

    switch (D_800EF894_ovl23[arg0]) {
    case 0 ... 1:
        x = D_800C9320.h;
        if (x & 0x1000) {
            D_800EF894_ovl23[arg0]++;
        } else if (x & 0x4000) {
            D_800EF894_ovl23[arg0] = 0;
        }
        break;
    case 2 ... 10:
        if (D_800C9320.h & 0x4000) {
            if (++D_800EF894_ovl23[arg0] == 0xB) {
                play_sound(5, 1, 0);
            }
        }
        break;
    default:
        if (D_800C9320.h & 0x5000) {
            D_800EF894_ovl23[arg0] = 0;
        }
        break;
    }
}

void func_800EEA68_ovl23(s32 arg0) {
    s32 x;

    switch (D_800EF894_ovl23[arg0]) {
    case 0 ... 1:
        if (D_800C9320.h & 0x4000) {
            D_800EF894_ovl23[arg0]++;
            break;
        }
        if (D_800C9320.h & 0x1000) {
            D_800EF894_ovl23[arg0] = 0;
        }
        break;
    case 2 ... 10:
        x = D_800C9320.h;
        if (x & 0x1000) {
            if (++D_800EF894_ovl23[arg0] == 0xB) {
                play_sound(5, 1, 0);
            }
        } else if (x & 0x4000) {
            D_800EF894_ovl23[arg0] = 0;
        }
        break;
    default:
        if (D_800C9320.h & 0x4000) {
            D_800EF894_ovl23[arg0] = 0;
        }
        break;
    }
}

extern void SetDispMask(s32);
extern void close_current_game_thread(void);
extern void start_fade_out(s32);
extern void start_game_thread(void);
extern void func_800EE974_ovl23(s32);
extern void func_800EEA68_ovl23(s32);

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#endif

#if VERSION < VER_US
#define CANCEL_MASK 0x40 /* JP backs out with cross */
#else
#define CANCEL_MASK 0x10 /* US/EU back out with triangle */
#endif

void func_800EEB60_ovl23(u8* arg0) {
    s8 old;
    s32 x;
    s8 m;

    old = *(s8*)(arg0 + 0x44);
    if (g_pad1_buttons[2] & 0x8000) {
        *(s8*)(arg0 + 0x44) = 0;
    }
    if (g_pad1_buttons[2] & 0x2000) {
        *(s8*)(arg0 + 0x44) = 1;
    }
    if (old != *(s8*)(arg0 + 0x44)) {
        play_sound(5, 0, 0);
        D_800EF894_ovl23[0] = 0;
        D_800EF894_ovl23[1] = 0;
    } else if (old == 0) {
        func_800EE974_ovl23(0);
    } else {
        func_800EEA68_ovl23(old);
    }
    if (*(s8*)(arg0 + 0x44) == 0) {
        arg0[0x4A] = 1;
        arg0[0x49] = 1;
        arg0[0x1BA] = 0;
    } else {
        arg0[0x4A] = 0;
        arg0[0x49] = 5;
        arg0[0x1BA] = 1;
    }
    x = g_pad1_buttons[2];
    if (x & (0x800 | CONFIRM_MASK)) {
        arg0[1]++;
        start_fade_out(8);
        play_sound(5, 1, 0);
        m = *(s8*)(arg0 + 0x44);
        if (D_800EF894_ovl23[m] == 0xB) {
            if (m == 0) {
                arg0[0x4A] = 8;
                arg0[0x49] = 4;
            } else {
                arg0[0x4A] = 0x10;
            }
        }
    } else if (x & CANCEL_MASK) {
        SetDispMask(0);
        func_8001E668();
        start_game_thread();
        close_current_game_thread();
    }
}
#undef CONFIRM_MASK
#undef CANCEL_MASK

extern void update_main_objects(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);

void func_800EECF4_ovl23(u8* arg0) {
    D_800EF298_ovl23[*(signed char*)(arg0 + 1)](arg0);
    update_main_objects();
    func_8002C2C0();
    func_8002BD8C();
    func_800272B4();
}

extern void func_80017668(void);
extern void func_8002D004(void);
extern void init_checkpoint_positions(void);
extern void func_8002906C(void);
extern s32 func_80027238(void);
extern void start_xa_bgm(s32, s32);
extern void start_fade_in(s32);

void func_800EED50_ovl23(u8* arg0) {
    u8* q;
    Class4Obj* p;
    u8 i;

    for (i = 0; i < 16; i++) {
        q = arg0 + 0x26;
        q[i] = 0;
    }
    func_8001E668(q);
    func_80017668();
    func_8002C50C();
    func_8002D004();
    init_checkpoint_positions();
    func_8002906C();
    func_80027238();
    background_objects.u[3] = 0;
    background_objects.u[0x57] = 0;
    background_objects.u[0xAB] = 1;
    start_xa_bgm(0x15, 0x70);
    for (i = 2; i < 8; i++) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x1C;
            p->base.unk2 = i;
        }
    }
    arg0[0x4A] = 0;
    start_fade_in(8);
    arg0[0x44] = 0;
    arg0[2] = 0;
    *(s16*)(arg0 + 0xA) = 3;
    arg0[1]++;
    D_800EF894_ovl23[0] = 0;
    D_800EF894_ovl23[1] = 0;
}

void func_800EEE74_ovl23(u8* a0) {
    s32 i;
    Class4Obj* p;

    if (g_fade_dir == 0) {
        for (i = 0; i < 2; i++) {
            p = func_8002D27C();
            if (p != 0) {
                p->base.active = 0x41;
                p->base.id = 0x1C;
                p->base.unk2 = i;
            }
        }
        a0[2] = 0;
        a0[1]++;
        ((s32(*)())func_8002C218)();
        *(s16*)(a0 + 4) = 2;
    }
}

extern void func_8002C1C8(void);

void func_800EEF0C_ovl23(u8* arg0) {
    u16 n = *(u16*)(arg0 + 4);

    if (*(s16*)(arg0 + 4) != 0) {
        D_800D50DE = 0x1F;
        D_8009A42E = 0x3E0;
        D_80093E68 = 0x7C00;
        *(u16*)(arg0 + 4) = n - 1;
    } else {
        arg0[1]++;
        func_8002C1C8();
    }
}

void func_800EEF78_ovl23(u8* a0) {
    if (g_fade_dir == 0) {
        ((s32(*)())func_8001E668)();
        background_objects.u[3] = 0;
        background_objects.u[0x57] = 0;
        background_objects.u[0xAB] = 0;
        ((s32(*)())func_8002C50C)();
        if (a0[0x79] == 0) {
            a0[0] = 0x13;
            a0[0x1D] = 0;
        } else {
            a0[0xC] = 0x16;
            a0[0xD] = 0;
            a0[0] = 7;
        }
        a0[1] = 0;
        a0[2] = 0;
        a0[3] = 0;
    }
}

void func_800EF000_ovl23(u8* obj) {
    s8 i;

    i = ((s8*)obj)[2];
    *(s16*)(obj + 0x40) = *D_80098118 >> 7;
    *(s32*)(obj + 0x3C) = (s32)D_1F800020.u32s + *D_1F800020.u32s;
    *(u8**)(obj + 0x30) = D_800EF2E4_ovl23;
    *(s16*)(obj + 0x42) = 0x7800;
    obj[0x15] = 0;
    ((s8*)obj)[0x14] = -1;
    *(u16*)(obj + 0xA) = D_800EF304_ovl23[i][0];
    *(u16*)(obj + 0xE) = D_800EF304_ovl23[i][1];
    set_animation(obj, D_800EF324_ovl23[i]);
    if ((u8)(obj[2] - 6) < 2) {
        *(s16*)(obj + 0x42) = 0x7804;
    }
    obj[0x16] = 3;
    obj[4]++;
    obj[5] = obj[2];
    if (((s8*)obj)[5] >= 2) {
        obj[3] = 1;
    }
}
