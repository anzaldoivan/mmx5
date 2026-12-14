#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/movement.h"
#include "mmx5/ovl01.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_800FC000_ovl01

#define func_800EEA80_ovl05 func_800EFB60_ovl01
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800EFB9C_ovl01(EffectObj* arg0) {
    arg0->ext.effect_08.unk18 = 0;
    arg0->ext.effect_08.unk19 = 0;
    arg0->base.unk4++;
}

extern void func_800EFC40_ovl01();

void func_800EFBB4_ovl01(EffectObj* p) {
    p->ext.effect_08.unk19++;
    p->ext.effect_08.unk18 = (p->ext.effect_08.unk18 + 1) & 3;
    if (p->ext.effect_08.unk18 == 0) {
        func_800EFC40_ovl01();
    }
    if (p->ext.effect_08.unk19 > 120) {
        p->base.unk4++;
    }
}

#define D_800EEBA0_ovl00 func_800EFC20_ovl01
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/ovl01.h"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern u8* find_free_visual_obj(void);
extern s32 func_8002DFB0(void);

void func_800EFC40_ovl01(void) {
    VisualObj* obj;
    s32 t;
    s32 i;
    s32 r;

    obj = find_free_visual_obj();
    if (obj != 0) {
        obj->base.active = 0x21;
        obj->base.id = 4;
        obj->base.unk2 = 1;
        obj->base.unk4 = 0;
        obj->base.unk5 = 0;
        obj->base.unk6 = 0;
        obj->ext.visual_ovl01_2.unk5C = 0xFF;
        i = random_byte();
        t = D_800FC01C_ovl01[i & 3];
        obj->base.x_pos.val = 0;
        obj->ext.visual_ovl01_2.unk20 = t;
        r = func_8002DFB0();
        obj->ext.visual_ovl01_2.unk15 = 0;
        obj->ext.visual_ovl01_2.unk14 = -1;
        obj->ext.visual_ovl01_2.unk16 = 1;
        obj->base.y_pos.i.hi = r % 240;
    }
    if (!(D_8009A420_as_s32 & 3)) {
        play_sound(0, D_800FC00C_ovl01[random_byte() & 3], 0);
    }
}
#undef D_8009A420_as_s32

void func_800EFD44_ovl01(ObjEFDDC* a0) {
    a0->unk5C = 4;
    a0->unk80 = 0;
    a0->unk84 = 0;
    a0->unk88 = 0;
    a0->unk8C = 0;
    a0->unk90 = 0;
    a0->unk60 = 3;
    a0->unk58 = (s32)D_800750C0;
    a0->unk61 = 0;
    a0->unk14 = g_Player.bg_offset;
    a0->unk20 = 0;
    a0->unk30 = (s32)D_800FC638_ovl01;
    a0->unk16 = 6;
    a0->unk68 = (s32)D_800FC570_ovl01;
    a0->unk54 = (s32)D_800FC568_ovl01;
    a0->unk24 = 0;
    a0->unk28 = 0;
    a0->unk2C = 0;
    a0->unk67 = 0;
    a0->unk70 = 0;
    a0->unk50 = (s32)D_800FC56C_ovl01;
    a0->unk18 = a0->unk8;
    a0->unk1C = a0->unkC;
    switch (a0->unk2) {
    case 0:
        a0->unk15 = 0;
        a0->unk80 = 0;
        a0->unk20 = -0x28000;
        a0->unk5 = 2;
        set_animation(a0, 0);
        break;
    case 1:
        a0->unk7A = 1;
        a0->unk15 = 0x40;
        a0->unk80 = 0;
        a0->unk20 = 0x28000;
        a0->unk5 = 4;
        break;
    case 2:
        a0->unk80 = 1;
        a0->unk15 = 0;
        a0->unk20 = -0x28000;
        a0->unk5 = 2;
        set_animation(a0, 0);
        break;
    case 3:
        a0->unk7A = 1;
        a0->unk15 = 0x40;
        a0->unk80 = 1;
        a0->unk20 = 0x28000;
        a0->unk5 = 4;
        break;
    case 4:
        a0->unk15 = (g_Player.x_pos.val < a0->unk8) ? 0 : 0x40;
        a0->unk80 = 1;
        a0->unk5 = 7;
        set_animation(a0, 0);
        break;
    }
    a0->unk4 = 1;
    a0->unk6 = 0;
}

#include "shared/effects/effect_08_ovl01.c"
