#include "types.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"

void func_800F72C0_ovl10(ShotObj* obj) {
    obj->base.unk4 = 0xF;
    obj->base.on_screen = 1;
    obj->unk16 = 2;
    obj->unk68 = 0;
    obj->unk54.p = 0;
    obj->unk50 = 0;
    if (g_Player.character != 0) {
        set_animation(obj, 0x1E);
    } else {
        set_animation(obj, 0x1C);
    }
    if ((s8)obj->ext.shot_27.unk7C->base.unk4 == 3) {
        ZeroObjectState(obj);
    }
}

void func_800F7354_ovl10(ShotObj* obj) {
    obj->unk42 = *(u16*)(((u8*)obj->ext.shot_27.unk7C) + 0x42);
    obj->unk15 = g_Player.facing;
    if ((u8)(obj->unk47 + 0x56) < 2) {
        obj->unk16 = 5;
    } else {
        obj->unk16 = 2;
    }
    animate_object(obj);
    ((s32(*)())is_on_screen)(obj);
    if (*(s8*)(((u8*)obj->ext.shot_27.unk7C) + 4) == 2) {
        PlayerObj* g = &g_Player;
        obj->base.unk4 = 0x10;
        if (g->character != 0) {
            set_animation(obj, 0x1F);
        } else {
            set_animation(obj, 0x1D);
        }
    }
    if (g_Player.hp.u == 0x80) {
        ZeroObjectState(obj);
    }
    if (*(s8*)(((u8*)obj->ext.shot_27.unk7C) + 4) == 3) {
        ZeroObjectState(obj);
    }
}

void func_800F7458_ovl10(ShotObj* obj) {
    if (obj->unk47 == 0xAA || obj->unk47 == 0xAB) {
        obj->unk16 = 2;
    } else {
        obj->unk16 = 5;
    }
    animate_object(obj);
    is_on_screen(obj);
    if (obj->unk45 == 1) {
        ZeroObjectState(obj);
    }
    if (*(s8*)(((u8*)obj->ext.shot_27.unk7C) + 4) == 3) {
        ZeroObjectState(obj);
    }
}
