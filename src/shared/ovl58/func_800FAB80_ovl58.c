#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_800FAB80_ovl58(u8* arg0) {
    if (D_80091C44 == 0) {
        if (!(D_8009A420_as_s32 & 1)) {
            D_800D50DE++;
            D_8009A42E += 0x20;
            D_80093E68 += 0x400;
        }
        if (D_800D50DE >= 0x1F) {
            *(s16*)(arg0 + 4) = 0;
            arg0[1]++;
        }
    }
}

extern void func_8002C1C8(void);

void func_800FAC04_ovl58(UnkObj* arg0) {
    Class6Obj* s;
    BackgroundObjectsData* p;

    arg0->unk4++;
    if (arg0->unk4 >= 0x3D) {
        func_8002C1C8();
        s = alloc_class6_slot();
        if (s != 0) {
            s->base.active = 1;
            s->base.id = 9;
            s->ext.class6_ovl58_2.unk36 = 0x11;
            s->ext.class6_ovl58_2.unk34 = 0x7FFF;
            s->base.unk2 = 3;
            s->ext.class6_ovl58_2.unk38 = 0x1E;
        }
        p = &background_objects.t;
        *(s16*)&p->padA1[0xB2 - 0xA1] = 0;
        p->unkB6 = 0x200;
        p->unkF4 = 1;
        arg0->unk4 = 1;
        arg0->unk6 = 0;
        arg0->unk1++;
    }
}

void func_800FACC4_ovl58(Ovl45State* arg0) {
    if (arg0->unk4 == 0) {
        open_message_box(0x64, 0xFF, 0);
        arg0->unk1++;
    }
}

void func_800FAD10_ovl58(UnkObj* arg0) {
    if (D_80091C44 == 0) {
        BackgroundObjectsData9* p = &background_objects.tAD10;

        p->unkAB = 1;
        p->unkB2 = 0;
        p->unkB6 = 0x300;
        p->unkF4 = 1;
        arg0->unk1++;
        arg0->unk6 = 0;
        open_message_box(0x65, 0xFF, 0);
    }
}
