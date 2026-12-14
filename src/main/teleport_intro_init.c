/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80054210.c, AGPL-3.0 (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void teleport_intro_init(EffectObj* arg0) {
    if (g_fade_dir == 0) {
        arg0->ext.effect_main_5.unk14 = 0;
        arg0->ext.effect_main_5.unk15 = 0;
        arg0->ext.effect_main_5.unk16 = 0;
        arg0->base.unk4 = 1;
        arg0->base.unk5 = 0;
    }
}
