#include "types.h"
#include "mmx5/cd.h"
#include "mmx5/globals.h"
#include "mmx5/file.h"

extern s32 CdControlB(s32, s32, u8*);
extern void SsSepClose(s32);
extern s32 SsSepOpenJ(u8*, s32, s32);

void func_80014D00(void) {
    s32 idx;
    s8* p;

    if (D_800E5A3D != 0) {
        D_800E5A3D = 0;
        D_800E5A1C = (u8*)D_800E5BD8;
    }
    if (read_cd_sector() == -1) {
        CdReadyCallback(0);
        CdControlB(9, 0, 0);
        D_8009811C = 0x80;
        return;
    }
    if (D_800E5A18 == 0) {
        idx = (D_800E5A2C >> 8) & 0xFF;
        p = &D_80093E6C[idx];
        if (*p != -1) {
            SsSepClose(*p);
            *p = -1;
        }
        *p = SsSepOpenJ((u8*)D_800E5BD8, D_80093E60[idx], 3);
    }
}

extern s32 CdControlB(s32, s32, u8*);

void func_80014DEC(void) {
    u16* p;

    D_800E5A46.u++;
    if (D_800E5A46.u - D_800E5A44 >= 0x20) {
        goto fail; // !FAKE: goto kept for the matching branch layout
    }
    {
        if (D_800E5A3D != 0) {
            D_800E5A3D = 0;
            p = D_80070368[(u8)D_800E5A2C];
            *(volatile u16*)&D_800D51F8 =
                p[0]; // !FAKE: volatile pair orders the store before the reload
            D_800D51FA =
                ((volatile u16*)
                     p)[1]; // !FAKE: volatile keeps the load after the store
            D_800D51FC = D_800D51FA & 0x100;
        }
        D_800E5A1C = D_800D5208.u + D_800E5209 * 0x800;
        if (read_cd_sector() == -1) {
        fail:
            CdReadyCallback(0);
            CdControlB(9, 0, 0);
            D_8009811C = 0x80;
            return;
        }
        {
            D_80091D50 = 1;
            D_800E5A58[D_800E5209].unk0 = 1;
            D_800E5A58[D_800E5209].unk1 = 1;
            D_800E5A58[D_800E5209].unk4 = (D_800D51F8 << 16) | D_800D51FA;
            D_800E5209++;
            if (D_800E5209 == 0x20) {
                D_800E5209 = 0;
            }
            switch ((D_800E5A2C & 0xFF00) >> 8) {
            case 0:
                if (D_800D51FA == D_800D51FC + 0xF0) {
                    D_800D51F8 += 0x40;
                    D_800D51FA = D_800D51FC;
                } else {
                    D_800D51FA += 0x10;
                }
                break;
            case 1:
                if (D_800D51FA == D_800D51FC + 0xA0) {
                    D_800D51F8 += 0x40;
                    D_800D51FA = D_800D51FC;
                } else {
                    D_800D51FA += 0x10;
                }
                break;
            case 2:
                if (D_800D51FA == 0xF0) {
                    D_800D51FA = 0xB0;
                    D_800D51F8 += 0x40;
                } else {
                    D_800D51FA += 0x10;
                }
                break;
            case 3:
                if (D_800D51FA == 0) {
                    D_800D51FA = 0xA0;
                    D_800D51F8 -= 0x40;
                } else {
                    D_800D51FA -= 0x10;
                }
                break;
            case 4:
                if (D_800D51FA == D_800D51FC + 0xA0) {
                    D_800D51FA = 0x10;
                    D_800D51F8 += 0x40;
                } else {
                    D_800D51FA += 0x10;
                }
                break;
            }
        }
    }
}

extern s32 SsVabOpenHeadSticky(u8* addr, s32 vabid, s32 sbaddr);
extern void SpuSetTransferMode(s32 mode);
extern s32 CdControlB(s32, s32, u8*);

void func_80015068(void) {
    s32 slot;
    u8* vab;
    s32 size;
    s32 vabid;
    u32* hdr;

    D_800E5A46.u++;
    if (D_800E5A46.u - D_800E5A44 >= 0x20) {
        CdReadyCallback(0);
        CdControlB(9, 0, 0);
        D_8009811C = 0x80;
        return;
    }
    slot = (D_800E5A2C >> 8) & 0xFF;
    D_800E5A58[D_800E5209].unk8 = 0;
    vabid = (u8)D_800E5A2C;
    if (D_800E5A3D != 0) {
        hdr = D_8009A748;
        D_8009A750[slot] = D_800E5BE4;
        D_8009A770[slot] = (u8*)(hdr + 2);
        vab = (u8*)hdr + (*hdr & 0xFFFFFF);
        D_8009A730[slot] = vab;
        D_80093E60[slot] = SsVabOpenHeadSticky(vab, vabid, D_800E5BE4);
        if (D_80093E60[slot] == -1) {
            CdReadyCallback(0);
            CdControlB(9, 0, 0);
            D_8009811C = 0x80;
            return;
        }
        SpuSetTransferMode(0);
        size = D_800E5A18;
        D_800E5A3D = 0;
        D_800E5A58[D_800E5209].unk8 = 0xFFFF;
        D_800E5A38 = size;
        D_800E5BE4 += size;
    }
    D_800E5A1C = D_800D5208.u + (D_800E5209 << 11);
    if (read_cd_sector() == -1) {
        CdReadyCallback(0);
        CdControlB(9, 0, 0);
        D_8009811C = 0x80;
    } else {
        D_80091D50 = 1;
        D_800E5A58[D_800E5209].unk0 = 1;
        D_800E5A58[D_800E5209].unk1 = 2;
        D_800E5A58[D_800E5209].unk4 = slot;
        if (++D_800E5209 == 0x20) {
            D_800E5209 = 0;
        }
    }
}

void func_800152B8(void) {
    while (D_800E5A58[D_800E5208].unk0 != 0) {
        ((void (*)(void))D_800703B4[D_800E5A58[D_800E5208].unk1])();
        D_800E5A58[D_800E5208].unk0 = 0;
        D_800E5208++;
        if (D_800E5208 == 0x20) {
            D_800E5208 = 0;
        }
        D_800E5A44++;
    }
    if (D_800E5A46.u == D_800E5A44) {
        D_80091D50 = 0;
    }
}

extern s32 SsVabTransCompleted(s32);
extern s32 SsVabTransBodyPartly(s32, s32, s32);

void func_800153FC(void) {
    u32 n;
    s8* p;
    s32 r;
    u32 i;
    u8 c;
    u8* d;
    u32 o;
    s8* e;

    if (D_800E5A58[D_800E5208].unk8 != 0xFFFF) {
        while (SsVabTransCompleted(0) == 0) {
        }
    } else {
        D_800E5A58[D_800E5208].unk8 = 0;
    }
    i = D_800E5208;
    n = D_800E5A38;
    c = D_800E5A58[i].unk4;
    if (n > 0x800) {
        n = 0x800;
    }
    o = i << 11;
    d = D_800D5208.u;
    e = D_80093E60;
    p = &e[c];
    r = SsVabTransBodyPartly((s32)&d[o], n, *p);
    D_800E5A38 -= n;
    if (D_800E5A38 == 0 && r == *p) {
        while (SsVabTransCompleted(0) == 0) {
        }
    }
}
