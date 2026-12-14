#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/sound.h"
#include "mmx5/visuals.h"

extern void func_8004F654(u8* obj, u8* base);

void func_8004F0B4(VisualObj* obj) {
    PlayerObj* base = &g_Player;
    s32 flag;
    u8* scr;
    s32 off;

    if (base->action == 0x14) {
        ZeroObjectState(obj);
        return;
    }
    if ((*(s8*)&obj->base.unk4) == 0) {
        obj->base.on_screen = 1;
        obj->ext.visual_01.unk38 = 0;
        scr = D_1F80001C.bytes;
        off = ((s32*)scr)[1];
        obj->ext.visual_01.unk30 = g_visual_animation_tables.u;
        obj->ext.visual_01.unk40 = 0;
        obj->ext.visual_01.unk42 = 0x7802;
        obj->ext.visual_01.unk16 = 3;
        obj->ext.visual_01.unk3C = scr + off;
        func_8004F654(obj, base);
        set_animation(obj, 2);
        obj->base.unk4++;
    } else {
        animate_object(obj);
        func_8004F654(obj, base);
        flag = 0;
        if (base->unk84 > 0) {
            if (base->unk17 != 0x10) {
                flag = base->unk17 != 0x80;
            }
        } else if (base->unk17 != 0x12) {
            flag = 1;
        }
        if (obj->ext.visual_01.unk46 < 0) {
            flag = 1;
        }
        if (flag != 0) {
            ZeroObjectState(obj);
            return;
        }
    }
    is_on_screen(obj);
}

extern s32 func_80045E2C(void);
extern void func_8004F874(VisualObj* obj);

void func_8004F1FC(VisualObj* obj) {
    s32 i;
    s8 st;
    PlayerObj* g;
    PlayerObj* h;
    u8* v;
    u8 b;

    st = obj->base.unk2;
    obj->base.on_screen = 1;
    if (st == 9) {
        i = 0;
    } else if (st == 18) {
        i = 1;
    } else if (st == 20) {
        i = 2;
    } else if (st == 0) {
        i = 3;
    } else if (st == 19 || st == 46) {
        i = 2;
    }
    v = D_1F80001C.bytes + D_1F80001C.s32s[D_8007B5DC[i][0]];
    obj->ext.visual_01.unk30 = g_visual_animation_tables.u;
    obj->ext.visual_01.unk40 = 0;
    obj->ext.visual_01.unk42 = 0x7802;
    obj->ext.visual_01.unk3C = v;
    if (i == 3) {
        obj->ext.visual_01.unk42 = func_80045E2C();
        g = &g_Player;
        if (g->parts & 0x800) {
            obj->ext.visual_01.unk42 = 0x7844;
        }
    }
    h = &g_Player;
    obj->ext.visual_01.unk16 = 0;
    b = h->facing;
    obj->ext.visual_01.unk5C = 0;
    obj->ext.visual_01.unk15 = b;
    func_8004F874(obj);
    obj->base.x_pos.i.lo = 0;
    obj->base.y_pos.i.lo = 0;
    set_animation(obj, D_8007B5DC[i][1]);
    play_sound(1, D_8007B5DC[i][2], obj);
    obj->base.unk4++;
    func_8002D9EC(obj, 0x40, 0x20);
}
