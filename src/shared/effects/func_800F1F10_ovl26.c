#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl26.h"

void func_800F1F10_ovl26(EffectObj* arg0) {
    u8* d;

    if (g_checkpoint != 0) {
        arg0->base.unk4 = 3;
        return;
    }
    d = background_objects.u;
    d[0x98] = 1;
    d[0xEC] = 1;
    *(u16*)(d + 0x2E) = D_800F9618_ovl26[arg0->base.unk2];
    arg0->base.unk4++;
}

void func_800F1F78_ovl26(EffectObj* arg0) {
    PlayerObj* a = &g_Player;
    u8* b = background_objects.u;

    *(s16*)(b + 0xE) = a->y_pos.u.hi - 0x1E;
    if (*(s16*)(b + 0xE) >= D_800F961C_ovl26[(s8)(*(u8*)&arg0->base.unk2)]) {
        *(s16*)(b + 0xE) = D_800F961C_ovl26[(s8)(*(u8*)&arg0->base.unk2)];
    }
    if (*(s16*)(b + 0xE) <= 0) {
        *(s16*)(b + 0xE) = 0;
    }
    if (a->action != 0) {
        if ((s8)(*(u8*)&arg0->base.unk2) == 1) {
            arg0->base.unk4 = 3;
            return;
        }
        arg0->base.unk4++;
    }
}

void func_800F2020_ovl26(EffectObj* arg0) {
    if (g_checkpoint != 0) {
        arg0->base.unk4++;
        D_8009A226 = 0xC0;
    }
}
