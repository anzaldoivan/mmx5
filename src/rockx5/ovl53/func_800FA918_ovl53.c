#include "types.h"
#include "mmx5/globals.h"

void func_800FA918_ovl53(Ovl45State* s) {
    background_objects.w[23] += 0x40000;
    if (++s->unk4 >= 0x38) {
        ((s16*)&background_objects.w[23])[1] = 0x2A0;
        s->unk1++;
        open_message_box(0x52, 0xFF, 0);
    }
}
