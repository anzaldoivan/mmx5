#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

void func_8004CD74(VisualObj* obj) {
    PlayerObj* g = &g_Player;
    s32 hit;

    hit = g->hp.s == 0;
    if ((s8)g->unkD3 != 0) {
        hit = 1;
    }
    if (g->unk17 != 0x66) {
        hit = 1;
    }
    if (g->unkCF != 0) {
        hit = 1;
    }
    if (hit != 0) {
        goto fail; // !FAKE: goto kept for the matching branch layout
    }
    if ((*(s8*)&obj->base.unk4) != 0) {
        animate_object(obj);
        if (obj->ext.visual_27.unk46 != 0) {
            goto tail; // !FAKE: goto kept for the matching branch layout
        }
    fail: // !FAKE: label kept for the matching branch layout
        ZeroObjectState(obj);
        return;
    }
    obj->base.on_screen = 1;
    obj->ext.visual_27.unk3C = g->unk3C;
    obj->ext.visual_27.unk30 = g->unk30;
    obj->ext.visual_27.unk40 = g->unk40;
    obj->ext.visual_27.unk42 = 0x7801;
    obj->ext.visual_27.unk16 = 2;
    set_animation(obj, 0x7C);
    obj->base.unk4++;
tail: // !FAKE: label kept for the matching branch layout
    obj->base.x_pos.val = g->x_pos.val;
    obj->base.y_pos.val = g->y_pos.val;
    obj->ext.visual_27.unk15 = g->facing;
    func_8002D9EC(obj, 0x80, 0x80);
}
