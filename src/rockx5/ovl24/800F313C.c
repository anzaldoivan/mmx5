#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/ovl24.h"

#define D_800F5024_ovl24 D_800F51E8_ovl24

#define func_800EFFBC_ovl24 func_800F313C_ovl24
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
#undef D_800F5024_ovl24

#include "shared/ovl24/func_800F3178_ovl24.c"
#include "mmx5/ovl24.h"

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#endif

void func_800F3200_ovl24(u8* arg0) {
    if (D_800C9320.h & CONFIRM_MASK) {
        play_sound(0, 0x22, 0);
        ((s32(*)())func_8002C50C)();
        arg0[0] = 0xE;
        arg0[1] = 3;
        arg0[2] = 0;
        arg0[3] = 0;
    }
}
#undef CONFIRM_MASK

extern s16 func_8001FF18(void*, s32);

void func_800F3260_ovl24(u8* arg0) {
    Class6Obj* p;

    arg0[2]++;
    func_8002C50C();
    func_8001FF18(D_80070F7C, 0);
    p = alloc_class6_slot();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 0xE;
        p->base.unk2 = 0;
    }
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 0x3E;
        p->base.unk2 = 0;
    }
    arg0[3] = 6;
}

extern s32 func_8001D7E8(u8);

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#endif

void func_800F32F4_ovl24(u8* arg0) {
    u8* obj = D_800E81D8;
    Class4Obj* p;
    s32 t;
    s32 ret;
    s32 one;
    s32 st;

    t = func_8001D7E8(obj[6]);
    if (t != 0) {
        if (t == 1) {
            arg0[1] = 10;
            obj[8] = 1;
            arg0[3] = 1;
        } else {
            arg0[1] = 10;
            st = 2;
            obj[8] = st;
            arg0[3] = 1;
        }
        D_8009A427 = 0;
        ret = 1;
    } else {
        ret = 0;
    }
    if (ret == 0 && (D_800C9320.h & CONFIRM_MASK)) {
        play_sound(0, 0x22, 0);
        st = 7;
        arg0[3] = st;
        one = 1;
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = one;
            p->base.id = 0x3E;
            p->base.unk2 = one;
        }
        D_800F5F84_ovl24 = p;
        *(s16*)(arg0 + 0xA) = one;
        arg0[2]++;
    }
}

extern s32 func_8001D7E8(u8);

void func_800F33DC_ovl24(u8* arg0) {
    u8* obj = D_800E81D8;
    s32 t;
    s32 ret;
    s32 st;

    t = func_8001D7E8(obj[6]);
    if (t != 0) {
        if (t == 1) {
            arg0[1] = 10;
            obj[8] = 1;
            arg0[3] = 1;
        } else {
            arg0[1] = 10;
            obj[8] = 2;
            arg0[3] = 1;
        }
        D_8009A427 = 0;
        ret = 1;
    } else {
        ret = 0;
    }
    if (ret == 0 && (D_800C9320.h & CONFIRM_MASK)) {
        play_sound(0, 0x22, 0);
        arg0[2]++;
        st = 11;
        arg0[3] = st;
        D_800E81D8[0xA] = 3;
    }
}

extern s32 func_8001D7E8(u8);
extern void func_800F2970_ovl24(void);
extern void func_800F3884_ovl24(u8*);

static inline s32 func_800F34AC_inl(u8* arg0) {
    u8* obj = D_800E81D8;
    s32 t;
    s32 ret;

    t = func_8001D7E8(obj[6]);
    if (t != 0) {
        if (t == 1) {
            arg0[1] = 10;
            obj[8] = 1;
            arg0[3] = 1;
        } else {
            arg0[1] = 10;
            obj[8] = 2;
            arg0[3] = 1;
        }
        D_8009A427 = 0;
        ret = 1;
    } else {
        ret = 0;
    }
    return ret;
}

void func_800F34AC_ovl24(u8* arg0) {
    u8* obj = D_800E81D8;

    if (obj[0xA] != 0) {
        obj[0xA]--;
        return;
    }
    if (func_800F34AC_inl(arg0) == 0) {
        func_800F2970_ovl24();
        func_800F3884_ovl24(D_800E81D8);
        if ((s8)arg0[1] != 10) {
            arg0[3] = 12;
            arg0[2]++;
        }
    }
}

extern s32 func_8001D7E8(u8);

static inline s32 func_800F3588_inl(u8* arg0) {
    u8* obj = D_800E81D8;
    s32 t;
    s32 ret;

    t = func_8001D7E8(obj[6]);
    if (t != 0) {
        if (t == 1) {
            arg0[1] = 10;
            obj[8] = 1;
            arg0[3] = 1;
        } else {
            arg0[1] = 10;
            obj[8] = 2;
            arg0[3] = 1;
        }
        D_8009A427 = 0;
        ret = 1;
    } else {
        ret = 0;
    }
    return ret;
}

void func_800F3588_ovl24(u8* arg0) {
    if (func_800F3588_inl(arg0) == 0 && (D_800C9320.h & CONFIRM_MASK)) {
        play_sound(0, 0x22, 0);
        ((s32(*)())func_8002C50C)();
        D_8009A427 = 0;
        arg0[1] = 9;
        arg0[2] = 0;
    }
}
#undef CONFIRM_MASK

extern s16 func_8001FF18(void*, s32);

void func_800F364C_ovl24(u8* arg0) {
    *(s16*)(arg0 + 8) = func_8001FF18(D_80070F8C, 1);
    D_8009A427 = 0;
    arg0[2]++;
}

extern void func_800211C4(void*, u32);
extern s32 start_fade_out(s8 arg);
extern s16 func_8001FF18(void*, s32);

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#endif

void func_800F3694_ovl24(u8* arg0) {
    func_800211C4(&D_8009A420[7], *(s16*)(arg0 + 8));
    if (D_800C9320.h & CONFIRM_MASK) {
        play_sound(0, 0x22, 0);
        if (D_8009A420[7] == 0) {
            start_fade_out(8);
            arg0[2] = 3;
            arg0[3] = 0;
        } else {
            func_8002C50C();
            *(s16*)(arg0 + 8) = func_8001FF18(D_80070F5C, 1);
            D_8009A420[7] = 1;
            arg0[2]++;
        }
    }
}

extern void func_800211C4(void*, u32);
extern s32 start_fade_out(s8 arg);

void func_800F3754_ovl24(u8* arg0) {
    func_800211C4(&D_8009A420[7], *(s16*)(arg0 + 8));
    if (D_800C9320.h & CONFIRM_MASK) {
        play_sound(0, 0x22, 0);
        if (D_8009A420[7] == 0) {
            start_fade_out(8);
            arg0[2] = 3;
            arg0[3] = 1;
        } else {
            func_8002C50C();
            arg0[2] = 0;
        }
    }
}

void start_game_thread(void);
void close_current_game_thread(void);

void func_800F37EC_ovl24(u8* a0) {
    s32 i;
    u8* p;
    u8 v;

    if (g_fade_dir == 0) {
        if (((s8*)a0)[3] == 0) {
            v = a0[0x194];
            if (v == 0xFF) {
                a0[0] = 3;
            } else {
                a0[0] = 0x13;
                a0[0x1D] = v;
            }
            a0[1] = 0;
            a0[2] = 0;
            a0[3] = 0;
        } else {
            start_game_thread();
            close_current_game_thread();
        }
        i = 15;
        p = a0 + 0x35;
        for (; i >= 0; i--) {
            *p-- = 0;
        }
    }
}
#undef CONFIRM_MASK

extern s32 func_8001D7E8(u8);
extern void func_800F3968_ovl24(void);
extern void func_800F3988_ovl24(u8*);

#if VERSION >= VER_EU
#define COLOR_B 0x11 /* US 0x13 less 2 */
#else
#define COLOR_B 0x13
#endif

void func_800F3884_ovl24(u8* obj) {
    u8 id;
    u8* buf;
    u8* p;
    s32 i;

    buf = *(u8**)obj;
    id = obj[6];
    p = buf;
    for (i = 0; i < 0x200; i++) {
        *p++ = 0;
    }
    *(Ovl24Rgb*)*(u8**)obj = D_800EE988_ovl24;
    (*(u8**)obj)[2] = COLOR_B;
    obj[8] = func_8001D7E8(id);
    if (obj[8] == 0) {
        func_800F3988_ovl24(obj);
        obj[8] = ((s32(*)(u8*, u8, s32))func_800F3968_ovl24)(buf, id, 0x2000);
        if (obj[8] == 0) {
            return;
        }
    }
    g_playthrough_state.u[1] = 0xA;
    ((s32(*)())func_8002C50C)();
    D_8009A427 = 0;
    g_playthrough_state.u[3] = 0xD;
}
#undef COLOR_B

extern void memcard_write_save_file_ovl24();
#define D_800EEBA0_ovl00 func_800F3968_ovl24
#define func_8002D720 memcard_write_save_file_ovl24
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
