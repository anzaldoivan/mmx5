#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl29.h"

#define D_800EEC60_ovl00 func_800F5750_ovl29
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

void func_800F5758_ovl29(u8* obj) {
    *(s16*)(obj + 0x7C) = 0x7F;
    *(s16*)(obj + 0x7E) = 0x19;
    obj[0x61] = 0x19;
    obj[5]++;
    *(u16*)(obj + 0x42) &= 0x7FFF;
    set_animation(obj, 0xD);
    start_player_event(0x14, g_Player.facing);
    func_8002D9EC(obj, 0x40, 0x40);
}

extern u8* alloc_class3_slot(void);

#define S16(p, o) (*(s16*)((p) + (o)))
#define U16(p, o) (*(u16*)((p) + (o)))
#define S8(p, o) (*(signed char*)((p) + (o)))

void func_800F57CC_ovl29(u8* obj) {
    EffectObj* child;
    s16 r;
    s32 v;

    if (--S16(obj, 0x7C) == 0) {
        obj[5]++;
        child = alloc_class3_slot();
        if (child != 0) {
            child->base.active = 1;
            child->base.id = 0x1A;
            U16(((u8*)child), 0xA) = U16(obj, 0xA);
            U16(((u8*)child), 0xE) = U16(obj, 0xE);
            *(u8**)(obj + 0x80) = child;
        }
    }
    if (S16(obj, 0x7E)-- == 0) {
        U16(obj, 0x42) ^= 0x8000;
        S8(obj, 0x61) -= 5;
        if (S8(obj, 0x61) >= 0x1A) {
            S8(obj, 0x61) = 0;
        }
        v = S8(obj, 0x61);
        if (v >= 6) {
            r = v;
        } else {
            r = 5;
        }
        S16(obj, 0x7E) = r;
    }
    func_8002D9EC(obj, 0x40, 0x40);
}
#undef S16
#undef U16
#undef S8

void func_800F58C8_ovl29(u8* obj) {
    s8* child = *(s8**)(obj + 0x80);

    if (child[0] != 0) {
        if (child[7] == 0) {
            if (--*(s16*)(obj + 0x7E) == -1) {
                *(s16*)(obj + 0x7E) = 5;
                *(u16*)(obj + 0x42) ^= 0x8000;
            }
            func_8002D9EC(obj, 0x40, 0x40);
        }
    } else {
        D_800D1C0F = 0x10;
        ZeroObjectState();
    }
}

#define D_800FA214_ovl00 D_800FA3E0_ovl29

#define func_800EEB64_ovl00 func_800F5958_ovl29
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
