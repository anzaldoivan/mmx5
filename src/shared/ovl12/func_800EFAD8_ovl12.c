#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"

extern u8* alloc_class3_slot(void);

void func_800EFAD8_ovl12(MainObj* a) {
    EffectObj* p;

    if (g_Player.action == 0x14) {
        D_8009A23F = 2;
        ((s32(*)())start_player_event)(0x1D, 0x40);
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

void func_800EFB70_ovl12(MainObj* a) {
    if (D_800D1C0F == 0) {
        if (a->ext.main_39.unk7C == 0x28) {
            a->ext.main_39.unk94 = background_objects.h[0x13];
            background_objects.h[0x13] = background_objects.h[0x12] - 0x10;
        }
        if (--a->ext.main_39.unk7C == 0) {
            start_player_event(0x14, 0x40);
        }
        if (*((s8*)a->ext.main_39.unk80) == 0) {
            play_sound(2, 0x47, a);
            set_animation(a, 0);
            a->y_speed = 0xFFF80000;
            a->base.unk6++;
        }
    }
}
