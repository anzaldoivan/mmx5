#include "types.h"
#include "mmx5/globals.h"

void func_800FAA6C_ovl53(u8* arg0) {
    u16 t;

    *(u16*)(arg0 + 6) += 1;
    t = *(u16*)(arg0 + 6);
    if (!(t & 3)) {
        if (D_800D50DE != 0x1F) {
            D_800D50DE++;
            D_8009A42E += 0x20;
            D_80093E68 += 0x400;
        }
    }
    if (D_800D50DE == 0x1F) {
        *(u16*)(arg0 + 4) = 0;
        open_message_box(0x79, 0xFF, 0);
        arg0[1]++;
    }
}
