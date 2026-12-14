#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

extern void func_80055F60(VisualObj* obj);

void camera_trigger_init(u8* obj) {
    s32* tbl = D_8007D3E8;
    s8* g = g_playthrough_state.s;

    obj[0x14] = 0;
    obj[4]++;
    *(s32*)(obj + 0x18) = tbl[g[0xC] * 2 + g[0xD]] + (obj[2] & 0x7F) * 16;
    func_80055F60(obj);
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80052300.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_80056144(EffectObj* arg0) {
    u8 i;
    u16 c;
    u8* p;

    i = 0;
    if (arg0->base.unk2 != -1) {
        arg0->ext.effect_main_1.unk14 = D_8007D54C[arg0->base.unk2];
        arg0->ext.effect_main_1.unk18 = arg0->ext.effect_main_1.unk14[2];
        do {
            D_80093DD0[i] = D_8007D554[arg0->base.unk2][i];
            i++;
        } while (i < 0x10);
        D_800D50DC = arg0->ext.effect_main_1.unk14[3] & 1;
        D_8009A42C = arg0->ext.effect_main_1.unk14[3] & 2;
        D_80093E66 = arg0->ext.effect_main_1.unk14[3] & 4;
        c = *(u16*)arg0->ext.effect_main_1.unk14;
        D_800D50DE = c & 0x1F;
        D_8009A42E = c & 0x3E0;
        D_80093E68 = c & 0x7C00;
        arg0->base.unk4++;
        return;
    }
    D_80093E68 = 0;
    D_8009A42E = 0;
    D_800D50DE = 0;
    D_80093E66 = 0;
    D_8009A42C = 0;
    D_800D50DC = 0;
    for (p = (u8*)g_class3_slots.x4; p < (u8*)g_class3_slots.x4 + 0x1200;
         p += 0x30) {
        if (M2C_FIELD(p, s8*, 2) == 2 && p != arg0) {
            despawn_object(p);
        }
    }
    despawn_object(arg0);
}
#undef M2C_FIELD

void func_800562FC(EffectObj* arg0) {
    u16 c;
    u8 s;
    u8* q;
    u8* p;
    u8* o;
    s32 t;

    t = arg0->ext.effect_main_1.unk18 - 1;
    arg0->ext.effect_main_1.unk18 = t;
    if ((s8)t == -1) {
        o = arg0->ext.effect_main_1.unk14;
        arg0->ext.effect_main_1.unk14 = q = o + 4;
        if (*(u16*)(o + 4) == 0x8000) {
            s = q[3];
            if (s == 1) {
                ((s32(*)())despawn_object)(arg0, q);
                D_800C9310.b = s;
                return;
            }
            arg0->ext.effect_main_1.unk14 = q + ((s8*)q)[2] * 4;
        }
        p = arg0->ext.effect_main_1.unk14;
        c = *(u16*)p;
        arg0->ext.effect_main_1.unk18 = p[2];
        D_800D50DE = c & 0x1F;
        D_8009A42E = c & 0x3E0;
        D_80093E68 = c & 0x7C00;
        D_800D50DC = p[3] & 1;
        D_8009A42C = (arg0->ext.effect_main_1.unk14)[3] & 2;
        D_80093E66 = (arg0->ext.effect_main_1.unk14)[3] & 4;
        D_800C9310.b |= 5;
    }
}
