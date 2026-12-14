#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_800F4BA0_ovl10(MainObj* a0) {
    g_Player.unkCA = 0;
    start_player_event(0x14, g_Player.facing);
    a0->base.unk5 = 1;
    a0->unk42 &= 0x7FFF;
    set_animation(a0, 0x14);
    a0->ext.main_00.unk7C = 0x7F;
    a0->ext.main_00.unk7E = 0x19;
    a0->unk61 = 0x19;
    if (a0->base.unk2 == 0) {
        func_8002D9EC(a0, 0x60, 0x60);
    } else {
        a0->base.on_screen = 0;
    }
}

extern u8* alloc_class3_slot(void);

#define S16(p, o) (*(s16*)((p) + (o)))
#define U16(p, o) (*(u16*)((p) + (o)))
#define S8(p, o) (*(signed char*)((p) + (o)))

void func_800F4C30_ovl10(MainObj* obj) {
    EffectObj* child;
    s16 r;
    s32 v;

    if (S8(((u8*)obj), 2) == 0) {
        if (--S16(((u8*)obj), 0x7C) == 0) {
            obj->base.unk5 = 2;
            child = alloc_class3_slot();
            if (child != 0) {
                child->base.active = 1;
                child->base.id = 0x1A;
                U16(((u8*)child), 0xA) = U16(((u8*)obj), 0xA);
                U16(((u8*)child), 0xE) = U16(((u8*)obj), 0xE);
                *(u8**)&obj->ext.main_00.unk80 = child;
            }
        }
        if (S8(((u8*)obj), 2) == 0) {
            func_8002D9EC(obj, 0x60, 0x60);
            goto tail;
        }
    }
    obj->base.on_screen = 0;
tail:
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
