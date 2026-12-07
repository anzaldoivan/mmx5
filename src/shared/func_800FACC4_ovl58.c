#include "types.h"
#include "mmx5/globals.h"

void func_800FACC4_ovl58(Ovl45State* arg0) {
    if (arg0->unk4 == 0) {
        open_message_box(0x64, 0xFF, 0);
        arg0->unk1++;
    }
}
