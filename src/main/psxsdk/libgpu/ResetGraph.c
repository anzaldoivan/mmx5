/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libgpu_sys_2.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/gpu.h"
#include "mmx5/version.h"
#include "include_asm.h"
#include "mmx5/psxsdk.h"

void SYS_OBJ_2ED8(u8* p, s32 c, s32 n);
void SYS_OBJ_3E4(char* name, RECT* rect);
void SYS_OBJ_13C0(DR_ENV* dr, GpuDrawEnv* env);
u32 SYS_OBJ_1650(short x, short y);
u32 SYS_OBJ_16E8(short x, short y);
u32 SYS_OBJ_1780(short x, short y);
void SYS_OBJ_2880(void);
int SYS_OBJ_28B4(void);
s32 SYS_OBJ_20F8(s32 (*func)(), u32* param, s32 size, u32 value);
void* memcpy(void* dst, const void* src, u32 n);

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", ResetGraph);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", ResetGraph);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", ResetGraph);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", SetGraphDebug);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", SetGraphDebug);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", SetGraphDebug);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", SetGraphQueue);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", SetGraphQueue);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", SetGraphQueue);
// clang-format on
#endif

int GetGraphDebug(void) {
    return D_80081050.level;
}

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", DrawSyncCallback);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", DrawSyncCallback);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", DrawSyncCallback);
// clang-format on
#endif

void SetDispMask(int mask) {
    if (D_80081050.level >= 2) {
        D_8008104C(D_80011C20, mask);
    }
    if (mask == 0) {
        SYS_OBJ_2ED8((u8*)&D_80081050.disp, -1, sizeof(DISPENV));
    }
    D_80081048->unk10(mask ? 0x03000000 : 0x03000001);
}

int DrawSync(int mode) {
    if (D_80081050.level >= 2) {
        D_8008104C(D_80011C34, mode);
    }
    return D_80081048->sync(mode);
}

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_3E4);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_3E4);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_3E4);
// clang-format on
#endif

int ClearImage(RECT* rect, u8 r, u8 g, u8 b) {
    SYS_OBJ_3E4(D_80011C6C, rect);
    return D_80081048->addque(D_80081048->unkC, rect, 8,
                              (b << 16) | (g << 8) | r);
}

int ClearImage2(RECT* rect, u8 r, u8 g, u8 b) {
    SYS_OBJ_3E4(D_80011C78, rect);
    return D_80081048->addque(D_80081048->unkC, rect, 8,
                              0x80000000 | (b << 16) | (g << 8) | r);
}

int LoadImage(RECT* rect, u32* p) {
    SYS_OBJ_3E4(D_80011C84, rect);
    return D_80081048->addque(D_80081048->unk20, rect, 8, (s32)p);
}

int StoreImage(RECT* rect, u32* p) {
    SYS_OBJ_3E4(D_80011C90, rect);
    return D_80081048->addque(D_80081048->unk1C, rect, 8, (s32)p);
}

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", MoveImage);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", MoveImage);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", MoveImage);
// clang-format on
#endif

u32* ClearOTag(u32* ot, int n) {
    u32* term;

    if (D_80081052 >= 2) {
        D_8008104C(D_80011CA8, ot, n);
    }
    while (--n) {
        setlen(ot, 0);
        setaddr(ot, ot + 1);
        ot++;
    }
    term = &D_80081110;
    *term = ((u32)D_800810FC & 0xFFFFFF) | 0x04000000;
    *ot = (u32)term & 0xFFFFFF;
    return ot;
}

u32* ClearOTagR(u32* ot, int n) {
    u32* term;

    if (D_80081052 >= 2) {
        D_8008104C(D_80011CC0, ot, n);
    }
    D_80081048->unk2C(ot, n);
    term = &D_80081110;
    *term = ((u32)D_800810FC & 0xFFFFFF) | 0x04000000;
    *ot = (u32)term & 0xFFFFFF;
    return ot;
}

/* The packet's length is byte 3 of the tag word (retail DrawPrim loads lbu 3(p));
 * refs/psyq_headers/mw_lib43/include/libgpu.h:243 is the fact source. */
#define getlen(p) (((u8*)(p))[3])

void DrawPrim(void* p) {
    int len = getlen(p);

    D_80081048->sync(0);
    D_80081048->unk14((u32*)p + 1, len);
}

void DrawOTag(u32* p) {
    if (D_80081050.level >= 2) {
        D_8008104C(D_80011CD8, p);
    }
    D_80081048->addque(D_80081048->unk18, p, 0, 0);
}

/* The terminating tag: all 24 address bits set (retail ORs 0xFFFFFF into the packet's
 * first word; refs/psyq_headers/mw_lib43/include/libgpu.h:254 is the fact source). */
#define termPrim(p) setaddr(p, 0xffffff)

GpuDrawEnv* PutDrawEnv(GpuDrawEnv* env) {
    if (D_80081050.level >= 2) {
        D_8008104C(D_80011CEC, env);
    }
    SYS_OBJ_13C0(&env->dr_env, env);
    termPrim(&env->dr_env);
    D_80081048->addque(D_80081048->unk18, &env->dr_env, sizeof(DR_ENV), 0);
    memcpy((u8*)&D_80081050.draw, (u8*)env, sizeof(GpuDrawEnv));
    return env;
}

void DrawOTagEnv(u32* p, GpuDrawEnv* env) {
    if (D_80081050.level >= 2) {
        D_8008104C(D_80011D04, p, env);
    }
    SYS_OBJ_13C0(&env->dr_env, env);
    setaddr(&env->dr_env, p);
    D_80081048->addque(D_80081048->unk18, &env->dr_env, sizeof(DR_ENV), 0);
    memcpy((u8*)&D_80081050.draw, (u8*)env, sizeof(GpuDrawEnv));
}

GpuDrawEnv* GetDrawEnv(GpuDrawEnv* env) {
    memcpy((u8*)env, (u8*)&D_80081050.draw, sizeof(GpuDrawEnv));
    return env;
}

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", PutDispEnv);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", PutDispEnv);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", PutDispEnv);
// clang-format on
#endif

DISPENV* GetDispEnv(DISPENV* env) {
    memcpy((u8*)env, (u8*)&D_800810BC, sizeof(DISPENV));
    return env;
}

int GetODE(void) {
    return D_80081048->status() >> 31;
}

/* The 2-word drawing-area packet is the DR_MODE shape (dcb_decomp include/game.h:511-514,
 * MIT (THIRD_PARTY.md)). */
void SetDrawArea(DR_MODE* p, RECT* r) {
    setlen(p, 2);
    p->code[0] = SYS_OBJ_1650(r->x, r->y);
    p->code[1] = SYS_OBJ_16E8(r->x + r->w - 1, r->y + r->h - 1);
}

void SetDrawOffset(DR_MODE* p, u16* ofs) {
    setlen(p, 2);
    p->code[0] = SYS_OBJ_1780(ofs[0], ofs[1]);
    p->code[1] = 0;
}

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", SetDrawEnv);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", SetDrawEnv);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", SetDrawEnv);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_13C0);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_13C0);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_13C0);
// clang-format on
#endif

u32 SYS_OBJ_1630(int dfe, int dtd, int tpage) {
    return (dtd ? 0xE1000200 : 0xE1000000) | (dfe ? 0x400 : 0) |
           (tpage & 0x9FF);
}

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_1650);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_1650);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_1650);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_16E8);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_16E8);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_16E8);
// clang-format on
#endif

u32 SYS_OBJ_1780(s16 x, s16 y) {
    return 0xE5000000 | ((y & 0x7FF) << 11) | (x & 0x7FF);
}

u32 SYS_OBJ_179C(RECT* tw) {
    u32 code[4];
    u32 ret;

    if (tw == 0) {
        ret = 0;
    } else {
        code[0] = (u8)tw->x >> 3;
        code[2] = (-tw->w & 0xFF) >> 3;
        code[1] = (u8)tw->y >> 3;
        code[3] = (-tw->h & 0xFF) >> 3;
        ret = 0xE2000000 | (code[1] << 15) | (code[0] << 10) | (code[3] << 5) |
              code[2];
    }
    return ret;
}

u32 SYS_OBJ_181C(void) {
    return *D_80081158;
}

int SYS_OBJ_1834(u32* addr, int size) {
    *D_80081174 |= 0x8000000;
    *D_80081170 = 0;
    *D_80081168 = (u32)&addr[size - 1];
    *D_8008116C = size;
    *D_80081170 = 0x11000002;
    SYS_OBJ_2880();
    while (*D_80081170 & 0x1000000) {
        if (SYS_OBJ_28B4()) {
            return -1;
        }
    }
    return size;
}

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_1914);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_1914);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_1914);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_1B44);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_1B44);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_1B44);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_1D80);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_1D80);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_1D80);
// clang-format on
#endif

void SYS_OBJ_2000(u32 value) {
    *D_80081158 = value;
}

#define D_800EEC60_ovl00 SYS_OBJ_2014
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

int SYS_OBJ_201C(u32* p, int n) {
    int i = n - 1;

    *D_80081158 = 0x04000000;
    if (n != 0) {
        do {
            *D_80081154 = *p++;
        } while (i-- != 0);
    }
    return 0;
}

void SYS_OBJ_205C(u32 addr) {
    *D_80081158 = 0x04000002;
    *D_8008115C = addr;
    *D_80081160 = 0;
    *D_80081164 = 0x01000401;
}

u32 SYS_OBJ_20A4(u32 cmd) {
    *D_80081158 = cmd | 0x10000000;
    return *D_80081154 & 0xFFFFFF;
}

s32 SYS_OBJ_20D4(s32 (*func)(), u32* param, u32 value) {
    return SYS_OBJ_20F8(func, param, 0, value);
}

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_20F8);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_20F8);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_20F8);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_23A8);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_23A8);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_23A8);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_2608);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_2608);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_2608);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_2744);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_2744);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_2744);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_2880);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_2880);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_2880);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_28B4);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_28B4);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_28B4);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_29F8);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_29F8);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_29F8);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", LoadImage2);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", LoadImage2);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", LoadImage2);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", StoreImage2);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", StoreImage2);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", StoreImage2);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", MoveImage2);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", MoveImage2);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", MoveImage2);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", DrawOTag2);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", DrawOTag2);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", DrawOTag2);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", _GPU_ResetCallback);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", _GPU_ResetCallback);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", _GPU_ResetCallback);
// clang-format on
#endif

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_2ED8);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_2ED8);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libgpu/ResetGraph", SYS_OBJ_2ED8);
// clang-format on
#endif
