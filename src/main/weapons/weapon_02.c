#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/weapon.h"

void func_80047044(WeaponObj* a0) {
    s8* p = a0->ext.weapon_02.unk7C;
    s32 f;

    f = p[0xD3] != 0;
    if (p[0xD4] != 0) {
        f = 1;
    }
    if (p[2] != 0) {
        if (p[0x93] != 1) {
            f = 1;
        }
    } else {
        if (p[0x93] != 2) {
            f = 1;
        }
    }
    if ((*(s8*)&a0->base.unk4) != 4) {
        if (f) {
            a0->base.unk4 = 3;
        }
    }
    D_80076FB4[(*(s8*)&a0->base.unk4)](a0);
}

void func_800470EC(WeaponObj* arg0) {
    u8* obj;

    obj = arg0->ext.weapon_02.unk7C;
    arg0->base.on_screen = 0;
    arg0->base.unk4++;
    if (*(s8*)(obj + 2) == 0) {
        if (*(s8*)(obj + 5) != 0x26) {
            arg0->base.unk4 = 3;
        }
    } else {
        if (*(s8*)(obj + 5) != 0x3F) {
            arg0->base.unk4 = 3;
        }
    }
}

void end_dark_hold(void* arg0) {
    g_Player.dark_hold_state = 0;
    D_800C9310.b = 1;
    g_Player.shot_count--;
    g_Player.special_shot_count--;
    ZeroObjectState(arg0);
}

void func_80047184(s32 arg0) {
    u32* p;

    p = D_800730AC[(s8)g_playthrough_state.u[0xC] * 2 +
                   (s8)g_playthrough_state.u[0xD]];
    D_800E9550 = arg0;
    if (p != 0) {
        if (arg0 != 0) {
            *p |= 0x19FFFF;
        } else {
            *p &= ~0x19FFFF;
        }
    }
}

extern u8* find_free_visual_obj(void);

void func_800471F8(WeaponObj* obj) {
    PlayerObj* g;
    u8* s;
    VisualObj* q;
    s32 i;
    s32 v;
    u8 t;
    s32 y;
    s32 off;

    g = &g_Player;
    if (g->action != 0x2B) {
        v = 3;
        goto store; // !FAKE: goto kept for the matching branch layout
    }
    if (!(g->unk45 & 0x80)) {
        return;
    }
    t = (*(u8*)&obj->base.unk2);
    obj->unk50 = D_80076FD4;
    obj->base.on_screen = 1;
    obj->unk64 = t + 1;
    s = D_1F80001C.bytes;
    off = *(s32*)(s + 0x64);
    obj->unk30 = D_8007B480;
    obj->unk40 = 0x540;
    obj->unk42 = 0x7801;
    obj->unk16 = 1;
    *(u8**)&obj->unk3C = s + off;
    if ((s8)t >= 4) {
        obj->unk15 = 0x40;
        y = g->x_pos.u.hi + 0x20;
    } else {
        obj->unk15 = 0;
        y = g->x_pos.u.hi - 0x18;
    }
    obj->base.x_pos.u.hi = y;
    if (g->facing != 0) {
        obj->base.x_pos.u.hi = y - 8;
    }
    i = obj->base.unk2;
    obj->base.y_pos.u.hi = g->y_pos.u.hi - 8;
    obj->unk20 = D_80076FF4[i];
    obj->unk28 = 0;
    obj->unk24 = D_80077014[i];
    obj->unk2C = D_80077034[i];
    set_animation(obj, 0);
    if (obj->base.unk2 == 0 || obj->base.unk2 == 4) {
        q = find_free_visual_obj();
        if (q != 0) {
            q->base.active = 1;
            q->base.id = 3;
            q->base.unk2 = 0xF;
            q->ext.visual_main_13.unk3C = *(u8**)&obj->unk3C;
            q->ext.visual_main_13.unk30 = obj->unk30;
            q->ext.visual_main_13.unk14 = obj->unk14;
            q->ext.visual_main_13.unk40 = obj->unk40;
            q->ext.visual_main_13.unk42 = obj->unk42;
            q->ext.visual_main_13.unk16 = 0;
            q->ext.visual_main_13.unk15 = 0;
            q->base.x_pos.u.hi = obj->base.x_pos.u.hi;
            q->base.y_pos.u.hi = obj->base.y_pos.u.hi;
        }
    }
    v = obj->base.unk4 + 1;
store:
    obj->base.unk4 = v;
}
