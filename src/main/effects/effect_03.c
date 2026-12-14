#include "types.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/cd.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/effects.h"

#define D_8007D5D4 D_8007D74C

#define func_80056410 func_800565BC
#include "shared/effects/func_80056410.c"
#undef func_80056410
#undef D_8007D5D4

void func_80056604(EffectObj* obj) {
    s32* src;
    s32* dst;
    u32 n;
    u8* rec;
    u8* cur;
    s8 step;

    if ((s8)--obj->ext.effect_03.unk21 == -1) {
        rec = obj->ext.effect_03.unk1C + 2;
        obj->ext.effect_03.unk1C = rec;
        step = ((s8*)rec)[1];
        if (step == 0) {
            obj->base.unk4++;
            return;
        }
        if (step < 0) {
            obj->ext.effect_03.unk1C = rec + step * 2;
        }
        cur = obj->ext.effect_03.unk1C;
        dst = obj->ext.effect_03.unk18;
        obj->ext.effect_03.unk21 = cur[1];
        obj->ext.effect_03.unk14 = D_1F800030 + (cur[0] << 5);
        src = obj->ext.effect_03.unk14;
        for (n = 0; n < obj->ext.effect_03.unk20 * 8; n++) {
            *dst++ = *src++;
        }
        D_800C9310.b |= 1;
    }
}

#define D_800EEBA0_ovl00 func_800566E8
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/effects.h"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern s32 setup_file_load(s32, s32, s32);
extern s32 CdReset(s32);
extern s32 CdControlB(s32, u8*, u8*);
extern int VSync(int mode);

#if VERSION < VER_US
#define ID_7D764_A 0x90
#define ID_7D764_B 0x91
#define ID_7D76A_A 0x95
#define ID_7D76A_B 0x94
#else
#define ID_7D764_A 0x88
#define ID_7D764_B 0x89
#define ID_7D76A_A 0x8D
#define ID_7D76A_B 0x8C
#endif

void func_80056708(EffectObj* arg0) {
    u8 param[8];
    u8* p;
    u8* q;
    u8* r;
    u8 c;

    param[0] = 0xA0;
    switch ((*(s8*)&arg0->base.unk5)) {
    case 0:
        if (D_800D1F3C != 0) {
            break;
        }
        p = g_playthrough_state.u;
        c = p[0xC];
        if ((u32)(c - 9) < 2) {
            arg0->base.unk5 = 3;
            break;
        }
        if ((s8)c == 0xC && ((s8*)p)[0x1D] == 0x15) {
            if (((s8*)p)[0x31] == ((s8*)p)[0x32]) {
                arg0->base.unk5 = 3;
                break;
            }
            if (((s8*)p)[0x31] == 1) {
                D_8007D764 = ID_7D764_A;
            } else {
                D_8007D764 = ID_7D764_B;
            }
            g_playthrough_state.u[0x32] = g_playthrough_state.u[0x31];
            D_800D1598 = 0;
        }
        if (D_800D1598 == 0) {
            arg0->base.unk5++;
        } else {
            arg0->base.unk5 = 3;
        }
        q = g_playthrough_state.u;
        if (((s8*)q)[0xC] == 0x12) {
            if (g_Player.character == 0) {
                D_8007D76A = ID_7D76A_A;
            } else {
                D_8007D76A = ID_7D76A_B;
            }
        }
        break;
    case 1:
        D_800E95A4 = D_800BE9A8.w;
        setup_file_load(D_8007D758[g_stage.s], 4, D_8009A758);
        D_800E95A0 = 0;
        arg0->base.unk5++;
        break;
    case 2:
        if (D_8009811C == 2 && D_80091D50 == 0) {
            D_800D1598 = 1;
            arg0->base.unk5++;
            r = g_playthrough_state.u;
            if (((s8*)r)[0xC] == 0xC && ((s8*)r)[0x1D] == 0x15) {
                D_800BE9A8.w = D_800E95A4;
            }
        } else if (D_8009811C & 0xC0) {
            setup_file_load(D_8007D758[g_stage.s], 4, D_8009A758);
            D_800E95A0 = 0;
        } else if (++D_800E95A0 >= 0x259) {
            CdReadyCallback(0);
            while (CdReset(0) == 0) {
            }
            while (CdControlB(0xE, param, 0) == 0) {
            }
            VSync(3);
            D_8009811C = 0xC0;
        }
        break;
    case 3:
        arg0->base.unk4++;
        break;
    }
}
