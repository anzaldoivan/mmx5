#include "types.h"
#include "mmx5/cd.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/globals.h"
#include "mmx5/file.h"

extern s32 CdSearchFile(s32* fp, u8* name);
extern int CdPosToInt(void* p);
extern s32 CdRead(s32, u32*, s32);
extern s32 CdReadSync(s32, u8*);

#if VERSION < VER_US
#define ROCK_DAT_NAMES D_jp_80070808
#define ROCK_DAT_ENTRIES 0xB4
#define ROCK_XA_ENTRIES 0xB7
#else
#define ROCK_DAT_NAMES D_8006F3FC
#define ROCK_DAT_ENTRIES 0xAC
#define ROCK_XA_ENTRIES 0xAF
#endif

void load_rock_dat_file_table(void) {
    s32 file[6];
    u8 result[8];
    s32 src = 0x80105000;
    u8* res;
    s32 base;
    s32 i;

search:
    i = CdSearchFile(file, D_80010004);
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
    for (i = 0; i < ROCK_DAT_ENTRIES; i++) {
        D_800E5C08[i][0] = base + ((s32*)src)[i * 2];
        D_800E5C08[i][1] = ((s32*)src)[i * 2 + 1];
    }
    for (i = ROCK_DAT_ENTRIES; i < ROCK_XA_ENTRIES; i++) {
        while (CdSearchFile(file, ROCK_DAT_NAMES[i]) == 0) {
        }
        D_800E5C08[i][0] = CdPosToInt(file);
        D_800E5C08[i][1] = file[1];
        while (CdControl(9, 0, 0) == 0) {
        }
    }
}
#undef ROCK_DAT_NAMES
#undef ROCK_DAT_ENTRIES
#undef ROCK_XA_ENTRIES

/* Adapted from mmx6 @a8f96d1 src/shared/SLUS_013.95/func_8001494C.c, AGPL-3.0 (THIRD_PARTY.md). */

extern s32 CdControlB(s32, s32, u8*);
extern s32 CdReset(s32);
extern int VSync(int mode);
extern void task_yield(s32);
extern void start_cd_read(s32, s32);
extern u8 get_cd_status(void);
extern s32 CdReady(s32, s32);

// Inlined twin of the PC port's rock_bin lookup: stores the member lba, returns its size.
static inline s32 func_80014064_lookup(u8 idx, s32* out) {
    *out = g_rock_bin_toc.w[idx][0];
    return g_rock_bin_toc.w[idx][1];
}

void wait_rock_bin_read(void) {
    u8 sp10;
    u8 idx;
    s32 p;

    sp10 = 0xA0;
    D_80091D54 = 0;
    while (D_8009811C != 2 || D_80091D50 != 0) {
        if (D_8009811C & 0xC0) {
            idx = D_800E5BE9;
            p = D_800E5BEC;
            D_800E6360 = (s32)D_800BE9A8.pw;
            D_800E6364 = D_800E5BE4;
            if (CdReady(1, 0) != 0) {
                CdControlB(9, 0, 0);
            }
            if (D_8009811C != 0x80) {
                D_800E5BF0 = 0;
            }
            D_8009811C = 0;
            D_800E5BE9 = idx;
            D_800E5BEC = p;
            do {
            } while (get_cd_status() & 0x40);
            D_800E5A30 = 0;
            D_800E5A20 = func_80014064_lookup(idx, &D_800E5A24);
            D_800E5A1C = (u8*)p;
            D_800E5A18 = D_800E5A20;
            ((void (*)(void))start_cd_read)();
        } else if (++D_800E5BF0 >= 0x259U) {
            CdReadyCallback(0);
            while (CdReset(0) == 0) {
            }
            while (CdControlB(0xE, (s32)&sp10, 0) == 0) {
            }
            VSync(3);
            D_8009811C = 0xC0;
        }
        task_yield(1);
    }
    D_800BE9A8.pw = (s32*)D_800E6360;
    D_800E5BE4 = D_800E6364;
}

extern s32 CdReady(s32, s32);
extern s32 CdControlB(s32, s32, u8*);
extern u8 get_cd_status(void);
extern void start_cd_read(s32, s32);
extern s32 CdReset(s32);
extern int VSync(int mode);

s32 poll_rock_bin_read(void) {
    u8 sp10;
    // !FAKE: pins buf to $17 so the table offset takes $16
    register s32 buf asm("$17");
    u8 idx;
    // !FAKE: pins a1 to $5 so the table load lands in the argument register (as in pump_file_loads)
    register s32 a1 asm("$5");
    // !FAKE: pins a0 to $4 so the table load lands in the argument register (as in pump_file_loads)
    register s32 a0 asm("$4");

    sp10 = 0xA0;
    if (D_8009811C == 2 && D_80091D50 == 0) {
        D_800BE9A8.w = D_800E6360;
        D_800E5BE4 = D_800E6364;
        return 1;
    }
    if (D_8009811C & 0xC0) {
        idx = D_800E5BE9;
        buf = 0x800FA000;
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
        return 0;
    }
    if (++D_800E5BF0 >= 0x259) {
        CdReadyCallback(0);
        while (CdReset(0) == 0) {
        }
        while (CdControlB(0xE, (s32)&sp10, 0) == 0) {
        }
        VSync(3);
        D_8009811C = 0xC0;
    }
    return 0;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80014D50.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/3D88.c:func_800136B0, AGPL-3.0; proven shared with X6 by exact signature 630fc0e04ff1 (see THIRD_PARTY.md). */
int CdGetSector(void* madr, int size);
int CdPosToInt(void* p);

s8 read_cd_sector(void) {
    s32 temp_v0_2;
    s32 temp_v0_3;
    u32 temp_v0;
    u32 var_v0;

    if ((u32)D_800E5A18 >= 0x801U) {
        CdGetSector(&D_800E5BF8, 3);
        temp_v0_2 = CdPosToInt(&D_800E5BF8);
        if (temp_v0_2 == (D_800E5A24 + 1)) {
            D_800E5A24 = temp_v0_2;
            CdGetSector(D_800E5A1C, 0x200);
            temp_v0 = D_800E5A18 - 0x800;
            D_800E5A18 = temp_v0;
            D_800E5A1C += 0x800;
        } else {
            return -1;
        }
    } else {
        CdGetSector(&D_800E5BF8, 3);
        temp_v0_3 = CdPosToInt(&D_800E5BF8);
        if (temp_v0_3 != (D_800E5A24 + 1)) {
            return -1;
        }
        D_800E5A24 = temp_v0_3;
        CdGetSector(D_800E5A1C, ((u32)(D_800E5A18 + 3) >> 2));
        var_v0 = (u32)(D_800E5A18 + 3) >> 2;
        if (var_v0 != 0x200) {
            var_v0 = CdGetSector(&D_800E5218, 0x200 - var_v0);
        }
        D_800E5A18 = 0;
    }
}
