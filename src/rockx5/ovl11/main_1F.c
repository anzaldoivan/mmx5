#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl11.h"

#define D_800F4844_ovl05 D_800F9670_ovl11

#define func_800EEA80_ovl05 func_800EF1B4_ovl11
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl11.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800EF1F0_ovl11(MainObj* obj) {
    X4_Obj* o = (X4_Obj*)obj;

    o->state = 1;
    o->unk5 = 2;
    o->on_screen = 1;
    o->hp = 8;
    o->unk60 = 4;
    o->animation_table = (u32**)D_800F95E0_ovl11;
    o->unk54 = D_800F961C_ovl11;
    o->unk50 = D_800F9614_ovl11;
    o->unk6 = 0;
    o->unk58 = D_800750C0;
    o->bg_offset = 0;
    o->unk15 = 0;
    o->unk7C = 0;
    obj->unk61 = 0;
    o->unk68 = 0;
    o->unk16 = 5;
    o->unk18 = o->x_pos;
    o->unk1C = o->y_pos;
    set_animation(obj, 0);
    if ((u8)((*(u8*)&obj->base.unk2) - 5) < 2) {
        D_800D1C26 = 0;
    }
    obj->ext.main_1F.unk80 = 0;
    obj->ext.main_1F.unk84 = 0;
}

void func_800EF2C4_ovl11(MainObj* obj) {
    animate_object(obj);
    *(u16*)&obj->ext.main_1F.unk80 += 1;
    if (obj->unk45 == 1) {
        obj->base.unk5 = 3;
    }
}

extern u8* alloc_class3_slot(void);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern u8* find_free_visual_obj(void);
extern void start_pad_vibration(s32);

void func_800EF308_ovl11(MainObj* obj) {
    EffectObj* q;
    VisualObj* p;

    q = alloc_class3_slot();
    if (q != 0) {
        q->base.active = 1;
        q->base.id = 5;
    }
    func_8004FD24(obj);
    func_8004D4F4(2, D_800F95F0_ovl11, obj);
    set_animation(obj, 3);
    obj->base.unk4 = 2;
    obj->ext.main_1F.unk82 = 1;
    p = find_free_visual_obj();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 8;
        p->base.unk2 = 0;
        p->ext.visual_ovl11_4.unk15 = obj->unk15;
        p->ext.visual_ovl11_4.unk40 = obj->unk40;
        p->ext.visual_ovl11_4.unk42 = obj->unk42 & 0x7FFF;
        p->ext.visual_ovl11_4.unk30 = *(s32*)&obj->animation_table;
        p->ext.visual_ovl11_4.unk3C = obj->unk3C;
        p->ext.visual_ovl11_4.unk14 = obj->unk14;
        p->base.x_pos.val = obj->base.x_pos.val;
        p->base.y_pos.val = obj->base.y_pos.val;
    }
    start_pad_vibration(9);
}

#define D_800EEC60_ovl00 func_800EF408_ovl11
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
