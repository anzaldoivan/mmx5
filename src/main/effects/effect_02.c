#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "addr.h"

#include "shared/effects/func_80056410.c"
#include "mmx5/effects.h"

void func_80056458(EffectObj* obj) {
    s32* src;
    s32* dst;
    u32 n;
    u8* rec;
    u8* tbl;
    u8 i;

    i = (*(u8*)&obj->base.unk2);
    obj->base.active = 1;
    obj->ext.effect_02.unk1C = D_8007D694[g_playthrough_state.s[0xC] * 2 +
                                          g_playthrough_state.s[0xD]][i];
    if (obj->ext.effect_02.unk1C == 0) {
        func_8002D720(obj);
        return;
    }
    tbl =
        D_8007D5DC[g_playthrough_state.s[0xC] * 2 + g_playthrough_state.s[0xD]];
    while (--i != 0xFF) {
        tbl += 2;
    }
    obj->ext.effect_02.unk18 = D_1F800028 + (tbl[0] << 5);
    rec = obj->ext.effect_02.unk1C;
    obj->ext.effect_02.unk14 = D_1F800030 + (rec[0] << 5);
    n = 0;
    obj->ext.effect_02.unk21 = rec[1];
    obj->ext.effect_02.unk20 = tbl[1];
    dst = obj->ext.effect_02.unk18;
    src = obj->ext.effect_02.unk14;
    for (; n < (*(s8*)&obj->ext.effect_02.unk20) * 8; n++) {
        *dst++ = *src++;
    }
    D_800C9310.b |= 1;
    obj->base.unk4++;
}
