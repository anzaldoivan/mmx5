#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"

extern s32 SsVabClose(s32);
extern s32 SsVabOpenHeadSticky(u8* addr, s32 vabid, s32 sbaddr);
extern s32 SsVabTransBodyPartly(s32, s32, s32);
extern s32 SsVabTransCompleted(s32);

s32 D_8009E798;
u8* D_8009E79C;

s32 func_800169C4(s32 arg0) {
    u8* p;
    u8* q;
    u8* v;
    u8* src;
    s8* slot;
    u8* addr;
    u32 hdr;
    s8 id;
    s32 n;
    s32 r;
    s32 idx;

    idx = arg0 & 0xFF;
    p = &D_800E6B78;
    switch (D_800E6B78) {
    case 0:
        src = D_8009E79C;
        slot = &D_80093E60[idx];
        hdr = *(u32*)src;
        *(s32*)(p + 8) = 0;
        addr = src + (hdr & 0xFFFFFF);
        *(s32*)(p + 4) = ((s32*)src)[1];
        p[1] = hdr >> 24;
        SsVabClose(*slot);
        id = SsVabOpenHeadSticky(addr, p[1], D_8009A750[idx]);
        if (id == -1) {
            return -1;
        }
        *slot = id;
        D_8009A730[idx] = addr;
        D_8009A770[idx] = D_8009E79C + 8;
        D_800E6B78++;
    case 1:
        q = &D_800E6B78;
        n = *(s32*)(q + 4);
        if (n > 0x1000) {
            n = 0x1000;
        }
        r = SsVabTransBodyPartly(D_8009E798 + *(s32*)(q + 8), n, q[1]);
        if (r == -1) {
            return -1;
        }
        SsVabTransCompleted(1);
        *(s32*)(q + 4) -= n;
        *(s32*)(q + 8) += n;
    default:
        v = &D_800E6B78;
        if (r == v[1]) {
            D_800E6B78 = 0;
        }
        return r;
    }
}

extern void SsSepClose(s32);
extern s32 SsSepOpenJ(u8*, s32, s32);
extern void SsSepSetVol(s32, s32, s32, s32);
extern void read_dat_file(s32, s32);
extern void pump_file_loads(void);

void load_stage_entry_file(void) {
    s8* p;
    u8 i;

    for (i = 0; i < 4; i++) {
        p = &D_80093E6C[i];
        if (*p != -1) {
            SsSepClose(*p);
            *p = -1;
        }
    }
    read_dat_file(D_800703C8[g_playthrough_state.s[0x44]], (s32)&D_800A69A8);
    pump_file_loads();
    D_80093E6C[0] = SsSepOpenJ((u8*)&D_800A69A8 + D_800A69A8, D_80093E60[0], 8);
    for (i = 0; i < 8; i++) {
        SsSepSetVol(D_80093E6C[0], i, 0x7F, 0x7F);
    }
    D_80093E6C[1] =
        SsSepOpenJ((u8*)&D_800A69AC[-1] + D_800A69AC[0], D_80093E60[1], 2);
    for (i = 0; i < 2; i++) {
        SsSepSetVol(D_80093E6C[1], i, 0x7F, 0x7F);
    }
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80017488.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32

void SsSetSerialAttr(char s_num, char attr, char mode);
M2C_UNK SsSetMVol(M2C_UNK, M2C_UNK);
M2C_UNK SsStart();
M2C_UNK SsSetSerialVol(M2C_UNK, M2C_UNK, M2C_UNK);

void func_80016CD0(void) {
    SsStart();
    SsSetMVol(0x7F, 0x7F);
    SsSetSerialAttr(0, 0, 0);
    SsSetSerialVol(0, 0x7F, 0x7F);
}
#undef M2C_UNK

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_800174D4.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/55C4.c:func_800153D4, AGPL-3.0; proven shared with X6 by exact signature 3313a3f0820f (see THIRD_PARTY.md). */
extern void SsSetMono(void);
extern void SsSetStereo(void);

void func_80016D1C(u8 arg0) {
    arg0 ? SsSetStereo() : SsSetMono();
}
