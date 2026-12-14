#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/ovl03.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl06.h"

extern s32 func_800F6A7C_ovl06(u8* obj);

void func_800F6B60_ovl06(EffectObj* obj) {
    u8* sys = g_playthrough_state.u;
    u8* sys2;
    PlayerObj* g;
    PlayerObj* g2;
    PlayerObj* g3;
    PlayerObj* g4;
    PlayerObj* g5;
    PlayerObj* g6;
    u8 cnt;
    u8 t;

    if (*(s8*)(sys + 0x1D) > 0) {
        ZeroObjectState(obj);
        return;
    }
    cnt = obj->base.unk4;
    if (*(s8*)&obj->base.unk4 == 0) {
        g = &g_Player;
        obj->ext.effect_0A.unk14 = 6;
        obj->ext.effect_0A.unk15 = g->ride_state;
        obj->ext.effect_0A.unk16 = g->unk67;
        obj->base.unk4 = cnt + 1;
    }
    g2 = &g_Player;
    if (*(s8*)&obj->ext.effect_0A.unk15 != (s8)g2->ride_state) {
        if ((s8)g2->ride_state >= 0) {
            obj->ext.effect_0A.unk14 = 0;
        }
    }
    g3 = &g_Player;
    if (*(s8*)&obj->ext.effect_0A.unk16 != (s8)g3->unk67 &&
        (s8)g3->unk67 == -1) {
        obj->ext.effect_0A.unk14 = 0;
    }
    if (func_800F6A7C_ovl06(obj) != 0) {
        g5 = &g_Player;
        t = g5->hp.u;
        g5->hp.s = -0x80;
        sys2 = g_playthrough_state.u;
        *(s32*)(sys2 + 0xB8) += t & 0x7F;
    }
    {
        u8* dst = background_objects.u;
        s16 e;
        s16 x;
        g6 = &g_Player;
        e = g6->y_pos.i.hi;
        x = g6->x_pos.i.hi;
        if (e < 0x201 && (u32)(x - 0x631) < 0x3DF) {
            if (x < 0x640) {
                *(s16*)(dst + 0x2A) = 0xF0;
            } else if (x < 0x781) {
                *(s16*)(dst + 0x2A) = (x - 0x640) / 5 + 0xF0;
            } else if (x < 0x8C0) {
                *(s16*)(dst + 0x2A) = 0x130;
            } else if (x < 0xA01) {
                *(s16*)(dst + 0x2A) = (0xA00 - x) / 4 + 0xE0;
            } else {
                *(s16*)(dst + 0x2A) = 0xE0;
            }
        }
    }
    g4 = &g_Player;
    obj->ext.effect_0A.unk15 = g4->ride_state;
    obj->ext.effect_0A.unk16 = g4->unk67;
}

#define D_800F959C_ovl03 D_800FF040_ovl06
#define D_800F95A4_ovl03 D_800FF048_ovl06
#define D_800F9624_ovl03 D_800FF0C8_ovl06
#define func_800EF094_ovl03 func_800F6D24_ovl06
#define D_800F9644_ovl03 D_800FF0E8_ovl06
#define D_800F9658_ovl03 D_800FF0FC_ovl06
#define D_800F9660_ovl03 D_800FF104_ovl06
#define bomb_bat_drop_bomb_ovl03 bomb_bat_drop_bomb_ovl06
#define func_800EF220_ovl03 func_800F6EB0_ovl06
#include "shared/mains/func_800EF094_ovl03.c"
#undef func_800EF094_ovl03
#undef D_800F959C_ovl03
#undef D_800F95A4_ovl03
#undef D_800F9624_ovl03
#undef func_800EF220_ovl03
#undef D_800F9644_ovl03
#undef D_800F9658_ovl03
#undef D_800F9660_ovl03
#undef bomb_bat_drop_bomb_ovl03

#define D_800F4844_ovl05 D_800FF0EC_ovl06

#define func_800EEA80_ovl05 func_800F706C_ovl06
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
