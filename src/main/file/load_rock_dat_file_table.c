#include "types.h"
#include "include_asm.h"
#include "mmx5/version.h"

extern s32 CdSearchFile(s32* fp, u8* name);
extern int CdPosToInt(void* p);
extern s32 CdControl(s32, u8*, u8*);
extern s32 CdRead(s32, u32*, s32);
extern s32 CdReadSync(s32, u8*);
extern u8 D_80010004[];
extern u8 D_8006F3FC[][22];
extern s32 D_800E5C08[][2];

#if VERSION < VER_US
extern u8 D_jp_80070808[][22];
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
