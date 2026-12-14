#include "types.h"
#include "mmx5/object.h"
#include "mmx5/ovl02.h"
#include "mmx5/title.h"
#include "mmx5/system.h"

extern void func_8005019C(s32 a0, s32 a1, void* a2, s32 a3, s32 a4);

void func_800EF81C_ovl02(ShotObj* p) {
    p->ext.shot_0E.unk86++;
    p->ext.shot_0E.unk86 = p->ext.shot_0E.unk86 % p->ext.shot_0E.unk89;
    p->ext.shot_0E.unk87 = (p->ext.shot_0E.unk87 + 1) & 0xF;
    p->ext.shot_0E.unk88 = (p->ext.shot_0E.unk88 + 1) & 7;
    if (p->unk76 != 0 && p->ext.shot_0E.unk85 == 0) {
        p->unk2C = 0x1800;
        p->ext.shot_0E.unk84 = 0x3C;
        p->ext.shot_0E.unk85 = 1;
        p->unk24 <<= 1;
    }
    if (p->ext.shot_0E.unk85 != 0) {
        p->ext.shot_0E.unk86 = 0;
        if (p->ext.shot_0E.unk84 == 0) {
            if (p->ext.shot_0E.unk88 == 0) {
                func_8005019C(0x11, 0, p, 0x18, 2);
            }
        } else {
            p->base.y_pos.val -= p->unk24;
            p->unk24 = -p->unk24;
            if (p->ext.shot_0E.unk88 == 0) {
                func_8005019C(1, 0, p, 0x18, 1);
            }
            if (p->ext.shot_0E.unk84 == 1) {
                p->unk24 = 0;
            }
        }
    } else if (p->ext.shot_0E.unk86 < 0x28) {
        p->unk24 = -p->unk24;
    } else {
        p->ext.shot_0E.unk84++;
        ((s16*)&p->base.y_pos.val)[1] = p->ext.shot_0E.unk7E;
    }
    if (p->ext.shot_0E.unk87 == 0) {
        func_8005019C(1, 0, p, 0x18, 2);
        p->ext.shot_0E.unk89 = (random_byte() & 0x3F) + 0x20;
    }
    if (is_off_screen((u8*)p, (p->base.unk2 + D_800F43AC_ovl02)->x + 0xA0,
                      0x30)) {
        p->base.unk4++;
    }
}
