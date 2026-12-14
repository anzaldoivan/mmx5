#include "types.h"
#include "mmx5/cd.h"
#include "mmx5/globals.h"
#include "mmx5/file.h"

extern s32 CdIntToPos(s32, void*);
extern s32 CdReady(s32, s32);
extern int VSync(int mode);
extern void func_80014A30(void);
extern void func_80015C00(void);

void start_cd_read(void) {
    u8 param;

    param = 0xA0;
    D_8009811C = 0;
    D_800E5A40 = 0;
    CdIntToPos(D_800E5A24, &D_800E5A48);
    D_800E5A24 -= 1;
    for (;;) {
        if (CdReady(1, 0) != 0) {
            continue;
        }
        if (CdControl(0xE, &param, 0) == 0) {
            continue;
        }
        VSync(3);
        if (CdControl(2, &D_800E5A48, 0) != 0) {
            break;
        }
    }
    if (D_800E5A30 == 0) {
        CdReadyCallback(func_80015C00);
    } else {
        CdReadyCallback(func_80014A30);
    }
    while (CdControl(6, 0, 0) == 0) {
    }
    D_8009811C = 1;
}

extern s32 CdReady(s32, s32);
extern s32 CdControlB(s32, s32, u8*);
extern s32 SsVabClose(s32);
extern void func_80014944(void);
extern void func_80014A30(void);

void setup_file_load(s32 idx, u8 mode, s32 arg2) {
    u8 i;
    s32* p;

    if (CdReady(1, 0) != 0) {
        CdControlB(9, 0, 0);
    }
    if (D_8009811C != 0x80) {
        D_800E5BF0 = 0;
    }
    D_8009811C = 0;
    D_800E5BE9 = idx;
    D_800E5BEA = mode;
    D_800E5BEC = arg2;
    D_80091D50 = 0;
    D_800E5209 = 0;
    D_800E5208 = 0;
    D_800E5A44 = 0;
    D_800E5A46.s = 0;
    for (i = 0; i < 32; i++) {
        D_800E5A58[i].unk0 = 0;
    }
    switch (D_800E5BEA) {
    case 0:
        D_800E5BE0 = 0x80105000;
        D_800E5BE4 = 0x1010;
        for (i = 0; i < 6; i++) {
            if (D_80093E60[i] != -1) {
                SsVabClose(D_80093E60[i]);
                D_80093E60[i] = -1;
            }
        }
        break;
    case 1:
        D_800E5BE0 = D_800E5BD8;
        break;
    case 2:
        D_800E5BE0 = arg2;
        break;
    case 3:
        D_800E5BE0 = D_800D1F38;
        D_800E5BE4 = D_800C9314;
        for (i = 2; i < 6; i++) {
            if (i != 3) {
                if (D_80093E60[i] != -1) {
                    SsVabClose(D_80093E60[i]);
                    D_80093E60[i] = -1;
                }
            }
        }
        break;
    case 4:
        D_800E5BE4 = arg2;
        D_800E5BE0 = D_800BE9A8.w;
        if (D_80093E60[2] != -1) {
            SsVabClose(D_80093E60[2]);
            D_80093E60[2] = -1;
        } else {
            D_800E5BE4 = D_8009E790;
        }
        break;
    }
    p = D_800E5C08[idx];
    D_800E5A30 = 1;
    D_800E5A18 = p[1];
    D_800E5A24 = p[0];
    CdReadyCallback(func_80014A30);
    func_80014944();
}

extern s32 CdIntToPos(s32, void*);
extern s32 CdControlB(s32, s32, u8*);
extern s32 CdReady(s32, s32);
extern int VSync(int mode);

void func_80014944(void) {
    u8 result[8];
    u8 param;

    param = 0xA0;
    D_800E5A40 = 0;
    CdIntToPos(D_800E5A24, &D_800E5A48);
    for (;;) {
        do {
            while (CdControlB(1, 0, result) == 0) {
            }
        } while (result[0] & 0x40);
        while (CdReady(1, 0) != 0) {
        }
        if (CdControl(0xE, &param, 0) == 0) {
            continue;
        }
        VSync(3);
        if (CdControl(2, &D_800E5A48, 0) != 0) {
            break;
        }
    }
    while (CdControl(6, 0, 0) == 0) {
    }
    D_8009811C = 1;
}

extern s32 CdReady(s32, s32);
extern int CdGetSector(void* madr, int size);
extern int CdPosToInt(void* p);
extern s32 CdControlB(s32, s32, u8*);

void func_80014A30(void) {
    void* tab[4];
    s32 r;
    u32 t;
    s32 n;
    s32 m;

    tab[0] = D_80010038[0];
    tab[1] = D_80010038[1];
    tab[2] = D_80010038[2];
    tab[3] = D_80010038[3];
    if (D_8009811C == 0x80) {
        return;
    }
    r = CdReady(1, 0);
    if (r != 1) {
        CdReadyCallback(0);
        CdControlB(9, 0, 0);
        D_8009811C = 0x80;
    } else {
        if (D_800E5A40 == 0) {
            D_800E5A28 = D_800E6368;
            CdGetSector(&D_800E5BF8, 3);
            if (CdPosToInt(&D_800E5BF8) != D_800E5A24) {
                CdReadyCallback(0);
                CdControlB(9, 0, 0);
                D_8009811C = 0x80;
                return;
            }
            CdGetSector(D_800E5A28, 0x200);
            D_800E5A34 = *D_800E5A28++;
            D_800E5A20 = *D_800E5A28++;
            D_800E5A2C = *D_800E5A28++;
            n = *D_800E5A28++;
            D_800E5A3D = r;
            D_800E5BD8 = D_800E5BE0;
            D_800E5A40++;
            D_800E5A18 = n;
            D_800E5BDC = n;
            return;
        }
        ((void (*)(void))tab[D_800E5A2C >> 16])();
        if (D_800E5A18 == 0) {
            if ((D_800E5A2C >> 16) == 0) {
                *D_80070308[D_800E5A2C] = D_800E5BD8;
                D_800E5BD8 += D_800E5BDC;
            }
            D_800E5A34--;
            t = *D_800E5A28++;
            D_800E5A2C = t;
            m = *D_800E5A28++;
            D_800E5A18 = m;
            if ((t >> 16) == 0) {
                D_800E5BDC = m;
            }
            D_800E5A3D = r;
        }
        D_800E5A40++;
        if (D_800E5A34 == 0) {
            CdReadyCallback(0);
            D_8009811C = 0;
            while (CdControl(9, 0, 0) == 0) {
            }
            D_8009811C = 2;
            D_800BE9A8.w = D_800E5BD8;
            D_8009E790 = D_800E5BE4;
        }
    }
}
