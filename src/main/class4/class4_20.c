#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/class4.h"
#include "mmx5/ovl21.h"

#define D_800EFD34_ovl21 D_8007B590

#define func_800EF718_ovl21 func_8004EB3C
#include "shared/class4/func_800EF718_ovl21.c"
#undef func_800EF718_ovl21
#undef D_800EFD34_ovl21

void func_8004EB7C(Class4Obj* obj) {
    u8* p = D_8009A420;

    obj->ext.class4_20.unk40 = 0x1D00;
    obj->ext.class4_20.unk3C = D_801F300C + (s32)D_801F3000;
    obj->ext.class4_20.unk30 = D_80077534;
    obj->ext.class4_20.unk14 = -1;
    obj->ext.class4_20.unk15 = 0;
    obj->ext.class4_20.unk42 = 0x780A;
    obj->base.y_pos.i.hi = (obj->ext.class4_20.unk50)[p[7] * 3 + 2];
    obj->ext.class4_20.unk54 = p[7];
    obj->ext.class4_20.unk16 = 0x10;
    obj->base.unk4++;
    set_animation(obj, 0);
    is_on_screen(obj);
}

void func_8004EC30(Class4Obj* o) {
    s8 s;

    s = (*(u8*)&o->base.unk2);
    o->base.active = 1;
    o->base.on_screen = 1;
    o->ext.class4_20.unk15 = 0;
    o->ext.class4_20.unk14 = -1;
    switch (s) {
    case 0:
        o->ext.class4_20.unk16 = 2;
        o->ext.class4_20.unk3C = D_801F300C + 0x801F3000;
        o->ext.class4_20.unk40 = 0x1D00;
        o->ext.class4_20.unk42 =
            ((o->ext.class4_20.unk56 + 8) % 16) |
            (((o->ext.class4_20.unk56 + 8) / 16 + 0x1E0) << 6);
        break;
    case 1:
        o->ext.class4_20.unk16 = 2;
        o->ext.class4_20.unk3C = *(s32*)D_801F3000 + 0x801F3000;
        o->ext.class4_20.unk40 = 0x1F00;
        o->ext.class4_20.unk42 = (o->ext.class4_20.unk56 % 16) |
                                 ((o->ext.class4_20.unk56 / 16 + 0x1E0) << 6);
        break;
    case 2:
        goto three; // !FAKE: goto kept for the matching branch layout
    case 3:
    three:
        o->ext.class4_20.unk16 = s;
        o->ext.class4_20.unk3C = *(s32*)(D_801F3000 + 0x14) + 0x801F3000;
        o->ext.class4_20.unk40 = 0x1E00;
        o->ext.class4_20.unk42 =
            ((o->ext.class4_20.unk56 + 0x18) % 16) |
            (((o->ext.class4_20.unk56 + 0x18) / 16 + 0x1E0) << 6);
        break;
    }
    o->base.unk4 = 1;
    o->base.unk6 = 0;
}
