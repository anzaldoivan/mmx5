#include "types.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"

void func_80050F58(VisualObj* obj) {
    PlayerObj* g;
    s32 sel;
    u8* sp;
    s32 off;

    g = &g_Player;
    if ((*(s8*)&obj->base.unk4) == 0) {
        obj->base.on_screen = 1;
        obj->base.unk2 = -1;
        sp = D_1F80001C.bytes;
        off = *(s32*)(sp + 0x30);
        obj->ext.visual_21.unk30 = g_visual_animation_tables.p;
        obj->ext.visual_21.unk40 = 0;
        obj->ext.visual_21.unk42 = 0x7802;
        obj->ext.visual_21.unk16 = 3;
        obj->ext.visual_21.unk5C = 0;
        obj->base.unk4++;
        obj->ext.visual_21.unk3C = sp + off;
    }
    sel = -1;
    if ((u8)(g->unk47 + 0x1B) < 2) {
        sel = 0;
    }
    if ((u8)(g->unk47 + 0x23) < 2) {
        sel = 1;
    }
    if ((u8)(g->unk47 + 0x21) < 2) {
        sel = 2;
    }
    if ((u8)(g->unk47 + 0x1F) < 2) {
        sel = 3;
    }
    if ((u8)(g->unk47 + 0x1D) < 2) {
        sel = 4;
    }
    if (sel == -1) {
        ZeroObjectState(obj);
        return;
    }
    if (sel != (s8)(*(u8*)&obj->base.unk2)) {
        set_animation(obj, sel + 0x20);
        obj->base.unk2 = sel;
    } else {
        animate_object(obj);
    }
    obj->ext.visual_21.unk15 = g->facing;
    obj->base.x_pos.val = g->x_pos.val;
    obj->base.y_pos.val = g->y_pos.val;
    if ((*(s8*)&obj->ext.visual_21.unk5C) == 0) {
        obj->ext.visual_21.unk5C = 8;
        play_sound(0, 0x1F, obj);
    } else {
        (*(s8*)&obj->ext.visual_21.unk5C)--;
    }
    func_8002D9EC(obj, 0x28, 0x28);
}
