#include "types.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl28.h"

extern s32 func_8002B5B4(s32);
extern int despawn_placement_object();

void func_800EF398_ovl28(Class4Obj* a0) {
    s32 r0;
    s32 r1;

    if ((*(s8*)&a0->base.unk4) == 0) {
        a0->ext.class4_39.unk40 = D_80098118[func_8002B5B4(0x97)] >> 7;
        a0->ext.class4_39.unk3C =
            (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x97)];
        r0 = func_8002B5B4(0x97);
        r1 = func_8002B5B4(0x97);
        a0->ext.class4_39.unk42 =
            ((r0 * 4 + 0x18) % 16) | (((r1 + 6) / 4 + 0x1E0) << 6);
        a0->ext.class4_39.unk30 = D_800FD7AC_ovl28;
        a0->ext.class4_39.unk14 = 0;
        a0->ext.class4_39.unk15 = 0;
        ((s32(*)())set_animation)(a0, 0);
        a0->ext.class4_39.unk16 = 0x20;
        (*(s8*)&a0->base.unk4)++;
        return;
    }
    if (is_off_screen(a0, 0x40, 0x30) == 0) {
        func_8002D9EC(a0, 0x40, 0x30);
        return;
    }
    despawn_placement_object(a0);
}

#define func_800EE9BC_ovl08 func_800EF4D8_ovl28
#include "shared/ovl08/func_800EE9BC_ovl08.c"
#undef func_800EE9BC_ovl08
