#include "types.h"
#include "mmx5/globals.h"

extern u8 D_80091C44;

void func_800FAE90_ovl49(Ovl45State* arg0) {
    if (D_80091C44 == 0) {
        background_objects.bg[0].pad4C[0] = 1;
        background_objects.bg[0].x_pos.val += 0xFFF4CCCD;
        if (++arg0->unk4 >= 10) {
            background_objects.bg[0].x_pos.val = 0x2C00000;
            open_message_box(0x2D, 0xFF, 0);
            arg0->unk4 = 0;
            arg0->unk1++;
        }
    }
}
