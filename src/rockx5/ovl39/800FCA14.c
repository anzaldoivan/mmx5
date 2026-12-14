#include "types.h"
#include "addr.h"
#include "mmx5/globals.h"
#include "mmx5/ovl39.h"

#define D_8007BD4C D_800FEBF4_ovl39

#define func_800532E0 func_800FCA14_ovl39
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#include "shared/ovl39/func_800FCA50_ovl39.c"
#include "mmx5/ovl39.h"

void func_800FCAAC_ovl39(u8* o) {
    u8* c;

    if (--*(s16*)(o + 0x7C) == 0) {
        if (*(s16*)(o + 0x7E) != 4) {
            c = func_8002D1A4();
            if (c != 0) {
                c[0] = 0x61;
                c[1] = 0x28;
                c[2] = o[0x7E] + 2;
                *(u16*)(c + 0x40) = *(u16*)(o + 0x40);
                *(s32*)(c + 0x30) = *(s32*)(o + 0x30);
                *(s32*)(c + 0x3C) = *(s32*)(o + 0x3C);
                *(u16*)(c + 0x42) = *(u16*)(o + 0x42) & 0x7FFF;
                c[0x15] = o[0x15];
                *(s16*)(c + 0xA) = *(s16*)(o + 0xA) + 0x20;
                *(s16*)(c + 0xE) = *(s16*)(o + 0xE) + 0x20;
                *(u8**)(c + 0x7C) = o;
            }
            *(s16*)(o + 0x7C) = 0x14;
            *(s16*)(o + 0x7E) = *(s16*)(o + 0x7E) + 1;
            return;
        }
        o[6]++;
    }
}

void func_800FCBB0_ovl39(u8* arg0) {
    u8 c;

    if (D_1F80004C.bytes[0x8A] != 0) {
        D_1F80004C.bytes[0x8A] = 0;
        c = ++D_1F80004C.bytes[0x87];
        c = D_800FEB34_ovl39[c + D_1F80004C.bytes[0x86] * 2];
        arg0[6] = 0;
        arg0[5] = c;
    }
}

#define D_800EEC60_ovl00 func_800FCC20_ovl39
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
