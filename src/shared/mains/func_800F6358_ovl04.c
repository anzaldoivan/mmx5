#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/ovl04.h"
#include "mmx5/system.h"

extern s32 is_far_off_screen(u8* a0);

void func_800F6358_ovl04(Class4Obj* o) {
    if (is_far_off_screen(o) == 0) {
        if (o->base.unk2 >= 6) {
            if (o->ext.class4_ovl04_1.unk24 > 0x20000) {
                o->ext.class4_ovl04_1.unk24 = 0x20000;
            }
            if (((s8*)o->ext.class4_ovl04_1.unk50)[0x90] > 0) {
                o->ext.class4_ovl04_1.unk20 = 0;
            } else {
                o->ext.class4_ovl04_1.unk20 = 0xFFFF0000;
            }
            if (o->base.unk2 == 8) {
                o->ext.class4_ovl04_1.unk20 = 0x10000;
            }
        }
        ((s32(*)())apply_object_motion)(o);
        if (o->base.unk2 == 0) {
            o->base.on_screen ^= 1;
        } else {
            if ((u8)(o->base.unk2 - 4) < 2) {
                o->ext.class4_ovl04_1.unk20 =
                    *(s32*)(o->ext.class4_ovl04_1.unk50 + 0x98);
            }
            animate_object(o);
            if (o->ext.class4_ovl04_1.unk47 == 0x34 ||
                o->ext.class4_ovl04_1.unk45 == 0x10) {
                ZeroObjectState(o);
                return;
            }
        }
        if ((*(s8*)&o->base.on_screen) != 0) {
            func_8002D9EC(o, 0x30, 0x40);
        }
    } else {
        ZeroObjectState(o);
    }
}

void func_800F5E5C_ovl04(Class4Obj* o);

void func_800F649C_ovl04(Class4Obj* o) {
    if ((s8)o->base.unk4 == 0) {
        func_800F5E5C_ovl04(o);
    } else if ((s8)o->base.unk7 == 0) {
        func_800F6358_ovl04(o);
    } else {
        o->base.unk7--;
    }
}

void func_800F64F8_ovl04(u8 n, u8* arg1, u8* src, s8 arg3) {
    Class4Obj* p;

    while (n != 0) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x1A;
            p->ext.class4_ovl04_1.unk15 = random_byte() & 0x40;
            p->base.unk2 = arg3;
            p->base.x_pos.val =
                *(s32*)(src + 8) + D_80101C9C_ovl04[random_byte() & 7];
            p->base.y_pos.val =
                *(s32*)(src + 0xC) + D_80101CBC_ovl04[random_byte() & 7];
            p->ext.class4_ovl04_1.unk54 = arg1[n];
            p->ext.class4_ovl04_1.unk30 = *(s32*)(src + 0x30);
            p->ext.class4_ovl04_1.unk3C = *(s32*)(src + 0x3C);
            p->ext.class4_ovl04_1.unk40 = *(u16*)(src + 0x40);
            p->ext.class4_ovl04_1.unk42 = *(u16*)(src + 0x42);
            p->ext.class4_ovl04_1.unk14 = g_Player.bg_offset;
        }
        n--;
    }
}
