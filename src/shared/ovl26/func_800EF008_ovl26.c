#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl26.h"

void func_800EF008_ovl26(u8* arg0) {
    if ((s16)(++*(s16*)(arg0 + 0x16) % 3) == 0) {
        D_800D50DE++;
        D_8009A42E += 0x20;
        D_80093E68 += 0x400;
        if (D_800D50DE >= 0x1F) {
            *(s16*)(arg0 + 0x18) = 0;
            arg0[6] = 0;
            arg0[5]++;
        }
    }
}

void func_800EF0A4_ovl26(u8* arg0) {
    BackgroundObjectsData* d;

    D_800F8BE8_ovl26[*(signed char*)(arg0 + 6)](arg0);
    if (D_800D1C26 == 0 && (*(u16*)(arg0 + 0x14) & 3) == 0) {
        if (++*(s16*)(arg0 + 0x18) >= 0xC) {
            *(s16*)(arg0 + 0x18) = 0;
        }
        d = &background_objects.t;
        *(u16*)((u8*)d + 0xB2) = D_800F8BB8_ovl26[*(s16*)(arg0 + 0x18)][0];
        d->unkB6 = D_800F8BB8_ovl26[*(s16*)(arg0 + 0x18)][1];
        d->unkF4 = 1;
    }
}
