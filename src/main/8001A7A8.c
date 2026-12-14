#include "types.h"
#include "mmx5/cd.h"
#include "mmx5/globals.h"
#include "mmx5/gpu.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "include_asm.h"
#include "mmx5/version.h"

/* Adapted from mmx6 @a8f96d1 src/shared/SLUS_013.95/func_8001AE44.c, AGPL-3.0 (THIRD_PARTY.md). */
void DecDCTReset(s32 mode);
void DecDCToutCallback(void* func);
s32 CdReset(s32);
int VSync(int mode);
s32 CdControlB(s32, s32, u8*);
s32 StGetNext(u32** addr, StHEADER** hdr);
void StFreeRing(u32* base);
void StSetRing(u32* base, s32 size);
void StSetStream(s32 mode, s32 start, s32 end, void* func1, void* func2);
s32 CdRead2(s32 mode);
void DecDCTvlc(u32* bs, u32* buf);

void func_8001AE84(void);
void func_8001AF60(void);
void func_8001B25C(s32 arg0);
void func_8001B268(u32 arg0);
int CdPosToInt(void* p);
void CdIntToPos(s32, CdlLOC*);
s8 CdSync(s32, u8*);
void func_8001AD8C(void);
void func_8001B360(void);

s32 func_8001A7A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5,
                  s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    s32 sp18;
    s32* sp1C;
    s32 sp20;
    s32 y;
    u32 i;

    sp20 = 0x148;
    D_800E8108.w[0] = arg5;
    D_800E8108.w[1] = arg6;
    D_800E8114 = arg2;
    D_800E80F8 = 0;
    D_800E8174 = 0;
    D_800E8120 = 0;
    D_800E8150 = 0;
    D_800E8110 = (u32*)arg7;
    D_800E8118 = arg9;
    D_800E811C = arg9;
    D_80070C4C = arg8;
    func_8001B25C(0);
    DecDCTReset(0);
    DecDCToutCallback(func_8001AD8C);
    StSetRing((u32*)arg3, arg4);
    StSetStream(D_800E8118, arg1, 0x0FFFFFFF, func_8001B360, 0);
    func_8001AF60();
    *(u8*)&D_800E80AC = 1;
    func_8001B268(0x7F);
    CdIntToPos(arg0, &D_800E81A0);
    D_800E8190 = arg0;
    if (D_80070C4C != 0) {
        sp20 = 0x1C8;
    }
    for (;;) {
        while (CdSync(0, 0) != 2) {
            do {
            } while (CdReset(0) == 0);
            VSync(3);
        }
        if (CdControl(0xD, (u8*)&D_800E80AC, 0) != 0) {
            VSync(3);
            if (CdControlB(0x15, (u8*)&D_800E81A0, 0) != 0 &&
                CdRead2(sp20) != 0) {
                VSync(3);
                while (CdControl(0x11, 0, &D_800E8188) == 0) {
                }
                break;
            }
        }
    }
    arg0 = CdPosToInt(&D_800E818D);
    if ((u32)arg0 < (u32)(D_800E8190 - 0x14)) {
        return 1;
    }
    if ((u32)(D_800E8190 + 5) < (u32)arg0) {
        return 1;
    }
    i = 0;
    func_8001AE84();
    while (StGetNext((u32**)&sp18, (StHEADER**)&sp1C) != 0) {
        VSync(0);
        i++;
        if (i >= 0x259) {
            return 1;
        }
    }
    D_800E8130.w[0] = sp1C[0];
    D_800E8130.w[1] = sp1C[1];
    D_800E8130.w[2] = sp1C[2];
    D_800E8130.w[3] = sp1C[3];
    D_800E8130.w[4] = sp1C[4];
    D_800E8130.w[5] = sp1C[5];
    D_800E8150--;
    D_800E8130.w[6] = sp1C[6];
    D_800E8130.w[7] = sp1C[7];
    ((u16*)D_800E8130.w)[8] = (((u16*)D_800E8130.w)[8] + 8) / 16 * 16;
    y = ((u16*)D_800E8130.w)[9] + 8;
    if (y < 0) {
        y = ((u16*)D_800E8130.w)[9] + 0x17;
    }
    ((u16*)D_800E8130.w)[9] = y & 0xFFF0;
    DecDCTvlc((u32*)sp18, (u32*)D_800E8108.w[D_800E8120]);
    StFreeRing((u32*)sp18);
    return 0;
}

extern int VSync(int mode);
extern s32 StGetNext(u32** addr, StHEADER** hdr);
extern void DecDCTReset(s32 mode);
extern void DecDCTin(u32* buf, s32 mode);
extern void DecDCTout(u32* buf, s32 size);
extern void DecDCTvlc(u32* bs, u32* buf);
extern void StFreeRing(u32* base);

s32 func_8001AAE8(s32 arg0, s32 arg1) {
    u32* addr;
    StHEADER* hdr;
    u32 cnt;
    s32 ret;
    s32 h;
    s32 h2;
    s32 t;
    s32 t2;

    cnt = 0;
    while (StGetNext(&addr, &hdr) != 0) {
        VSync(0);
        cnt++;
        if (cnt >= 0x259) {
            return 1;
        }
    }
    D_800E8158.x = arg0;
    D_800E8158.y = arg1;
    D_800E8150--;
    D_800E8178 = D_800E8130.hdr.unk10;
    D_800E817C = D_800E8130.hdr.unk12;
    D_800E80F8 = D_800E8130.hdr.unk8;
    ret = D_800E8130.hdr.unk8 >= D_800E8114;
    D_800E8158.w = D_800E8118 ? 0x18 : 0x10;
    D_800E816C = 0;
    D_800E8170 = (u32)D_800E8178 >> 4;
    D_800E8158.h = D_800E817C;
    D_800E8160 = D_800E8110;
    h = D_800E8130.hdr.unk12;
    D_800E8168 = D_800E8118 ? (t = h << 2, (h << 3) + t) : h << 3;
    if (D_800E8154 == 0) {
        D_800E8164 = 0;
    } else {
        h2 = D_800E817C;
        D_800E8164 = D_800E8118 ? (t2 = h2 << 2, (h2 << 3) + t2) : h2 << 3;
    }
    DecDCTReset(1);
    DecDCTin(D_800E8108.p[D_800E8120], D_800E8118);
    DecDCTout(D_800E8110, D_800E8168);
    D_800E8120 = D_800E8120 == 0;
    D_800E8130.hdr = *hdr;
    D_800E8130.hdr.unk10 = (D_800E8130.hdr.unk10 + 8) / 16 * 16;
    D_800E8130.hdr.unk12 = (D_800E8130.hdr.unk12 + 8) / 16 * 16;
    DecDCTvlc(addr, D_800E8108.p[D_800E8120]);
    StFreeRing(addr);
    return ret;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001B428.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/55C4.c:func_80019100, AGPL-3.0; proven shared with X6 by exact signature f2a2862257fa (see THIRD_PARTY.md). */
typedef unsigned long X4_u_long;
#define M2C_UNK s32
extern s32 LoadImage(RECT* rect, u32* p);
void StCdInterrupt(void);
extern void DecDCTout(u32* buf, s32 size);

void func_8001AD8C(void) {
    u32* temp_a0;

    D_800E816C += 1;
    if (D_800EA95C != 0) {
        StCdInterrupt();
        D_800EA95C = 0;
    }
    if (D_800E8154 == 0) {
        LoadImage(&D_800E8158, D_800E8160);
    }
    if ((u32)D_800E816C < (u32)D_800E8170) {
        D_800E8158.x += (D_800E8118 ? 0x18 : 0x10);
        temp_a0 = &D_800E8160[D_800E8164];
        D_800E8160 = temp_a0;
        DecDCTout(temp_a0, D_800E8168);
        D_800E8174 = 1;
        return;
    }
    D_800E8174 = 0;
}
#undef M2C_UNK

extern void SsSetSerialAttr(char s_num, char attr, char mode);
extern s32 CdMix(CdlATV* vol);

void func_8001AE84(void) {
    s32 i;

    SsSetSerialAttr(0, 0, 1);
    if (D_800D1599 != 0) {
        i = 0;
        do {
            D_800E8184.val0 = i;
            D_800E8184.val1 = 0;
            D_800E8184.val2 = i;
            D_800E8184.val3 = 0;
            CdMix(&D_800E8184);
            i += 2;
        } while (D_80070C50 >= (u32)i);
        return;
    }
    i = 0;
    do {
        s32 v = i / 2;
        D_800E8184.val0 = v;
        D_800E8184.val1 = v;
        D_800E8184.val2 = v;
        D_800E8184.val3 = v;
        CdMix(&D_800E8184);
        i += 2;
    } while (D_80070C50 >= (u32)i);
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001B5FC.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/55C4.c:func_800192F8, AGPL-3.0; proven shared with X6 by exact signature 9577b76e9365 (see THIRD_PARTY.md). */
#define M2C_UNK s32
s32 CdMix(CdlATV* vol);
#define CdMix ((int (*)(CdlATV * vol)) CdMix)
#define D_800D1599 (*(u8*)&D_800D1599)

void SsSetSerialAttr(char s_num, char attr, char mode);
void func_8001AF60(void) {
    s32 temp_v0;
    s32 var_s0;

    ((void (*)())SsSetSerialAttr)(0, 0, 0);
    if (D_800D1599 != 0) {
        var_s0 = D_80070C50;
        if (var_s0 >= 0) {
            do {
                D_800E8184.val0 = var_s0;
                D_800E8184.val1 = 0;
                D_800E8184.val2 = var_s0;
                D_800E8184.val3 = 0;
                CdMix(&D_800E8184);
                var_s0 -= 2;
            } while (var_s0 >= 0);
        }
    } else {
        var_s0 = D_80070C50;
        if (var_s0 >= 0) {
            do {
                temp_v0 = var_s0 / 2;
                D_800E8184.val0 = temp_v0;
                D_800E8184.val1 = temp_v0;
                D_800E8184.val2 = temp_v0;
                D_800E8184.val3 = temp_v0;
                CdMix(&D_800E8184);
                var_s0 -= 2;
            } while (var_s0 >= 0);
        }
    }
}
#undef D_800D1599
#undef CdMix
#undef M2C_UNK

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001B6D0.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/55C4.c:func_80018AD0, AGPL-3.0; proven shared with X6 by exact signature fae0caed2311 (see THIRD_PARTY.md). */
s32 func_80015BA4(s32 arg0, s32* arg1);
extern s32 func_8001A7A8(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_8001B034(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5,
                   s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    s32 local;

    func_8001A7A8(func_80015BA4(arg0, &local), arg1, arg2, arg3, arg4, arg5,
                  arg6, arg7, arg8, arg9);
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001B784.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/55C4.c:func_80018EEC, AGPL-3.0; proven shared with X6 by exact signature e997ebfce7dc (see THIRD_PARTY.md). */

void func_8001B0E8(void) {
    do {

    } while (D_800E8174 != 0);
    D_800E8118 = D_800E811C;
}

void func_8001AF60(void);
s32 CdControlB(s32, s32, u8*);
int VSync(int mode);
void DecDCToutCallback(void* func);
void StUnSetRing(void);
s32 CdReset(s32);

void func_8001B10C(void) {
    u8 param[4];

    param[0] = 0x80;
    func_8001AF60();
    while (CdControlB(9, 0, 0) == 0) {
    }
    VSync(0);
    CdDataCallback(0);
    CdReadyCallback(0);
    DecDCToutCallback(0);
    StUnSetRing();
    while (CdReset(0) == 0) {
    }
    VSync(3);
    while (CdControl(0xE, param, 0) == 0) {
    }
    VSync(3);
}

extern s32 LoadImage(RECT* rect, u32* p);
extern s32 DrawSync(s32);

void func_8001B1A8(u32* src, s32 x, s32 y, u32 size, s32 h, s32 wide) {
    s16 rect[4];
    u32 i;
    u32 stride;
    s32 w;

    w = 16;
    if (wide != 0) {
        w = 24;
    }
    stride = (u32)(w * h) >> 1;
    rect[0] = x;
    rect[1] = y;
    rect[2] = w;
    rect[3] = h;
    for (i = 0; i < size >> 4; i++) {
        LoadImage(rect, src);
        DrawSync(0);
        src += stride;
        rect[0] += w;
    }
}

void func_8001B25C(s32 value) {
    D_800E8154 = value;
}

s32 CdMix(CdlATV* vol);

void func_8001B268(u32 vol) {
    D_80070C50 = vol;
    if (D_800D1599) {
        D_800E8184.val0 = vol;
        D_800E8184.val1 = 0;
        D_800E8184.val2 = vol;
        D_800E8184.val3 = 0;
    } else {
        D_800E8184.val0 = vol >> 1;
        D_800E8184.val1 = vol >> 1;
        D_800E8184.val2 = vol >> 1;
        D_800E8184.val3 = vol >> 1;
    }
    CdMix(&D_800E8184);
}

s32 CdMix(CdlATV* vol);

void func_8001B2E0(s32 stereo) {
    D_800D1599 = stereo;
    if ((u8)stereo) {
        D_800E8184.val0 = D_80070C50;
        D_800E8184.val1 = 0;
        D_800E8184.val2 = D_80070C50;
        D_800E8184.val3 = 0;
    } else {
        D_800E8184.val0 = D_80070C50 >> 1;
        D_800E8184.val1 = D_80070C50 >> 1;
        D_800E8184.val2 = D_80070C50 >> 1;
        D_800E8184.val3 = D_80070C50 >> 1;
    }
    CdMix(&D_800E8184);
}

void func_8001B360(void) {
    D_800E8150++;
}

extern s32 func_8001D7E8(u8);
extern s32 func_8001D3A8(s32);
extern s32 memcard_list_files(s32, u8*, u8*);
extern s32 memcard_read_save_file(s32, s32, s32);
extern void func_8001DB78(s32);
extern s16 func_8001FF18(void*, s32);
extern void func_8001B984(void);

static inline s32 func_8001B378_poll(u8* arg0) {
    s32 t;

    t = func_8001D7E8(D_800E81D8[6]);
    if (t != 0) {
        s32 one = 1;
        s32 two = 2;
        if (t == one) {
            arg0[1] = 5;
            D_800E81D8[8] = one;
        } else {
            arg0[1] = 5;
            D_800E81D8[8] = two;
        }
        arg0[3] = one;
        do {
            D_8009A427 = 0;
        } while (0); // !FAKE: do-while(0) for the register choice
        return 1;
    }
    return 0;
}

void func_8001B378(u8* arg0) {
    u8* p;
    u8* q;
    Class6Obj* m;
    Class4Obj* o;
    u32 r;

    p = D_800E81D8;
    if (p[0xA] != 0) {
        p[0xA]--;
        return;
    }
    if (func_8001B378_poll(arg0) != 0) {
        return;
    }
    q = D_800E81D8;
    r = func_8001D3A8(q[6]);
    switch (r) {
    case 1:
        arg0[1] = 5;
        q[8] = 0;
        arg0[3] = 1;
        return;
    case 2:
        arg0[1] = 5;
        q[8] = 1;
        arg0[3] = r;
        return;
    case 3:
        arg0[1] = 5;
        q[8] = 1;
        arg0[3] = 0x12;
        return;
    case 0:
        if (memcard_list_files(q[6], D_800E81E8, D_80010090) != 0) {
            return;
        }
        if (D_800E81E8[0x14A] != 0) {
            if (memcard_read_save_file(*(s32*)D_800E81D8, q[6], 0x2000) != 0) {
                return;
            }
            func_8001DB78(*(s32*)(q + 0xC));
            func_8002C50C();
            func_8001FF18(D_80070F98, 0);
            m = alloc_class6_slot();
            if (m != 0) {
                m->base.active = 1;
                m->base.id = 0xE;
                m->base.unk2 = 1;
            }
            o = func_8002D27C();
            if (o != 0) {
                o->base.active = 1;
                o->base.id = 0x3E;
                o->base.unk2 = 0x10;
            }
            o = func_8002D27C();
            if (o != 0) {
                o->base.active = 1;
                o->base.id = 0x3E;
                o->base.unk2 = 2;
            }
            arg0[3] = 3;
            D_8009A427 = 0;
            do {
                arg0[1]++;
            } while (
                0); // !FAKE: fence weights arg0 for the saved-register order
            func_8001B984();
        } else {
            arg0[3] = 2;
            q[8] = 0;
            arg0[1] = 5;
        }
        return;
    }
}

#define D_800C931C_as_Pad800218E0 (*(X5Pad*)&g_pad1_buttons)

extern s32 func_8001D7E8(u8);
extern void func_8001B984(void);

static inline s32 func_8001B5B8_start(u8* arg0) {
    u8* b = D_800E81D8;
    s32 t;

    t = func_8001D7E8(b[6]);
    if (t != 0) {
        s32 one = 1;
        s32 two = 2;

        if (t == one) {
            arg0[1] = 5;
            b[8] = one;
        } else {
            arg0[1] = 5;
            b[8] = two;
        }
        arg0[3] = one;
        do {
            D_8009A427 = 0;
        } while (0); // !FAKE: keeps the flag set after the store (block order)
        return 1;
    }
    return 0;
}

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#define CANCEL_MASK 0x40  /* JP backs out with cross */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#define CANCEL_MASK 0x10  /* US/EU back out with triangle */
#endif

void func_8001B5B8(u8* arg0) {
    s32 i;
    Class4Obj* p;
    u8* b;
    u8* q;
    u8* e;
    u8* f;
    u8* r;

    if (func_8001B5B8_start(arg0) != 0) {
        return;
    }
    if (D_800C931C_as_Pad800218E0.unk4 & 0x1000) {
        if (D_8009A420[7] == 0) {
            for (i = 0; i < 7; i++) {
                p = D_800E81D8;
                *(u8**)&p->base.y_pos.val += 0x158;
            }
            D_8009A420[7] = 7;
        } else {
            e = D_800E81D8;
            q = *(u8**)(e + 0xC);
            D_8009A420[7]--;
            *(u8**)(e + 0xC) = q - 0x158;
        }
        func_8001B984();
    }
    if (D_800C931C_as_Pad800218E0.unk4 & 0x4000) {
        if (D_8009A420[7] == 7) {
            for (i = 0; i < 7; i++) {
                p = D_800E81D8;
                *(u8**)&p->base.y_pos.val -= 0x158;
            }
            D_8009A420[7] = 0;
        } else {
            f = D_800E81D8;
            r = *(u8**)(f + 0xC);
            D_8009A420[7]++;
            *(u8**)(f + 0xC) = r + 0x158;
        }
        func_8001B984();
    }
    if (D_800C931C_as_Pad800218E0.unk4 & CANCEL_MASK) {
        play_sound(0, 0x22, 0);
        ((s32(*)())func_8002C50C)();
        D_800D1F28[0] = 7;
        D_800D1F28[1] = 5;
        return;
    }
    b = D_800E81D8;
    if ((D_800C931C_as_Pad800218E0.unk4 & CONFIRM_MASK) &&
        **(u8**)(b + 0xC) != 0xFF) {
        play_sound(0, 0x22, 0);
        b[7] = D_8009A427;
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0x3E;
            p->base.unk2 = 0x11;
        }
        D_800E81D4 = p;
        b[0xA] = 3;
        *(s16*)(arg0 + 0xA) = 1;
        arg0[3] = 4;
        arg0[1]++;
        func_8001B984();
    }
}
#undef D_800C931C_as_Pad800218E0

/* Adapted from mmx6 @c1c892d src/shared/rock_18/func_800EAFF0.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32
#define D_800E81D8_as_X4_Obj (*(X4_Obj*)&D_800E81D8)

M2C_UNK start_fade_out(M2C_UNK);
s32 func_8001D7E8(u8);
void func_8001B984(void);
void func_8001C904(void);
#define D_800D1C00_as_X4_EngineObj (*(X4_EngineObj*)&g_playthrough_state)

#define AB_B(p, o) (*(u8*)((u8*)(p) + (o)))

void func_8001B818(u8* arg0) {
    // !FAKE: pins self to $17; gcc 2.7.2 allocates another register without it (byte mismatch)
    register u8* self asm("$17") = arg0;
    s32 t;
    s32 f;
    u8* p;
    s32 n;

    arg0 = 0;
    if (D_800E81D8_as_X4_Obj.x_pos.bytes[2] != 0) {
        D_800E81D8_as_X4_Obj.x_pos.bytes[2]--;
        return;
    }
    t = func_8001D7E8((u8)D_800E81D8_as_X4_Obj.unk6);
    if (t != 0) {
        // !FAKE: pins one to $4; gcc 2.7.2 allocates another register without it (byte mismatch)
        register s32 one asm("$4") = 1;
        // !FAKE: pins two to $3; gcc 2.7.2 allocates another register without it (byte mismatch)
        register s32 two asm("$3") = 2;
        if (t == one) {
            AB_B(self, 1) = 5;
            D_800E81D8_as_X4_Obj.x_pos.bytes[0] = one;
        } else {
            AB_B(self, 1) = 5;
            D_800E81D8_as_X4_Obj.x_pos.bytes[0] = two;
        }
        AB_B(self, 3) = one;
        do {
            D_8009A427 = 0;
        } while (0);
        f = 1;
    } else {
        f = 0;
    }
    if (f != 0) {
        return;
    }
    if (g_pad1_buttons[2] & 0xA000) {
        play_sound(0, 0xC, 0);
        D_800D1C00_as_X4_EngineObj.unkA ^= 1;
    }
    if (g_pad1_buttons[2] & CONFIRM_MASK) {
        play_sound(0, 0x22, 0);
        p = D_800E81D4;
        n = 0x5F;
        do {
            *p++ = 0;
        } while (n--);
        if (D_800D1C00_as_X4_EngineObj.unkA == 0) {
            AB_B(self, 1)++;
            func_8001C904();
            start_fade_out(8);
            return;
        }
        AB_B(self, 3) = 3;
        AB_B(self, 1)--;
        func_8001B984();
    }
}

#undef AB_B
#undef CONFIRM_MASK
#undef CANCEL_MASK
#undef M2C_UNK
#undef D_800E81D8_as_X4_Obj
#undef D_800D1C00_as_X4_EngineObj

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
    X5ViewObj* p = (X5ViewObj*)func_8002D27C();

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
    X5ViewObj* t;
    X5Data4* o;
    X5ViewBlk* g;
    X5ViewBlk* b;
    X5ViewBlk* r;
    X5ViewRow8* e;
    u8 i;
    u8 n;
    s32 v;
    s32 w;
    s32 d;

    z = 0;
    for (k = 0; k < 0x80; k++) {
        t = (X5ViewObj*)&D_800D1F40.class4[k];
        if (t->unk1 == 0x2A) {
            func_8001B984_fill((u8*)t, z, 0x60);
        }
    }
    g = (X5ViewBlk*)D_800E81D8;
    if (g->unkC->pad0 == 0xFF) {
        func_8001B984_spawn(0x17, 2, 2, 0xC0, 0x78);
        return;
    }
    for (i = 0; i < 8; i++) {
        X5ViewBlk* b = (X5ViewBlk*)D_800E81D8;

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
        X5ViewBlk* b = (X5ViewBlk*)D_800E81D8;

        if (b->unkC->sub_tanks_owned & D_80070DBC[i * 3]) {
            func_8001B984_spawn(D_80070DBC[i * 3 + 1], 0, D_80070DBC[i * 3 + 2],
                                i * 32 + 0x80, 0x4F);
        }
    }
    for (i = 0; i < 8; i++) {
        X5ViewBlk* b = (X5ViewBlk*)D_800E81D8;

        if (b->unkC->beaten_stages & D_80070DD4[i * 3]) {
            func_8001B984_spawn(D_80070DD4[i * 3 + 1], 0, D_80070DD4[i * 3 + 2],
                                i * 16 + 0x79, 0x60);
        }
    }
    for (i = 0; i < 8; i++) {
        X5ViewBlk* b = (X5ViewBlk*)D_800E81D8;

        if (b->unkC->armor_parts_owned & D_80070DEC[i * 2]) {
            func_8001B984_spawn(D_80070DEC[i * 2 + 1], 0, 6, i * 16 + 0x79,
                                0x70);
        }
    }
    n = 0;
    for (i = 0; i < 0x10; i++) {
        X5ViewBlk* b = (X5ViewBlk*)D_800E81D8;

        if (b->unkC->parts_owned & D_80070DFC[i].mask) {
            e = &D_80070DFC[i];
            if (n < 8) {
                func_8001B984_spawn(e->type, 0, e->z, n * 16 + 0x79, 0x80);
            }
            n++;
        }
    }
    b = (X5ViewBlk*)D_800E81D8;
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
    r = (X5ViewBlk*)D_800E81D8;
    func_8001B984_spawn(r->unkC->hunter_rank_x + 0x33, 0, 3, 0xE0, 0xA1);
    {
        X5Data4* o5;

        do {     // !FAKE: loop notes weight the r refs (s1 order)
            do { // !FAKE: r weighs above b2
                o5 = r->unkC;
            } while (0); // !FAKE:
        } while (0); // !FAKE:
        if (o5->stage_select_status < 5 || (o5->launch_mode & 0x80)) {
            X5ViewObj* q5;
            u8* c5;
            s8 t5;
            u8 k5;

            {
                X5ViewObj* q8;
                u8* c8;
                u8 k8;
                s32 v8; /* one local for the type and x values: both take v0, 0x2A keeps v1 */

                q8 = (X5ViewObj*)func_8002D27C();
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
            q5 = (X5ViewObj*)func_8002D27C();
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
#undef FRAMES_PER_HOUR
#undef HOURS_ICON_X
#undef HOURS_TENS_X
#undef HOURS_ONES_X

extern void func_80011FD4(s8 arg0, s8 arg1);
extern void func_8001CF5C(void);

void func_8001C904(void) {
    u8 i;
    PlaythroughStateData7* d = (PlaythroughStateData7*)g_playthrough_state.u;
    X5Data4* s = D_800E81E4;

    d->f79 = s->stage_select_status;
    d->fA0 = s->f2;
    d->f84 = s->parts_owned;
    for (i = 0; i < 6; i++) {
        d->a88[i] = s->a8[i];
        d->a4D[i] = s->a4B[i];
        d->aA3[i] = s->a52[i];
    }
    d->f80 = s->heart_tanks_owned;
    d->f7E = s->sub_tanks_owned;
    for (i = 0; i < 16; i++) {
        g_button_map[i] = s->a26[i];
    }
    d->f53 = s->f48;
    d->f54 = s->f49;
    d->f47 = s->f46;
    d->f48 = s->f47;
    d->f4C = s->beaten_stages;
    d->f4B = s->f51;
    d->f4A = s->f58;
    d->fA1 = s->armor_parts_owned;
    if (s->sub_tanks_owned & D_80070E7C[3]) {
        d->f45 = 4;
    } else {
        d->f45 = 2;
    }
    d->f76 = 0;
    d->f77 = 0;
    d->f78 = 0;
    d->fA9 = s->f5A;
    d->fAA = s->hunter_rank_x;
    d->fAB = s->hunter_rank_zero;
    d->fAC = s->time_left;
    d->f1B4 = s->fE4;
    for (i = 0; i < 4; i++) {
        d->aC2[i] = s->aE8[i];
        d->aC6[i] = s->aEC[i];
    }
    d->fCA = s->fF0;
    d->fCB = s->launch_mode;
    d->f10F = s->f5D;
    d->f110 = s->f5E;
    D_8006FADB = s->f5E;
    d->f1BA = s->f5F;
    for (i = 0; i < 32; i++) {
        d->a114[i] = s->a60[i];
        d->a194[i] = s->a132[i];
        d->aCD[i] = s->aF2[i];
        d->aED[i] = s->a112[i];
    }
    d->f1B8 = s->f152;
    d->f1B9 = s->f153;
    if (s->f5F) {
        d->f44 = 0;
    } else {
        d->f44 = 1;
    }
    func_80011FD4(d->f1B8, d->f1B9);
    func_8001CF5C();
}

extern void func_80011FD4(s8 arg0, s8 arg1);

void func_8001CC34(X5Data4* s) {
    u8 i;
    PlaythroughStateData7* d = (PlaythroughStateData7*)g_playthrough_state.u;

    d->f79 = s->stage_select_status;
    d->fA0 = s->f2;
    d->f84 = s->parts_owned;
    for (i = 0; i < 6; i++) {
        d->a88[i] = s->a8[i];
        d->a4D[i] = s->a4B[i];
        d->aA3[i] = s->a52[i];
    }
    d->f80 = s->heart_tanks_owned;
    d->f7E = s->sub_tanks_owned;
    for (i = 0; i < 16; i++) {
        g_button_map[i] = s->a26[i];
    }
    d->f53 = s->f48;
    d->f54 = s->f49;
    d->f47 = s->f46;
    d->f48 = s->f47;
    d->f4C = s->beaten_stages;
    d->f4B = s->f51;
    d->f4A = s->f58;
    d->fA1 = s->armor_parts_owned;
    if (s->sub_tanks_owned & D_80070E7C[3]) {
        d->f45 = 4;
    } else {
        d->f45 = 2;
    }
    d->f76 = 0;
    d->f77 = 0;
    d->f78 = 0;
    d->fA9 = s->f5A;
    d->fAA = s->hunter_rank_x;
    d->fAB = s->hunter_rank_zero;
    d->fAC = s->time_left;
    d->f1B4 = s->fE4;
    for (i = 0; i < 4; i++) {
        d->aC2[i] = s->aE8[i];
        d->aC6[i] = s->aEC[i];
    }
    d->fCA = s->fF0;
    d->fCB = s->launch_mode;
    d->f10F = s->f5D;
    d->f110 = s->f5E;
    D_8006FADB = s->f5E;
    d->f1BA = s->f5F;
    for (i = 0; i < 32; i++) {
        d->a114[i] = s->a60[i];
        d->a194[i] = s->a132[i];
        d->aCD[i] = s->aF2[i];
        d->aED[i] = s->a112[i];
    }
    d->f1B8 = s->f152;
    d->f1B9 = s->f153;
    func_80011FD4(d->f1B8, d->f1B9);
    if (s->f58 & 1) {
        d->f44 = 0;
    } else {
        d->f44 = 1;
    }
}

void func_8001CF5C(void) {
    u8* d;
    u8* s;
    u8 i;
    s32 j;
    s32 k;
    s32 m;
    u8* wd;
    u8* ws;
    u8* ad;
    u8* as;
    u8* bd;
    u8* bs;
    u8* cd;
    u8* cs;
    u8* hd;
    u16* hs;
    u8* ed;
    u8* es;
    u8* fd;
    u8* fs;
    u8* gd;
    u8* gs;
    u8* hd2;
    u8* hs2;
    u8* xd;
    u8* xs;

    i = 0;
    d = &D_80070C54;
    s = g_playthrough_state.u;
    d[0] = 1;
    d[1] = s[0x79];
    d[2] = s[0xA0];
    d[3] = D_800D1599;
    *(s32*)(d + 4) = *(s32*)(s + 0x84);
    for (; i < 6; i++) {
        wd = d + 8;
        ws = s + 0x88;
        ad = d + 0x4B;
        as = s + 0x4D;
        bd = d + 0x52;
        bs = s + 0xA3;
        j = i * 4;
        *(s32*)(wd + j) = *(s32*)(ws + j);
        ad[i] = as[i];
        bd[i] = bs[i];
    }
    i = 0;
    *(s32*)(d + 0x20) = *(s32*)(s + 0x80);
    *(u16*)(d + 0x24) = *(u16*)(s + 0x7E);
    for (; i < 16; i++) {
        hd = d + 0x26;
        hs = g_button_map;
        k = i * 2;
        *(u16*)(hd + k) = hs[i];
    }
    i = 0;
    d[0x48] = s[0x53];
    d[0x49] = s[0x54];
    d[0x46] = s[0x47];
    d[0x47] = s[0x48];
    d[0x4A] = s[0x4C];
    d[0x51] = s[0x4B];
    d[0x58] = s[0x4A];
    d[0x59] = s[0xA1];
    d[0x5A] = s[0xA9];
    d[0x5B] = s[0xAA];
    d[0x5C] = s[0xAB];
    *(s32*)(d + 0xE0) = *(s32*)(s + 0xAC);
    *(s32*)(d + 0xE4) = *(s32*)(s + 0x1B4);
    for (; i < 4; i++) {
        cd = d + 0xE8;
        cs = s + 0xC2;
        ed = d + 0xEC;
        es = s + 0xC6;
        cd[i] = cs[i];
        ed[i] = es[i];
    }
    i = 0;
    d[0xF0] = s[0xCA];
    d[0xF1] = s[0xCB];
    d[0x5D] = s[0x10F];
    d[0x5E] = s[0x110];
    d[0x5F] = s[0x1BA];
    for (; i < 32; i++) {
        xd = d + 0x60;
        xs = s + 0x114;
        fd = d + 0x132;
        fs = s + 0x194;
        gd = d + 0xF2;
        gs = s + 0xCD;
        hd2 = d + 0x112;
        hs2 = s + 0xED;
        m = i * 4;
        *(s32*)(xd + m) = *(s32*)(xs + m);
        fd[i] = fs[i];
        gd[i] = gs[i];
        hd2[i] = hs2[i];
    }
    d[0x152] = s[0x1B8];
    d[0x153] = s[0x1B9];
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001C024.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32

s32 OpenEvent(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK EnableEvent(s32);
M2C_UNK EnterCriticalSection();
M2C_UNK ExitCriticalSection();

void InitMemcards(void) {
    EnterCriticalSection();
    D_800E81B8 = OpenEvent(0xF4000001, 4, 0x2000, 0);
    D_800E81BC = OpenEvent(0xF4000001, 0x100, 0x2000, 0);
    D_800E81C0 = OpenEvent(0xF4000001, 0x2000, 0x2000, 0);
    D_800E81C4 = OpenEvent(0xF4000001, 0x8000, 0x2000, 0);
    D_800E81C8 = OpenEvent(0xF0000011, 4, 0x2000, 0);
    D_800E81CC = OpenEvent(0xF0000011, 0x100, 0x2000, 0);
    D_800E81D0 = OpenEvent(0xF0000011, 0x8000, 0x2000, 0);
    ExitCriticalSection();
    EnableEvent(D_800E81B8);
    EnableEvent(D_800E81BC);
    EnableEvent(D_800E81C0);
    EnableEvent(D_800E81C4);
    EnableEvent(D_800E81C8);
    EnableEvent(D_800E81CC);
    EnableEvent(D_800E81D0);
}
#undef M2C_UNK

extern s32 TestEvent(s32);
extern int VSync(int mode);
extern s32 _card_load(s32);
extern s32 func_8001DA18(void);
extern void func_8001DE4C(s32);

static inline s32 func_8001D3A8_try(s32 chan) {
    s32 i;
    s32 r;

    i = 3;
    TestEvent(D_800E81B8);
    TestEvent(D_800E81BC);
    TestEvent(D_800E81C0);
    TestEvent(D_800E81C4);
    for (; i != 0; i--) {
        if (_card_load(chan << 4) != 0) {
            r = func_8001DA18();
            if (r == 0) {
                return 0;
            }
        }
    }
    return r;
}

s32 func_8001D3A8(s32 arg0) {
    s32 r;

    r = func_8001D3A8_try(arg0);
    if (r != 2) {
        return r;
    }
    func_8001DE4C(arg0);
    VSync(300);
    r = func_8001D3A8_try(arg0);
    if (r == 2) {
        func_8001DE4C(arg0);
        VSync(300);
        r = func_8001D3A8_try(arg0);
    }
    return r;
}
