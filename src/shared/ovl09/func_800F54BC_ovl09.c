#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

extern u8* alloc_class3_slot(void);

void func_800F54BC_ovl09(MainObj* a) {
    EffectObj* p;

    if (g_Player.action == 0x14) {
        D_8009A23F = 2;
        if (g_stage.s != 0xC) {
            start_player_event(0x1D, 0x40);
        }
        a->ext.main_39.unk7C = 0x28;
        p = alloc_class3_slot();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0x18;
            p->base.x_pos.i.hi = a->base.x_pos.i.hi;
            p->base.y_pos.i.hi = a->base.y_pos.i.hi;
            a->ext.main_39.unk80 = p;
        }
        a->base.unk6++;
    }
}
