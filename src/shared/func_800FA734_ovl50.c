#include "types.h"
#include "mmx5/globals.h"

void func_800FA734_ovl50(Ovl45State* arg0) {
    if (arg0->unk4 == 0) {
        open_message_box(0x28, 0xFF, 0);
        arg0->unk1++;
    }
}
