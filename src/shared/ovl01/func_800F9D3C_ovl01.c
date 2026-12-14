#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800F9D3C_ovl01(MainObj* e) {
    g_Player.unkCA = 0;
    start_player_event(0x14, g_Player.facing);
    e->base.unk5 = 1;
    e->unk42 &= 0x7FFF;
    set_animation(e, 3);
    e->ext.main_ovl12_3.unk7C = 0x7F;
    e->ext.main_ovl12_3.unk7E = 0x19;
    e->unk61 = 0x19;
    func_8002D9EC(e, 0x60, 0x60);
}

extern u8* alloc_class3_slot(void);

#define S16(p, o) (*(s16*)((p) + (o)))
#define U16(p, o) (*(u16*)((p) + (o)))
#define S8(p, o) (*(signed char*)((p) + (o)))

void slash_beast_death_blink_ovl01(MainObj* obj) {
    EffectObj* child;
    s16 r;
    s32 v;

    if (--S16(((u8*)obj), 0x7C) == 0) {
        obj->base.unk5 = 2;
        child = alloc_class3_slot();
        if (child != 0) {
            child->base.active = 1;
            child->base.id = 0x1A;
            U16(((u8*)child), 0xA) = U16(((u8*)obj), 0xA);
            U16(((u8*)child), 0xE) = U16(((u8*)obj), 0xE);
            obj->ext.main_ovl12_3.unk8C = child;
        }
    }
    func_8002D9EC(obj, 0x60, 0x60);
    if (S16(((u8*)obj), 0x7E)-- != 0) {
        return;
    }
    U16(((u8*)obj), 0x42) ^= 0x8000;
    S8(((u8*)obj), 0x61) -= 5;
    if (S8(((u8*)obj), 0x61) >= 0x1A) {
        S8(((u8*)obj), 0x61) = 0;
    }
    v = S8(((u8*)obj), 0x61);
    if (v >= 6) {
        r = v;
    } else {
        r = 5;
    }
    S16(((u8*)obj), 0x7E) = r;
}
