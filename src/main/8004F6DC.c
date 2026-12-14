#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

extern void func_8004F874(VisualObj* obj);
extern void func_8004F730(VisualObj* obj);
extern void charge_muzzle_flash_fade(X4_Obj* obj);

void func_8004F6DC(VisualObj* obj) {
    animate_object(obj);
    func_8004F874(obj);
    if (*(s8*)&obj->base.unk5 == 0) {
        func_8004F730(obj);
    } else {
        charge_muzzle_flash_fade(obj);
    }
}

extern u8* func_8002D078();

void func_8004F730(VisualObj* p) {
    u8* o;

    if (p->ext.visual_main_4.unk45 != 0) {
        if (p->base.unk2 != 0) {
            o = func_8002D078();
            if (o != 0) {
                o[0] = 0x21;
                o[1] = (*(u8*)&p->base.unk2);
                o[2] = 0;
                *(s32*)(o + 0x8) = p->base.x_pos.val;
                *(s32*)(o + 0xC) = p->base.y_pos.val;
                o[0x15] = p->ext.visual_main_4.unk15;
                *(s32*)(o + 0x3C) = p->ext.visual_main_4.unk3C;
                *(s32*)(o + 0x30) = p->ext.visual_main_4.unk30;
                *(u16*)(o + 0x40) = p->ext.visual_main_4.unk40;
                *(u16*)(o + 0x42) = p->ext.visual_main_4.unk42;
                o[0x16] = p->ext.visual_main_4.unk16;
                g_Player.shot_count++;
            }
        }
        p->base.unk5++;
    }
    func_8002D9EC(p, 0x40, 0x20);
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_80049950.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/visuals/visual_02_charge_muzzle_flash.c:charge_muzzle_flash_fade, AGPL-3.0; proven shared with X6 by exact signature eb3a6db008dc (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void charge_muzzle_flash_fade(X4_Obj* arg0) {
    if (((VisualObj*)arg0)->ext.visual_main_4.unk46 == 0 || arg0->hp != 0) {
        ((void (*)())ZeroObjectState)(arg0);
    } else {
        ((void (*)())func_8002D9EC)(arg0, 0x40, 0x20);
    }
}
#undef M2C_FIELD

extern int func_80045D44();

void func_8004F874(VisualObj* a0) {
    PlayerObj* p;

    if (a0->ext.visual_main_4.unk5C == 0) {
        p = &g_Player;
        if (p->attacking == 0) {
            a0->ext.visual_main_4.unk5C = 1;
        }
        if (p->facing != a0->ext.visual_main_4.unk15) {
            a0->ext.visual_main_4.unk5C = 1;
        }
        if (a0->ext.visual_main_4.unk5C == 0) {
            func_80045D44(a0, p, a0->base.unk2);
        }
    }
}
