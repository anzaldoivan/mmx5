#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

extern void func_8002F460(WeaponObj*);

void func_800493F0(WeaponObj* p) {
    animate_object(p);
    p->unk68 = &D_800770CC.e[(u8)p->unk45 & 0x3F];
    p->unk50 = &D_800770B0.w[(u8)p->unk45 & 0x3F];
    if (!((u8)p->unk45 & 0x80)) {
        move_object(p);
    }
    if ((u8)p->unk45 & 0x40) {
        p->unk45 &= 0xBF;
        p->base.y_pos.i.hi = p->ext.weapon_0E.unk90;
    }
    if (!((signed char)(u8)p->unk45 & 0x80)) {
        p->unk70 = 0;
        func_8002F460(p);
        if (p->ext.weapon_0E.unk8F == 0) {
            if (p->unk70 & p->ext.weapon_0E.unk95) {
                p->base.unk4 = 2;
            }
        } else {
            p->ext.weapon_0E.unk8F--;
        }
    }
}
