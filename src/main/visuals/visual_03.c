#include "types.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/visuals.h"

void func_8004F8E8(VisualObj* obj) {
    PlayerObj* g;
    s32 kill;
    s8 state;
    u8 b;

    g = &g_Player;
    if (g->action == 0x14) {
        ZeroObjectState(obj);
        return;
    }
    if (obj->base.unk2 == 0x10) {
        kill = g->hp.s == 0;
        if ((s8)g->unkD3 != 0) {
            kill = 1;
        }
        if (g->unkCF != 0) {
            kill = 1;
        }
        if (obj->ext.visual_03.unk5C != g->unk17) {
            kill = 1;
        }
        if (obj->ext.visual_03.unk15 != g->facing &&
            (u8)((*(u8*)&obj->ext.visual_03.unk5D) - 0x18) < 3) {
            kill = 1;
        }
        if ((*(s8*)&obj->base.unk4) == 0) {
            set_animation(obj, D_8007B5E8[(s8)(*(u8*)&obj->base.unk2)]);
            obj->base.on_screen = 1;
            obj->base.unk4++;
        }
        animate_object(obj);
        if (obj->ext.visual_03.unk46 == 0) {
            kill = 1;
        }
        if (kill) {
            ZeroObjectState(obj);
            return;
        }
        b = g->facing;
        obj->ext.visual_03.unk15 = b;
        if (b == 0) {
            obj->base.x_pos.u.hi =
                g->x_pos.u.hi - D_8007B684[obj->ext.visual_03.unk5D - 0x18][0];
        } else {
            obj->base.x_pos.u.hi =
                g->x_pos.u.hi + D_8007B684[obj->ext.visual_03.unk5D - 0x18][0];
        }
        obj->base.y_pos.u.hi =
            g->y_pos.u.hi + D_8007B684[obj->ext.visual_03.unk5D - 0x18][1];
        return;
    }
    state = obj->base.unk4;
    switch (state) {
    case 0:
        obj->base.on_screen = 1;
        set_animation(obj, D_8007B5E8[obj->base.unk2]);
        obj->base.unk4++;
        if ((u8)((*(u8*)&obj->base.unk2) - 8) < 2) {
            obj->ext.visual_03.unk16 = 0x11;
        }
        func_8002D9EC(obj, D_8007B5FC[obj->base.unk2][0],
                      D_8007B5FC[obj->base.unk2][1]);
        break;
    case 1:
        if (is_off_screen(obj, D_8007B5FC[obj->base.unk2][0],
                          D_8007B5FC[obj->base.unk2][1]) != 0) {
            obj->base.unk4 = 2;
        } else {
            animate_object(obj);
            if (obj->base.unk2 == 9 && obj->ext.visual_03.unk45 != 0) {
                obj->ext.visual_03.unk45 = 0;
                g->unkF2 = 0;
            }
            if (obj->base.unk2 == 0xE) {
                obj->base.x_pos.val = g->x_pos.val;
                obj->base.y_pos.val = g->y_pos.val;
                if (g->action != 0x3E || (g->unk45 & 0x80)) {
                    obj->base.unk4 = 2;
                    obj->base.on_screen = 0;
                }
            } else if (obj->ext.visual_03.unk46 < 0) {
                obj->base.unk4 = 2;
            }
        }
        func_8002D9EC(obj, D_8007B5FC[obj->base.unk2][0],
                      D_8007B5FC[obj->base.unk2][1]);
        break;
    case 2:
        ZeroObjectState(obj);
        break;
    }
}

extern X4_Obj* find_free_visual_obj(void);

void func_8004FC64(X4_Obj* arg0) {
    X4_Obj* obj;

    obj = find_free_visual_obj();
    if (obj != 0) {
        obj->active = 0x21;
        obj->id = 3;
        obj->unk2 = 1;
        obj->bg_offset = g_Player.bg_offset;
        obj->state = 0;
        obj->unk5 = 0;
        obj->unk6 = 0;
        obj->unk38 = 0;
        obj->unk3C = (void*)((s8*)D_1F80001C.s32s + D_1F80001C.s32s[1]);
        obj->animation_table = &g_visual_animation_tables.p;
        obj->unk40 = 0;
        obj->unk42 = 0x7802;
        obj->unk16 = 0;
        obj->unk15 = 0;
        if (arg0->x_vel.val > 0) {
            obj->unk15 = 0x40;
        }
        obj->x_pos.i.hi = arg0->x_pos.i.hi;
        obj->y_pos.i.hi = arg0->y_pos.i.hi;
    }
}

void func_8004FD44(void* arg0, s8 arg1);
#define func_800F54E0_ovl18 func_8004FD24
#define set_animation func_8004FD44
#include "shared/ovl18/func_800F54E0_ovl18.c"
#undef func_800F54E0_ovl18
#undef set_animation
