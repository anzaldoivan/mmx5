/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libcd_sys.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/cd.h"
#include "mmx5/version.h"
#include "include_asm.h"
#include "mmx5/psxsdk.h"

s32 strncmp(char* a, char* b, s32 len);
s32 strcmp(const char* a, const char* b);
s32 ISO9660_OBJ_8FC(s32 sectors, s32 sector, u8* buf);
CdlLOC* CdIntToPos(s32 i, CdlLOC* p);
s32 printf(const char* fmt, ...);
void* memcpy(void* dst, const void* src, u32 n);

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libcd/CdSearchFile", CdSearchFile);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libcd/CdSearchFile", CdSearchFile);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libcd/CdSearchFile", CdSearchFile);
// clang-format on
#endif

s32 ISO9660_OBJ_2D8(char* a, char* b) {
    return strncmp(a, b, 12) == 0;
}

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libcd/CdSearchFile", ISO9660_OBJ_2F8);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libcd/CdSearchFile", ISO9660_OBJ_2F8);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libcd/CdSearchFile", ISO9660_OBJ_2F8);
// clang-format on
#endif

int ISO9660_OBJ_5BC(long parent, char* name) {
    int i;

    for (i = 0; i < CdlMAXDIR; i++) {
        if (D_800EAF98[i].parent == 0) {
            break;
        }
        if (D_800EAF98[i].parent == parent &&
            strcmp(name, D_800EAF98[i].name) == 0) {
            return i + 1;
        }
    }
    return -1;
}

int ISO9660_OBJ_660(int dir) {
    CdLBA lba;
    u16* name; /* halfword view: "." and ".." are copied with lhu/sh */
    u8* p;
    int i;

    if (dir == D_8007FAE0) {
        return 1;
    }
    if (ISO9660_OBJ_8FC(1, (D_800EAF98 - 1)[dir].lba.addr, D_800EC598) != 1) {
        if (D_8007FBD0 > 0) {
            printf(D_80011804);
        }
        return -1;
    }
    if (D_8007FBD0 > 1) {
        printf(D_80011824);
    }
    i = 0;
    p = D_800EC598;
    while (p < D_800EC598 + 0x800) {
        if (p[0] == 0) {
            break;
        }
        (&lba)->b = ((CdLBA*)&p[2])->b;
        CdIntToPos(lba.addr, &D_800EA998[i].pos);
        ((CdLBA*)&D_800EA998[i].size)->b = ((CdLBA*)&p[10])->b;
        switch (i) {
        case 0:
            name = (u16*)D_800EA998[i].name;
            __builtin_strcpy((char*)name, ".");
            break;
        case 1:
            name = (u16*)D_800EA998[i].name;
            __builtin_strcpy((char*)name, "..");
            break;
        default:
            memcpy(D_800EA998[i].name, &p[0x21], p[0x20]);
            D_800EA998[i].name[p[0x20]] = 0;
            break;
        }
        if (D_8007FBD0 > 1) {
            printf(D_80011848, D_800EA998[i].pos.minute,
                   D_800EA998[i].pos.second, D_800EA998[i].pos.sector,
                   D_800EA998[i].size, D_800EA998[i].name);
        }
        p += p[0];
        if (++i >= CdlMAXFILE) {
            break;
        }
    }
    D_8007FAE0 = dir;
    if (i < CdlMAXFILE) {
        D_800EA998[i].name[0] = 0;
    }
    if (D_8007FBD0 > 1) {
        printf(D_80011864, i);
    }
    return 1;
}

#if VERSION >= VER_EU
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/eu/main/nonmatchings/psxsdk/libcd/CdSearchFile", ISO9660_OBJ_8FC);
// clang-format on
#elif VERSION >= VER_US
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/us/main/nonmatchings/psxsdk/libcd/CdSearchFile", ISO9660_OBJ_8FC);
// clang-format on
#else
// clang-format off: splat reads the name after the comma, one line
INCLUDE_ASM("asm/jp/main/nonmatchings/psxsdk/libcd/CdSearchFile", ISO9660_OBJ_8FC);
// clang-format on
#endif
