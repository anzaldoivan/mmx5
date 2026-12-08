#include "types.h"
#include "mmx5/globals.h"

void func_800FA918_ovl54(Ovl45State* s) {
    background_objects.w[23] -= 0x40000;
    if (++s->unk4 >= 0x34) {
        ((s16*)&background_objects.w[23])[1] = 0x230;
        s->unk4 = 0;
        s->unk1++;
        open_message_box(0x57, 0xFF, 0);
    }
}
