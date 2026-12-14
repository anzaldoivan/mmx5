#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/cd.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80017CD8.c, AGPL-3.0 (THIRD_PARTY.md). */

#define SPAD28 (*(s32*)&D_1F800028)

void copy_palette_buffers(void) {
    __builtin_memcpy(D_8009A790.h, (void*)SPAD28, 0x4000);
    __builtin_memcpy(D_800A11A0.h, (void*)SPAD28, 0x4000);
}
#undef SPAD28

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80017E24.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/55C4.c:func_800160AC, AGPL-3.0; proven shared with X6 by exact signature 8cc804b315e5 (see THIRD_PARTY.md). */
#define SP(offset) (0x1F800000 + (offset))
#define SP_BG_TILE_ATTRS (*(u32**)SP(0x00C))
#define SP_BG_TILE_PIXELS (*(u16**)SP(0x008))

void func_80017668(void) {
    u16* src = D_800A51A0;
    u16* dst = SP_BG_TILE_PIXELS;
    s32 count = (u32)((u8*)SP_BG_TILE_ATTRS - (u8*)dst) >> 1;

    while (count > 0) {
        *dst++ = *src++;
        count--;
    }
}
#undef SP
#undef SP_BG_TILE_ATTRS
#undef SP_BG_TILE_PIXELS

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80017E6C.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32

void LoadImage(void*, void*);

void func_800176B0(void) {
    LoadImage(&D_800705D4, D_800703D4);
}
#undef M2C_UNK

extern void func_80016E78(s32, s32, s32, s32, u8*);

void func_800176DC(void) {
    u8* p;
    s32 n;

    p = D_800B4958 + D_1F800000 * 0xA000;
    n = 8;
    if (g_Player.character == 1) {
        n = 0x11;
    }
    func_80016E78(0, 0x80, 0x78, n, p);
    func_80016E78(0, 0x120, 0x78, n, p);
}

void func_80017768(void) {
    u16* src = (u16*)D_1F800008;
    u16* dst = D_800A51A0;
    s32 count = (u32)(D_1F80000C - D_1F800008) >> 1;

    while (count > 0) {
        *dst++ = *src++;
        count--;
    }
}

extern void CdIntToPos(s32, void*);
extern void SsSetSerialAttr(char s_num, char attr, char mode);
extern s32 func_80015BA4(s32 arg0, s32* arg1);
extern void func_80017E98(u8 vol);

/* entry of XA/BGM.XA in the file position table */
#if VERSION < VER_US
#define BGM_XA_FILE_INDEX 0xB6
#else
#define BGM_XA_FILE_INDEX 0xAE
#endif

void start_xa_bgm(u8 arg0, u8 arg1) {
    s32 t;
    u8 vol;

    D_800E80AC[0] = 1;
    D_800E8070 = D_800705DC[arg0][0];
    D_800E8074 = D_800705DC[arg0][1];
    D_800E8098 = ((u8*)D_800705DC[arg0])[0xC];
    t = D_800705DC[arg0][2];
    D_800E80AC[1] = t;
    D_800E8070 += func_80015BA4(BGM_XA_FILE_INDEX, &D_800E8068);
    D_800E8074 += func_80015BA4(BGM_XA_FILE_INDEX, &D_800E8068);
    CdIntToPos(D_800E8070, &D_800E804C);
    SsSetSerialAttr(0, 0, 1);
    vol = 0x73;
    D_800E805C = vol;
    func_80017E98(vol);
    D_800E80A4 = 2;
    D_800D1F3C = 1;
    D_800E8060 = 7;
}
#undef BGM_XA_FILE_INDEX

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80018290.c, AGPL-3.0 (THIRD_PARTY.md). */
#define M2C_UNK s32

void func_80017D88();
s32 CdMix(CdlATV*);
#define CdMix ((M2C_UNK(*)(M2C_UNK*, u8))CdMix)
#define D_8009A418 (*(u8*)&D_8009A418)
#define D_800D1599 (*(u8*)&D_800D1599)
#define D_800E805E (*(u8*)&D_800E805E)

s32 func_800178C8(void) {
    u32 temp_v1;
    u8 temp_a1;
    u8 temp_v1_2;
    s32 temp_s;

    if (D_800E80A4 == 2) {
        if (D_800E805E == 0) {
            D_800708B8[D_800E8060]();
            if (D_8009A418 != 0) {
                if (D_800E8048 < 4U) {
                    D_800E8048 = 0;
                    D_800708B4 = 1;
                    func_80017D88();
                    D_8009A418 = 0;
                } else if (D_800708B4 != 0) {
                    D_800708B4 = 0;
                    D_800E8048 = D_800E805D - D_800E8064;
                } else {
                    D_800708B4 = 1;
                }
                temp_a1 = D_800E8048;
                D_800E805D = temp_a1;
                if (D_800D1599 == 1) {
                    D_800E8058.val0 = temp_a1;
                    D_800E8058.val1 = 0;
                    D_800E8058.val2 = temp_a1;
                    D_800E8058.val3 = 0;
                } else {
                    temp_v1 = temp_a1 >> 1;
                    D_800E8058.val0 = temp_v1;
                    D_800E8058.val1 = temp_v1;
                    D_800E8058.val2 = temp_v1;
                    D_800E8058.val3 = temp_v1;
                }
                CdMix(&D_800E8058, temp_a1);
            }
            temp_s = D_800D1599;
            temp_v1_2 = temp_s & 0xFF;
            if (D_800E8099 != temp_v1_2) {
                D_800E8099 = temp_s;
                if (temp_v1_2 == 1) {
                    D_800D1599 = temp_v1_2;
                    func_80017B5C(D_800E805C);
                } else {
                    D_800D1599 = 0;
                    func_80017B5C(D_800E805C);
                }
            }
            return 0;
        }
        return -1;
    }
    return -1;
}
#undef D_800D1599
#undef D_8009A418
#undef CdMix
#undef D_800E805E
#undef M2C_UNK

void func_80017A7C(void) {
    func_80017B5C(0);
    D_800E80A0 = 0;
    D_800A51A4 = 0;
    D_8009A768 = 0;
    D_800D1599 = 1;
    D_800E8099 = 1;
    D_800E805E = 0;
    D_800E80A4 = 0;
    D_800E805C = 0x80;
    D_800E8060 = 0;
    D_8009A418 = 0;
    D_800E8094 = 0;
    D_800E80A8 = 0;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_800184C8.c, AGPL-3.0 (THIRD_PARTY.md). */

void func_80017B00(void) {
    D_800D1599 = 0;
    func_80017B5C(D_800E805C);
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_800184F4.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/55C4.c:func_800163EC, AGPL-3.0; proven shared with X6 by exact signature 65b2d7edf418 (see THIRD_PARTY.md). */

void func_80017B2C(void) {
    D_800D1599 = 1;
    func_80017B5C(D_800E805C);
}

void func_80017E98(u8 vol);

void func_80017B5C(s32 arg0) {
    u8 vol = arg0;

    D_800E805C = vol;
    func_80017E98(vol);
}

extern void start_xa_bgm(u8, u8);

void play_stage_bgm(void) {
    u8* p = g_playthrough_state.u;
    u8* t;
    s32 i;
    s32 j;
    s32 a;

    if (*(u16*)(p + 0xC) != 0x10F) {
        t = D_800707CC;
        i = ((s8*)p)[0xC] * 8 + ((s8*)p)[0xD] * 4 + ((s8*)p)[0x44] * 2;
        a = t[i];
        j = i + 1;
        start_xa_bgm(a, t[j]);
    }
}

extern void start_xa_bgm(u8, u8);

void func_80017BF4(void) {
    s32 a;

    if (g_playthrough_state.s[0xC] == 0xC &&
        g_playthrough_state.s[0x1D] == 0x15) {
        a = 0x11;
        if (g_playthrough_state.s[0x31] == 1) {
            a = 0x10;
        }
    } else {
        a = D_80070884[g_playthrough_state.s[0xC] * 2];
    }
    start_xa_bgm(a, D_80070884[g_playthrough_state.s[0xC] * 2 + 1]);
}

extern s32 CdControlF(s32, s32*);
extern int CdPosToInt(void* p);
extern void func_80017D88(void);
extern s32 CdLastCom(void);
extern s8 CdSync(s32, u8*);

void func_80017C94(void) {
    s32 state;
    s32 cmd;
    u32 pos;
    u8* buf;

    if (D_800E80A4 == 2) {
        state = D_800E8060;
        if (state == D_800E80A4) {
            D_800E8090 = 1;
            cmd = CdLastCom();
            if (cmd == 0x1B || cmd == 0x11) {
                buf = D_800E8088;
                if (CdSync(1, buf) == state) {
                    if (cmd == 0x11) {
                        pos = CdPosToInt(buf + 5);
                        D_800E806C = pos;
                        if ((u32)(D_800E8074 - 8) < pos) {
                            if (D_800E8098 != 0) {
                                D_800E8060 = 5;
                            } else {
                                func_80017D88();
                            }
                        }
                    }
                    CdControlF(0x11, 0);
                }
            }
        }
    }
}

extern s32 CdControlB(s32, s32, u8*);
extern void SsSetSerialAttr(char s_num, char attr, char mode);
extern void func_80017E98(u8 vol);

void func_80017D88(void) {
    if (D_800E80A4 == 2) {
        D_800E805C = 0;
        func_80017E98(0);
        if (D_800E8094 == 2 && D_800E8090 != 0) {
            while (!CdControlB(9, 0, 0)) {
            }
        }
        SsSetSerialAttr(0, 0, 0);
        D_800E8094 = 0;
        D_800E8098 = 1;
        do {
            D_800D1F3C = 0;
        } while (
            0); // !FAKE: loop notes weight D_800D1F3C's %hi for the s1/s2 order
        D_800E8060 = 0;
    }
}

void func_80017E54(s32 arg0) {
    if (g_stage.h == 0x10C || D_800D1F3C != 0) {
        D_800E8064 = arg0;
        D_8009A418 = 1;
    }
}

s32 CdMix(CdlATV* vol);

void func_80017E98(u8 vol) {
    D_800E805D = vol;
    if (D_800D1599 == 1) {
        D_800E8058.val0 = vol;
        D_800E8058.val1 = 0;
        D_800E8058.val2 = vol;
        D_800E8058.val3 = 0;
    } else {
        D_800E8058.val0 = vol >> 1;
        D_800E8058.val1 = vol >> 1;
        D_800E8058.val2 = vol >> 1;
        D_800E8058.val3 = vol >> 1;
    }
    CdMix(&D_800E8058);
}

void func_80017F14(void) {
    D_8009A418 = 0;
    D_800E80A4 = 0;
    D_800E8094 = 0;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80018838.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32

s8 CdSync(M2C_UNK, u8*);

void func_80017F30(void) {
    s8 temp_v0;

    temp_v0 = CdSync(1, D_800E8088);
    if ((temp_v0 == 2) && !(D_800E8088[0] & 0x40) &&
        (CdControl(0x1B, 0, D_800E8088) != 0)) {
        D_800D1F3C = temp_v0;
        D_800E8060 = (s32)temp_v0;
    }
}
#undef M2C_UNK

void func_80017FB4(void) {
    if (D_800E8090 & D_800A51A4) {
        while (CdControl(9, 0, D_800E8088) == 5) {
        }
        D_800E8060 = 3;
        if (D_800E8088[0] & 0x10) {
            D_800E805E = 1;
        }
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80018948.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32

s8 CdSync(M2C_UNK, u8*);

void func_80018040(void) {
    s32 temp_v0;

    temp_v0 = CdSync(1, 0);
    if ((temp_v0 == 2) && (D_800E8094 != 0) && (D_800A51A4 == 0) &&
        (CdControl(0x1B, 0, D_800E8088) != 0)) {
        D_800E8090 = 0;
        D_800E8060 = temp_v0;
        if (D_800E8088[0] & 0x10) {
            D_800E805E = 1;
        }
    }
}
#undef M2C_UNK

#define M2C_UNK s32

s8 CdSync(M2C_UNK, u8*);
s32 CdControlB(M2C_UNK, M2C_UNK, u8*);
void SsSetSerialAttr(char s_num, char attr, char mode);
void func_80017E98(u8 vol);

void func_800180DC(void) {
    s32 temp_v0;

    temp_v0 = CdSync(1, 0);
    if (temp_v0 == 2) {
        if (D_800E8094 == temp_v0) {
            if (CdControlB(9, 0, 0) == 0) {
                return;
            }
            SsSetSerialAttr(0, 0, 0);
            D_800E805C = 0;
            func_80017E98(0);
            D_800E8094 = 0;
            D_800E8060 = 0;
        } else {
            SsSetSerialAttr(0, 0, 0);
            D_800E805C = 0;
            func_80017E98(0);
            D_800E8060 = 0;
        }
    }
}
#undef M2C_UNK

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80018A90.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32

s8 CdSync(M2C_UNK, u8*);
s32 CdControlF(M2C_UNK, M2C_UNK*);

void func_80018188(void) {
    s32 var_v0;

    if (CdSync(1, 0) == 2) {
        if (D_800E80A8 == 0) {
            var_v0 = CdControl(0x15, &D_800E804C, 0);
        } else {
            var_v0 = CdControlF(0x15, &D_800E804C);
        }
        if (var_v0 != 0) {
            D_800E8060 = 1;
        }
        D_800E8094 = 2;
    }
}
#undef M2C_UNK

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80018B10.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32

s8 CdSync(M2C_UNK, u8*);

void func_80018208(void) {
    if ((CdSync(1, 0) == 2) && (CdControl(0xD, D_800E80AC, 0) != 0)) {
        D_800E8060 = 5;
    }
}
#undef M2C_UNK

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80018B60.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/55C4.c:func_80016E84, AGPL-3.0; proven shared with X6 by exact signature adc4ba01bdcd (see THIRD_PARTY.md). */
int VSync(int mode);

#define M2C_UNK s32
s8 CdSync(M2C_UNK, u8*);
void func_80018258(void) {

    u8 sp10;

    if (((int (*)())CdSync)(1, 0) == 0x02) {
        sp10 = 0x80 | 0x40 | 0x08;
        if (((int (*)())CdControl)(0x0e, &sp10, D_800E8088) != 0) {
            VSync(3);
            D_800E8060 = 6;
            if (D_800E8088[0] & 0x10) {
                D_800E805E = 1;
            }
        }
    }
}
#undef M2C_UNK

s32 decompress(u16* src, u16* dst) {
    u32 flags;
    u32 mask;
    s32 n;
    u32 off;
    u32 len;
    u32 hi;
    u16* p;

    flags = *src++;
    mask = 0x8000;
    n = 16;
    do {
        if (!(mask & flags)) {
            *dst++ = *src++;
        } else {
            off = *src++;
            hi = off & 0xF800;
            if (hi) {
                len = hi >> 11;
                off &= 0x7FF;
            } else {
                len = *src++;
            }
            if ((len | off) == 0) {
                return;
            }
            if (off == 0) {
                while (len) {
                    *dst++ = 0;
                    len--;
                }
            } else {
                p = dst - off;
                while (len) {
                    *dst++ = *p++;
                    len--;
                }
            }
        }
        mask >>= 1;
        n--;
    } while (n);
    return decompress(src, dst);
}

extern void func_8002002C(s32);
extern void LoadImage(void*, void*);

void func_800183B4(void) {
    func_8002002C(0);
    LoadImage(&D_800708D8, D_1F800038);
}

void func_800183E8(void) {
    D_800C9310.b |= 1;
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_80019BD4(void);
void func_80018AEC(u8, s32, s32, s32, s32, s32);
void func_80019130(void);
void func_80019C4C(void);

static inline s32 func_80018400_d2(void) {
    PlayerObj* p = &g_Player;
    return p->character;
}

static inline s32 func_80018400_d14(void) {
    u8* p = D_800D4F40.u;
    return ((s8*)p)[0x14];
}

static inline s32 func_80018400_c(s32 off) {
    u8* p = g_playthrough_state.u;
    return p[off];
}

static inline s32 func_80018400_b(u8* p) {
    return (s32)p;
}

#if VERSION < VER_US
#define WEAPON_ICON_Y 0xD0
#else
#define WEAPON_ICON_Y 0xCE
#endif

void func_80018400(void) {
    s32 n;
    u8* a;
    u8* t;
    u8* b;
    u8* e;
    s32 i;
    s32 k;
    s32 m;
    s32 code;
    s32 c;
    PlayerObj* x;
    u8* y;
    u8* w;
    s32 j;
    s16* q;
    u8* o;
    u8* g;
    u8* ta;
    u8* tb;
    u8* tc;
    u8* td;

    n = D_1F800000;
    a = D_800AA9A8 + n * 0xA000;
    D_1F800100 = a;
    D_1F800104 = D_800C9588 + n * 0x2000;
    (&D_1F800100)[4] = a;
    func_80019BD4();
    func_80018AEC(0, 0x80, 0x80, 0x20, 0, 0);
    func_80018AEC(1, 0x120, 0x80, 0x20, 0, 0);
    func_80018AEC(2, 0x9C, 0x80, 0x21, 0, 0);
    if (func_80018400_d2() == 0) {
        func_80018AEC(0x33, 0x80, 0x80, 0x29, 0, 0);
    } else if (func_80018400_c(0x4A) & 0x10) {
        func_80018AEC(0x33, 0x80, 0x80, 0x34, 0, 0);
    } else {
        func_80018AEC(0x33, 0x80, 0x80, 0x24, 0, 0);
    }
    func_80018AEC(func_80018400_c(0xA0) + 0x38, 0x90, 0xEA, 0x21, 0, 0);
    func_80019130();

    if (func_80018400_d2() == 0) {
        t = D_800708E0;
    } else {
        t = D_80070980;
    }
    for (i = 0; i < 10; i++) {
        b = D_800D4F40.u;
        e = t + i * 8 + 0x50;
        if (((GraphicsData*)b)->f16[i] == 0) {
            continue;
        }
        if (func_80018400_d2() != 0 && i == 0 && b[0x16] != 1) {
            if (((s8*)b)[0x14] == 0 && (D_8009A420_as_s32 & 0x10)) {
                func_80018AEC(t[0x4C], *(u16*)(t + 0x48), *(u16*)(t + 0x4A),
                              t[0x4E] + 0x20, 0, 0);
                func_80018AEC(t[0x9C], *(u16*)(t + 0x98), *(u16*)(t + 0x9A),
                              t[0x9E], 0, -1);
            } else {
                func_80018AEC(t[0x4C], *(u16*)(t + 0x48), *(u16*)(t + 0x4A),
                              t[0x4D] + 0x20, 0, 0);
                func_80018AEC(t[0x9C], *(u16*)(t + 0x98), *(u16*)(t + 0x9A),
                              t[0x9D], 0, -1);
            }
        } else {
            if (((s8*)b)[0x14] == i && (D_8009A420_as_s32 & 0x10)) {
                func_80018AEC(e[-0x4C], *(u16*)(e - 0x50), *(u16*)(e - 0x4E),
                              e[-0x4A] + 0x20, 0, 0);
                func_80018AEC(e[4], *(u16*)(e + 0), *(u16*)(e + 2), e[6], 0,
                              -1);
            } else {
                func_80018AEC(e[-0x4C], *(u16*)(e - 0x50), *(u16*)(e - 0x4E),
                              e[-0x4B] + 0x20, 0, 0);
                func_80018AEC(e[4], *(u16*)(e + 0), *(u16*)(e + 2), e[5], 0,
                              -1);
            }
        }
    }

    k = func_80018400_d14();
    if (k < 10) {
        if (func_80018400_d2() == 0) {
            func_80018AEC(
                0x22,
                *(u16*)(((k + 10) << 3) + func_80018400_b(D_800708E0)) - 8,
                *(u16*)(D_800708E0 + ((k + 10) << 3) + 2) - 8, 0x22, 0, 0);
        } else {
            func_80018AEC(
                0x22,
                *(u16*)(((k + 10) << 3) + func_80018400_b(D_80070980)) - 8,
                *(u16*)(D_80070980 + ((k + 10) << 3) + 2) - 8, 0x22, 0, 0);
        }
    }

    g = D_80070A20;
    for (i = 10; i < 18; i++) {
        o = D_800D4F40.u;
        e = g + i * 8 - 0x50;
        if (((GraphicsData*)o)->f16[i] != 0) {
            if (((s8*)o)[0x14] == i && (D_8009A420_as_s32 & 0x10)) {
                func_80018AEC(e[4], *(u16*)(e + 0), *(u16*)(e + 2), e[6] + 0x20,
                              0, 0);
            } else {
                func_80018AEC(e[4], *(u16*)(e + 0), *(u16*)(e + 2), e[5] + 0x20,
                              0, 0);
            }
        }
    }

    ta = D_80070A80;
    tb = ta + 1;
    tc = D_80070A60;
    td = tc + 1;
    q = (s16*)D_80070AC8;
    for (i = 0; i < 4; i++) {
        c = D_800D4F40.u[i + 0x28];
        if (c != 0) {
            if (func_80018400_d2() != 0) {
                j = c - 1;
                func_80018AEC(ta[j * 2], q[0], q[1], tb[j * 2] + 0x20, 0, 0);
            } else {
                j = c - 1;
                func_80018AEC(tc[j * 2], q[0], q[1], td[j * 2] + 0x20, 0, 0);
            }
        }
        q += 2;
    }

    w = g_playthrough_state.u;
    func_80018AEC(w[0x45] + 6, 0x8A, 0x18, 0x23, 0, 0);
    y = D_800D4F40.u;
    func_80018AEC(y[0x2C] + 0x10, 0x50, 0x11, 0x23, 0, 0);
    x = &g_Player;
    if (x->character == 0) {
        if (((s8*)y)[0x14] == 9) {
            if (x->armor == 2) {
                code = 0x12;
            } else if (x->armor == 3) {
                code = 0x13;
            } else {
                code = 0x11;
            }
            func_80018AEC(code, 0xE0, WEAPON_ICON_Y, 0, 2, 1);
        } else {
            func_80018AEC(D_80070AA0[((s8*)y)[0x14]], 0xE0, WEAPON_ICON_Y, 0, 2,
                          1);
        }
    } else if (((s8*)y)[0x14] == 0 && w[0x1BA] == 0) {
        func_80018AEC(D_80070AC5, 0xE0, WEAPON_ICON_Y, 0, 2, 1);
    } else {
        func_80018AEC(D_80070AB4[func_80018400_d14()], 0xE0, WEAPON_ICON_Y, 0,
                      2, 1);
    }
    func_80019C4C();
}
#undef D_8009A420_as_s32
#undef WEAPON_ICON_Y

void func_80018AEC(u8 idx, s32 x_in, s32 y_in, s32 pal, s32 bank, s32 set) {
    s16 x = x_in;
    s16 y = y_in;
    s32 sc;
    s32 one;
    u32 hm;
    s32 c2d;
    u8* base;
    TitleFrame* e;
    TitlePiece* p;
    TitlePoly* poly;
    FadeTaskMode* tpage;
    u8* ot;
    s32 n;
    s32 len;
    u16 tbase;
    u16 cbase;
    u16 tile;
    u16 clut;
    u8 attr;
    u8 lo;
    s16 x0;
    s16 x1;
    s16 y0;
    s16 y1;
    u8 u0;
    u8 u1;
    u8 v0;
    u8 v1;
    u32 mode;
    u32 hk;
    s32 nv;
    s32 i;
    s32 sh;
    s32 j;
    X4_P_TAG* tag;

    if (set == -1) {
        base = (u8*)(D_801F300C + (s32)D_801F3000);
    } else {
        base = D_1F80003C + ((s32*)D_1F80003C)[set];
    }
    e = (TitleFrame*)(base + (idx << 2));
    n = e->h.lo;
    p = &((TitleFrame*)base)[e->h.hi].p;
    tbase = (bank << 8) + 0x1D00;
    cbase = (pal % 16) | ((pal / 16 + 0x1E0) << 6);
    poly = (TitlePoly*)D_1F800100;
    tpage = (FadeTaskMode*)D_1F800104;
    for (; n != 0; poly++, tpage++, n--, p++) {
        one = 1; // !FAKE: loop constants set in the target's hoist order
        nv = 0xFFFFFF;
        hm = 0xFF000000;
        c2d = 0x2D;
        sc = 0x7D;
        x0 = p->x;
        do {
            attr = p->attr;
            lo = p->tile;
        } while (0); // !FAKE: fence keeps the three byte loads first (C0294)
        x1 = x0 + 16;
        x0 += x;
        x1 += x;
        y0 = y + p->y;
        y1 = y0 + 16;
        do {
            tile = lo | ((attr & 3) << 8);
        } while (0); // !FAKE: fence keeps the tile after the y block (C0294)
        tile += tbase;
        do {
            sh = (attr & 0xC) >> 2;
        } while (0); // !FAKE: fence keeps the clut after the tile (C0294)
        clut = cbase + sh;
        if (!(attr & 0x80)) {
            v0 = tile & 0xF0;
            if (!(attr & 0x40)) {
                hk = 0xE1000020;
                mode =
                    3; // !FAKE: one pseudo for the three values keeps them in source order
                poly->tag.b[3] = mode;
                mode = tile << 4;
                poly->u0 = mode;
                mode = (tile >> 8) | hk;
                hk =
                    0; // !FAKE: dead second set keeps the constant in the arm (C0331)
                poly->code = sc;
                poly->clut = clut;
                poly->x0 = x0;
                poly->y0 = y0;
                poly->v0 = v0;
                tpage->code = mode;
                tpage->tag.b[3] = one;
                tpage->tag.word = (tpage->tag.word & hm) | ((u32)poly & nv);
                poly->tag.word =
                    (poly->tag.word & hm) | ((u32)(tpage + 1) & nv);
            } else {
                u1 = (tile << 4) - 1;
                u0 = u1 + 16;
                len = 9;
                poly->tag.b[3] = len;
                len =
                    0; // !FAKE: dead second set keeps the li in the loop (C0331)
                poly->tpage = (tile >> 8) | 0x20;
                poly->code = c2d;
                poly->clut = clut;
                if (u1 == 0xFF) {
                    u1 = 0;
                    x1--;
                }
                v1 = v0 + 16;
                if (v1 == 0) {
                    v1 = 0xFF;
                    y1--;
                }
                mode = 0xE1000020;
                poly->x0 = x0;
                poly->y0 = y0;
                poly->x1 = x1;
                poly->y1 = y0;
                poly->x2 = x0;
                poly->y2 = y1;
                poly->x3 = x1;
                poly->y3 = y1;
                poly->u0 = u0;
                poly->v0 = v0;
                poly->u1 = u1;
                poly->v1 = v0;
                poly->u2 = u0;
                poly->v2 = v1;
                poly->u3 = u1;
                poly->v3 = v1;
                tpage->code = mode;
                tpage->tag.b[3] = one;
                tpage->tag.word = (tpage->tag.word & hm) | ((u32)poly & nv);
                poly->tag.word =
                    (poly->tag.word & hm) | ((u32)(tpage + 1) & nv);
            }
        } else {
            v1 = (tile & 0xF0) - 1;
            v0 = v1 + 16;
            len = 9;
            poly->tag.b[3] = len;
            len = 0; // !FAKE: dead second set keeps the li in the loop (C0331)
            poly->clut = clut;
            poly->code = c2d;
            poly->tpage = (tile >> 8) | 0x20;
            if (v1 == 0xFF) {
                v1 = 0;
                y1--;
            }
            if (!(attr & 0x40)) {
                u0 = tile << 4;
                u1 = u0 + 16;
                if (u1 == 0) {
                    u1 = 0xFF;
                    x1--;
                }
            } else {
                u1 = (tile << 4) - 1;
                u0 = u1 + 16;
                if (u1 == 0xFF) {
                    u1 = 0;
                    x1--;
                }
            }
            mode = 0xE1000020;
            poly->x0 = x0;
            poly->y0 = y0;
            poly->x1 = x1;
            poly->y1 = y0;
            poly->x2 = x0;
            poly->y2 = y1;
            poly->x3 = x1;
            poly->y3 = y1;
            poly->u0 = u0;
            poly->v0 = v0;
            poly->u1 = u1;
            poly->v1 = v0;
            poly->u2 = u0;
            poly->v2 = v1;
            poly->u3 = u1;
            poly->v3 = v1;
            tpage->code = mode;
            tpage->tag.b[3] = one;
            tpage->tag.word = (tpage->tag.word & hm) | ((u32)poly & nv);
            poly->tag.word = (poly->tag.word & hm) | ((u32)(tpage + 1) & nv);
        }
    }
    ot = (u8*)D_80091C50;
    i = (D_1F800000 << 7) + 0x14;
    tag = *(X4_P_TAG**)(ot + i);
    tag->tag = (tag->tag & 0xFF000000) | ((u32)D_1F800104 & 0xFFFFFF);
    j = (D_1F800000 << 7) + 0x14;
    *(X4_P_TAG**)(ot + j) = (X4_P_TAG*)(poly - 1);
    D_1F800100 = (u8*)poly;
    D_1F800104 = (u8*)tpage;
}

extern void func_8002742C(u16 c, u8* r, u8* g, u8* b);
extern u8 func_80027474(u8 from, u8 to, u32 den, u32 t);

void func_80018ED0(s16 x0, s16 y0, s16 x1, s16 y1, s16 w, s32 idx, s32 den,
                   s32 t) {
    u8* poly;
    u8* tpage;
    u8* ot;
    s32 i;
    s32 j;
    X4_P_TAG* tag;

    tpage = D_1F800104;
    poly = D_1F800100;
    poly[3] = 8;
    poly[7] = 0x38;
    *(s16*)(poly + 0x8) = x0;
    *(s16*)(poly + 0xA) = y0;
    *(s16*)(poly + 0x10) = x0 + w;
    *(s16*)(poly + 0x12) = y0;
    *(s16*)(poly + 0x18) = x1;
    *(s16*)(poly + 0x1A) = y1;
    *(s16*)(poly + 0x20) = x1 + w;
    *(s16*)(poly + 0x22) = y1;
    func_8002742C(D_80070B18[idx][0], poly + 4, poly + 5, poly + 6);
    func_8002742C(D_80070B18[idx][1], poly + 0xC, poly + 0xD, poly + 0xE);
    func_8002742C(D_80070B18[idx][2], poly + 0x14, poly + 0x15, poly + 0x16);
    func_8002742C(D_80070B18[idx][3], poly + 0x1C, poly + 0x1D, poly + 0x1E);
    poly[0xC] = func_80027474(poly[0xC], poly[4], den, t);
    poly[0xD] = func_80027474(poly[0xD], poly[5], den, t);
    poly[0xE] = func_80027474(poly[0xE], poly[6], den, t);
    poly[0x1C] = func_80027474(poly[0x1C], poly[0x14], den, t);
    poly[0x1D] = func_80027474(poly[0x1D], poly[0x15], den, t);
    poly[0x1E] = func_80027474(poly[0x1E], poly[0x16], den, t);
    tpage[3] = 1;
    *(u32*)(tpage + 4) = 0xE1000000;
    ot = (u8*)D_80091C50;
    i = (D_1F800000 << 7) + 0x14;
    tag = *(X4_P_TAG**)(ot + i);
    tag->tag = (tag->tag & 0xFF000000) | ((u32)tpage & 0xFFFFFF);
    *(u32*)tpage = (*(u32*)tpage & 0xFF000000) | ((u32)poly & 0xFFFFFF);
    j = (D_1F800000 << 7) + 0x14;
    *(X4_P_TAG**)(ot + j) = (X4_P_TAG*)poly;
    D_1F800100 += 0x28;
    D_1F800104 += 8;
}
