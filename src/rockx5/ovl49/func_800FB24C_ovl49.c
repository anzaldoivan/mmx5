#include "types.h"
#include "mmx5/globals.h"

extern u8 D_80091C44;
extern s16 D_800FB8C8_ovl49[];
extern u8 D_800FB8F0_ovl49[];
extern u8 D_8009A244;

void func_800FB24C_ovl49(Actor50* arg0) {
    if (D_80091C44 == 0) {
        func_80028B18(0, D_800FB8C8_ovl49[4], D_800FB8C8_ovl49[5],
                      D_800FB8F0_ovl49);
        D_8009A244 = 1;
        open_message_box(0x32, 0xFF, 0);
        arg0->step++;
    }
}
