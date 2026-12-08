#include "types.h"
#include "mmx5/globals.h"

void func_800FA588_ovl44(Ovl45State* arg0) {
    u8* p = background_objects.u;

    *(s32*)(p + 0xC) += 0xC0000;
    arg0->unk4++;
    if (arg0->unk4 >= 10) {
        *(s16*)(p + 0xE) = 0xF8;
        open_message_box(0x12, 0xFF, 0);
        arg0->unk1++;
    }
}
