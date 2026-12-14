#include "types.h"
#include "mmx5/globals.h"

void func_800FAE70_ovl58(UnkObj* arg0) {
    arg0->unk4++;
    if (arg0->unk4 >= 61) {
        background_objects.t.pad0[3] = 0;
        background_objects.t.unk57 = 0;
        *(s16*)&background_objects.t.padA1[0xB2 - 0xA1] = 0;
        background_objects.t.unkB6 = 0x400;
        background_objects.t.unkF4 = 1;
        D_800E92F8 = 1;
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_8002C1C8(void);

void func_800FAEDC_ovl58(u8* arg0) {
    if (!(D_8009A420_as_s32 & 1)) {
        D_800D50DE--;
        D_80093E68 -= 0x400;
        D_8009A42E -= 0x20;
    }
    if (D_800D50DE == 0) {
        func_8002C1C8();
        open_message_box(0x66, 0xFF, 0);
        arg0[1]++;
    }
}
