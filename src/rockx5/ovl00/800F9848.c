#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/ovl00.h"

#define D_800FA214_ovl00 D_800FB580_ovl00

#define func_800EEB64_ovl00 func_800F9848_ovl00
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

void func_800F9884_ovl00(MainObj* e) {
    e->ext.main_ovl12_3.unk7C = 0x7F;
    e->ext.main_ovl12_3.unk7E = 0x19;
    e->unk61 = 0x19;
    e->unk42 &= 0x7FFF;
    e->base.unk5++;
    start_player_event(0x14, g_Player.facing);
    func_8002D9EC(e, 0xFF, 0xFF);
}

extern u8* alloc_class3_slot(void);

#define S16(p, o) (*(s16*)((p) + (o)))
#define U16(p, o) (*(u16*)((p) + (o)))
#define S8(p, o) (*(signed char*)((p) + (o)))

void func_800F98F0_ovl00(u8* obj) {
    EffectObj* child;
    s16 r;
    s32 v;

    if (--S16(obj, 0x7C) == 0) {
        child = alloc_class3_slot();
        if (child != 0) {
            child->base.active = 1;
            child->base.id = 0x1A;
            U16(((u8*)child), 0xA) = U16(obj, 0xA);
            U16(((u8*)child), 0xE) = U16(obj, 0xE);
            *(u8**)(obj + 0x80) = child;
        }
        obj[5]++;
        g_report_kind = 1;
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
    func_8002D9EC(obj, 0xFF, 0xFF);
}
#undef S16
#undef U16
#undef S8

void func_800F99F8_ovl00(u8* obj) {
    s8* child = *(s8**)(obj + 0x80);

    if (child[0] != 0) {
        if (child[7] == 0) {
            if (--*(s16*)(obj + 0x7E) == -1) {
                *(s16*)(obj + 0x7E) = 5;
                *(u16*)(obj + 0x42) ^= 0x8000;
            }
            func_8002D9EC(obj, 0xFF, 0xFF);
        }
    } else {
        D_800D1C0F = 0x10;
        ZeroObjectState();
    }
}

extern s32 get_layout_tile(s32 a, s32 x, s32 y);

void func_800F9A88_ovl00(s32 arg0) {
    ((u8*)(D_800D1DBC * 2 + g_tilemap_layer_stride + (s32)D_1F800004))[0x15] =
        get_layout_tile(1, arg0 + 0x11, 5);
}

extern s32 get_layout_tile(s32 a, s32 x, s32 y);

void func_800F9AD4_ovl00(s32 arg0) {
    ((u8*)(D_800D1DBC * 2 + g_tilemap_layer_stride + (s32)D_1F800004))[0x15] =
        get_layout_tile(1, arg0 + 0x11, 6);
}

void func_800F9B20_ovl00(u8* arg0) {
    u8* p = background_objects.u;

    *(s16*)(p + 0x5E) = 0x1580 - *(u16*)(arg0 + 0xA);
    *(s16*)(p + 0x62) = 0x280 - *(u16*)(arg0 + 0xE);
}
