#include "types.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl09.h"

extern s32 func_8002E024(void*, void*);
extern void func_8002E0F8(s32* a0, s32* a1, u8 a2);

void func_800F2E80_ovl09(MainObj* o) {
    u32 max;
    s32 t1;
    s32 t2;
    u16 scale;
    s32 r;
    s16 v;

    if (D_800FB67C_ovl09 != 0) {
        max = 0x60000;
        t1 = 0x1E;
        t2 = 0x3C;
    } else {
        max = 0x40000;
        t1 = 0x23;
        t2 = 0x46;
    }
    o->ext.main_ovl09_13.unk84.val += o->ext.main_ovl09_13.unk88;
    if (max < o->ext.main_ovl09_13.unk84.val) {
        o->ext.main_ovl09_13.unk84.val = max;
    }
    scale = o->ext.main_ovl09_13.unk84.u.hi;
    func_8002E0F8((s32*)((u8*)o + 0x20), (s32*)((u8*)o + 0x24),
                  o->ext.main_ovl09_13.unk92);
    o->x_speed *= scale;
    o->y_speed *= scale;
    if (o->ext.main_ovl09_13.unk7C == t1) {
        r = func_8002E024(o, &g_Player);
        o->ext.main_ovl09_13.unk92 = r;
        if ((u8)r < 9) {
            o->ext.main_ovl09_13.unk92 = 0x1F;
        } else if ((u8)(r - 9) < 8) {
            o->ext.main_ovl09_13.unk92 = 0x11;
        }
    }
    if (++o->ext.main_ovl09_13.unk7C == t2 || o->ext.main_ovl09_13.unk93 != 0) {
        set_animation(o, 0);
        o->x_speed = 0;
        o->y_speed = 0x30000;
        o->base.unk6++;
    }
    animate_object(o);
    apply_object_motion(o);
    if (o->base.x_pos.i.hi < D_800FB62E_ovl09 - 8) {
        o->base.x_pos.i.hi = D_800FB62E_ovl09 - 8;
    } else if (D_800FB630_ovl09 + 8 < o->base.x_pos.i.hi) {
        o->base.x_pos.i.hi = D_800FB630_ovl09 + 8;
    }
}
