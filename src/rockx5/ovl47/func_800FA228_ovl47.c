#include "types.h"
#include "mmx5/globals.h"

extern u8 D_80091C44;

void func_800FA228_ovl47(Ovl45State* arg0) {
    if (D_80091C44 == 0) {
        background_objects.bg[1].x_pos.val += 0xA6666;
        if (++arg0->unk4 >= 20) {
            background_objects.bg[1].x_pos.val = 0x1000000;
            open_message_box(0x21, 0xFF, 0);
            arg0->unk4 = 0;
            arg0->unk1++;
        }
    }
}
