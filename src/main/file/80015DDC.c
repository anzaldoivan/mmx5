#include "types.h"
#include "mmx5/cd.h"
#include "mmx5/globals.h"
#include "mmx5/version.h"
#include "mmx5/file.h"

extern s32 CdSearchFile(s32* fp, u8* name);
extern int CdPosToInt(void* p);
extern s32 CdRead(s32, u32*, s32);
extern s32 CdReadSync(s32, u8*);

void read_rock_bin_toc(void) {
    s32 file[6];
    u8 result[8];
    s32 src = 0x80105000;
    u8* res;
    s32 base;
    s32 i;

search: // !FAKE: label kept for the matching register order
    i = CdSearchFile(file, g_rock_x5_bin_path);
    res = result;
    if (i == 0) {
        goto search; // !FAKE: goto kept for the matching register order
    }
    base = CdPosToInt(file);
    CdControl(2, (u8*)file, 0);
    CdRead(1, (u32*)src, 0x80);
    CdReadSync(0, res);
    while (CdControl(9, 0, 0) == 0) {
    }
    for (i = 0; i < 59; i++) {
        g_rock_bin_toc.e[i].x = base + ((s32*)src)[i * 2];
        g_rock_bin_toc.e[i].y = ((s32*)src)[i * 2 + 1];
    }
}

extern s32 CdReady(s32, s32);
extern s32 CdControlB(s32, s32, u8*);
extern s32 get_cd_status(void);
extern void start_cd_read(s32, s32);

void read_rock_bin_member(s32 idx, s32 buf) {
    // !FAKE: pins a1 to $5 so the table load lands in the argument register (as in poll_rock_bin_read)
    register s32 a1 asm("$5");
    // !FAKE: pins a0 to $4 so the table load lands in the argument register (as in poll_rock_bin_read)
    register s32 a0 asm("$4");

    D_800E6360 = D_800BE9A8.w;
    D_800E6364 = D_800E5BE4;
    if (CdReady(1, 0) != 0) {
        CdControlB(9, 0, 0);
    }
    if (D_8009811C != 0x80) {
        D_800E5BF0 = 0;
    }
    D_8009811C = 0;
    D_800E5BE9 = idx;
    D_800E5BEC = buf;
    while (get_cd_status() & 0x40) {
    }
    a1 = g_rock_bin_toc.e[idx].x;
    a0 = g_rock_bin_toc.e[idx].y;
    D_800E5A30 = 0;
    D_800E5A1C = (u8*)buf;
    D_800E5A24 = a1;
    D_800E5A20 = a0;
    D_800E5A18 = a0;
    start_cd_read(a0, a1);
}

extern void SsInit(void);
extern void SsSetTableSize(void* table, s32 l, s32 t);
extern void SsSetTickMode(s32 mode);
extern void SsUtSetReverbType(s32 type);
extern s32 SpuClearReverbWorkArea(s32 mode);
extern void SsUtReverbOn(void);
extern void SsUtSetReverbDepth(s32 l, s32 r);

extern void _SsNoteOn();
extern void _SsSetProgramChange();
extern void dmy_SsGetMetaEvent();
extern void dmy_SsSetPitchBend();
extern void _SsSetControlChange();
extern void dmy_SsContBankChange();
extern void _SsContMainVol();
extern void dmy_SsContPanpot();
extern void dmy_SsContExpression();
extern void dmy_SsContDamper();
extern void dmy_SsContNrpn1();
extern void dmy_SsContNrpn2();
extern void _SsContRpn1();
extern void dmy_SsContRpn2();
extern void dmy_SsContExternal();
extern void dmy_SsContResetAll();
extern void dmy_SsContDataEntry();
extern void dmy_SsSetNrpnVabAttr0();
extern void dmy_SsSetNrpnVabAttr1();
extern void dmy_SsSetNrpnVabAttr2();
extern void dmy_SsSetNrpnVabAttr3();
extern void dmy_SsSetNrpnVabAttr4();
extern void dmy_SsSetNrpnVabAttr5();
extern void dmy_SsSetNrpnVabAttr6();
extern void dmy_SsSetNrpnVabAttr7();
extern void dmy_SsSetNrpnVabAttr8();
extern void dmy_SsSetNrpnVabAttr9();
extern void dmy_SsSetNrpnVabAttr10();
extern void dmy_SsSetNrpnVabAttr11();
extern void dmy_SsSetNrpnVabAttr12();
extern void dmy_SsSetNrpnVabAttr13();
extern void dmy_SsSetNrpnVabAttr14();
extern void dmy_SsSetNrpnVabAttr15();
extern void dmy_SsSetNrpnVabAttr16();
extern void dmy_SsSetNrpnVabAttr17();
extern void dmy_SsSetNrpnVabAttr18();
extern void dmy_SsSetNrpnVabAttr19();

#if VERSION >= VER_EU
#define TICK_MODE 4 /* mmx4 55C4.c:237 */
#else
#define TICK_MODE 1
#endif

void func_80015FAC(void) {
    u8 i;
    void** p;

    D_800E6B78 = 0;
    for (i = 0; i < 6; i++) {
        D_80093E60[i] = -1;
    }
    for (i = 0; i < 4; i++) {
        D_80093E6C[i] = -1;
    }
    for (i = 0; i < 4; i++) {
        D_800E8040[i] = 0xFF;
    }
    for (i = 0; i < 24; i++) {
        D_800E8028[i] = -1;
    }
    p = D_800E9618;
    p[0] = _SsNoteOn;
    p[1] = _SsSetProgramChange;
    p[3] = dmy_SsGetMetaEvent;
    p[2] = dmy_SsSetPitchBend;
    p[4] = _SsSetControlChange;
    p[5] = dmy_SsContBankChange;
    p[7] = _SsContMainVol;
    p[8] = dmy_SsContPanpot;
    p[9] = dmy_SsContExpression;
    p[10] = dmy_SsContDamper;
    p[11] = dmy_SsContNrpn1;
    p[12] = dmy_SsContNrpn2;
    p[13] = _SsContRpn1;
    p[14] = dmy_SsContRpn2;
    p[15] = dmy_SsContExternal;
    p[16] = dmy_SsContResetAll;
    p[6] = dmy_SsContDataEntry;
    p[17] = dmy_SsSetNrpnVabAttr0;
    p[18] = dmy_SsSetNrpnVabAttr1;
    p[19] = dmy_SsSetNrpnVabAttr2;
    p[20] = dmy_SsSetNrpnVabAttr3;
    p[21] = dmy_SsSetNrpnVabAttr4;
    p[22] = dmy_SsSetNrpnVabAttr5;
    p[23] = dmy_SsSetNrpnVabAttr6;
    p[24] = dmy_SsSetNrpnVabAttr7;
    p[25] = dmy_SsSetNrpnVabAttr8;
    p[26] = dmy_SsSetNrpnVabAttr9;
    p[27] = dmy_SsSetNrpnVabAttr10;
    p[28] = dmy_SsSetNrpnVabAttr11;
    p[29] = dmy_SsSetNrpnVabAttr12;
    p[30] = dmy_SsSetNrpnVabAttr13;
    p[31] = dmy_SsSetNrpnVabAttr14;
    p[32] = dmy_SsSetNrpnVabAttr15;
    p[33] = dmy_SsSetNrpnVabAttr16;
    p[34] = dmy_SsSetNrpnVabAttr17;
    p[35] = dmy_SsSetNrpnVabAttr18;
    p[36] = dmy_SsSetNrpnVabAttr19;
    SsInit();
    SsSetTableSize(D_800E6B88, 3, 10);
    SsSetTickMode(TICK_MODE);
    SsUtSetReverbType(2);
    while (SpuClearReverbWorkArea(2) == -1) {
    }
    SsUtReverbOn();
    SsUtSetReverbDepth(8, 8);
}
#undef TICK_MODE

extern s32 SsVabClose(s32);
extern void SsSepClose(s32);
extern void SsUtReverbOff(void);
extern void SsUtSetReverbType(s32 type);
extern void SsUtSetReverbDepth(s32 l, s32 r);
extern void SsEnd(void);
extern void SsQuit(void);

void func_80016294(void) {
    s8 i;

    for (i = 0; i < 6; i++) {
        if (D_80093E60[i] != -1) {
            SsVabClose(D_80093E60[i]);
            D_80093E60[i] = -1;
        }
    }
    for (i = 0; i < 4; i++) {
        if (D_80093E6C[i] != -1) {
            SsSepClose(D_80093E6C[i]);
            D_80093E6C[i] = -1;
        }
    }
    SsUtReverbOff();
    SsUtSetReverbType(0);
    SsUtSetReverbDepth(0, 0);
    SsEnd();
    SsQuit();
}

extern void SsSepClose(s32);
extern s32 SsVabClose(s32);

void func_80016384(void) {
    s8 i;

    for (i = 0; i < 4; i++) {
        if (D_80093E6C[i] != -1) {
            SsSepClose(D_80093E6C[i]);
            D_80093E6C[i] = -1;
        }
    }
    for (i = 0; i < 6; i++) {
        if (D_80093E60[i] != -1) {
            SsVabClose(D_80093E60[i]);
            D_80093E60[i] = -1;
        }
    }
    for (i = 0; i < 4; i++) {
        D_800E8040[i] = 0xFF;
    }
    for (i = 0; i < 24; i++) {
        D_800E8028[i] = -1;
    }
}
