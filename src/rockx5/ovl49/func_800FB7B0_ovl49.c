#include "types.h"
#include "mmx5/globals.h"

void func_800FB7B0_ovl49(Ovl45State* arg0) {
    if (arg0->unk4 == 0) {
        open_message_box(0x39, 0xFF, 0);
        arg0->unk1++;
    }
}
