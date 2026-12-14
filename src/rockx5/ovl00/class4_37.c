#include "types.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

extern u8* alloc_class3_slot(void);
extern void func_800F1260_ovl00(Class4Obj* p);

void func_800F1380_ovl00(Class4Obj* p) {
    s8 state;
    EffectObj* s;

    state = *(s8*)&p->base.unk4;
    if (state == 0) {
        func_800F1260_ovl00(p);
    } else if (state == 1) {
        s = alloc_class3_slot();
        if (s != 0) {
            s->base.active = state;
            s->base.id = 3;
            s->base.unk2 = 5;
        }
        set_animation(p, 0);
        play_sound(5, 6);
        {
            s32 r = random_byte();
            p->base.unk4++;
            p->base.x_pos.i.hi = (r % 20) * 16 + 0x118B;
        }
    } else if (state == 2) {
        ((s32(*)())animate_object)(p);
        p->base.on_screen = p->ext.class4_37.unk45;
        if (p->ext.class4_37.unk47 == 0) {
            p->base.active |= 0x10;
        } else {
            p->base.active &= 0xEF;
        }
        if (p->ext.class4_37.unk46 == 0) {
            p->base.unk4++;
            if (g_report_kind != 0) {
                s = alloc_class3_slot();
                if (s != 0) {
                    s->base.active = 1;
                    s->base.id = 3;
                    s->base.unk2 = 6;
                }
                ZeroObjectState(p);
            } else {
                p->ext.class4_37.unk54 = random_byte() % 80 + 30;
            }
        }
    } else if (state == 3) {
        if (--*(s16*)&p->ext.class4_37.unk54 == 0) {
            p->base.unk4 = 1;
        }
        if (g_report_kind != 0) {
            s = alloc_class3_slot();
            if (s != 0) {
                s->base.active = 1;
                s->base.id = state;
                s->base.unk2 = 6;
            }
            ZeroObjectState(p);
        }
    }
}
