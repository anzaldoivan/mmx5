#include "types.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl02.h"
#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern s32 func_8002B5B4(s32);
extern void set_animation_frame(u8* a0, s32 a1, s32 a2);
extern int despawn_placement_object();

void func_800F3440_ovl02(Class4Obj* p) {
    s32 r0;
    s32 r1;

    if ((*(s8*)&p->base.unk4) == 0) {
        p->ext.class4_1B.unk40 = D_80098118[func_8002B5B4(0x94)] >> 7;
        p->ext.class4_1B.unk3C =
            (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x94)];
        r0 = func_8002B5B4(0x94);
        r1 = func_8002B5B4(0x94);
        p->ext.class4_1B.unk42 =
            ((r0 * 4 + 0x18) % 16) | (((r1 + 6) / 4 + 0x1E0) << 6);
        p->ext.class4_1B.unk30 = &D_800F490C_ovl02;
        p->ext.class4_1B.unk14 = 0;
        p->ext.class4_1B.unk15 = 0;
        ((s32(*)())set_animation)(p, 0);
        p->ext.class4_1B.unk16 = 0;
        p->base.unk4++;
    } else {
        set_animation_frame(p, p->base.unk2, (D_8009A420_as_s32 % 102) / 17);
        if (is_off_screen(p, 0x20, 0x20) == 0) {
            func_8002D9EC(p, 0x20, 0x20);
        } else {
            despawn_placement_object(p);
        }
    }
}
