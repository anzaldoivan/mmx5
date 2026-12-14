#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "addr.h"

void func_80046900(VisualObj* obj) {
    u8* p = obj->ext.visual_05.unk50;

    obj->base.x_pos.u.hi = *(u16*)(p + 0xA);
    obj->base.y_pos.u.hi = *(u16*)(p + 0xE);
    animate_object(obj);
    if (*(s8*)p == 0 || *(s8*)(p + 4) >= 2 || g_Player.action == 20) {
        ZeroObjectState(obj);
    }
}

extern void func_80046A40(WeaponObj* a0);
extern void func_80044F78(void* arg0);

void func_80046984(WeaponObj* a0) {
    if (is_off_screen(a0, 0x20, 0x20) == 0) {
        if (a0->ext.weapon_main_4.unk98 != 0) {
            func_80046A40(a0);
        } else {
            animate_object(a0);
            move_object(a0);
            if (a0->unk70 == 0) {
                ((s32(*)())func_8002F8FC)(a0);
            }
            if (a0->unk70 != 0) {
                func_80044F78(a0);
                func_80046A40(a0);
            }
            func_8002D9EC(a0, 0x20, 0x20);
        }
    } else {
        func_80046A40(a0);
    }
}

void func_80046A40(WeaponObj* o) {
    o->base.on_screen = 0;
    o->base.unk4 = 2;
    *(s32*)&o->unk50 = 0;
}

void func_80046A54(WeaponObj* a0) {
    *(s32*)&a0->unk50 = 0;
    a0->base.on_screen = 0;
    a0->base.unk4++;
}

#include "shared/visuals/func_80046A6C.c"
#include "mmx5/visuals.h"

void func_80046AA8(WeaponObj* o) {
    PlayerObj* g = &g_Player;
    u8* sp;
    s32 off;

    if ((s8)(u8)g->action != 0x2C) {
        o->base.unk4 = 2;
        return;
    }
    if ((s8)(u8)g->unk45 & 0x80) {
        o->base.on_screen = 1;
        sp = D_1F80001C.bytes;
        off = *(s32*)(sp + 0x68);
        o->unk30 = D_8007B478;
        o->unk40 = 0x540;
        o->unk42 = 0x7801;
        o->unk16 = 0;
        o->unk15 = 0;
        *(u8**)&o->unk3C = sp + off;
        if (o->base.unk2 == 0) {
            o->unk50 = D_80076F94;
            o->unk64 = 1;
        }
        o->base.x_pos.u.hi = g->x_pos.u.hi;
        o->base.y_pos.u.hi = g->y_pos.u.hi;
        set_animation(o, (s8)(*(u8*)&o->base.unk2));
        play_sound(1, 0x1A, o);
        o->ext.weapon_main_4.unk8C = 0;
        o->base.unk4++;
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_80046B8C(WeaponObj* obj) {
    PlayerObj* g = &g_Player;
    s32 t;

    obj->base.x_pos.u.hi = g->x_pos.u.hi;
    obj->base.y_pos.u.hi = g->y_pos.u.hi;
    animate_object(obj);
    if ((D_8009A420_as_s32 & 7) == 0) {
        obj->unk64++;
    }
    t = obj->ext.weapon_main_4.unk8C + 1;
    obj->ext.weapon_main_4.unk8C = t;
    if ((s16)t >= 0x1A5) {
        obj->base.unk4 = 2;
    } else if ((s16)t >= 0x191) {
        if (t & 1) {
            obj->base.on_screen = 0;
        } else {
            obj->base.on_screen = 1;
        }
    } else if ((s16)t == 0x190) {
        *(s32*)&obj->unk50 = 0;
    }
}
#undef D_8009A420_as_s32

void func_80046C50(u8* obj) {
    PlayerObj* p;

    if (((s8*)obj)[2] == 0) {
        p = &g_Player;
        p->shot_count--;
        p->special_shot_count--;
        p->unkA6--;
    }
    ZeroObjectState(obj);
}

void start_dark_hold(WeaponObj* arg0) {
    u8* obj;
    u8* dst;
    u32* p;
    s8 sel;
    s32 v;
    s32 cur;

    obj = arg0->ext.weapon_main_4.unk7C;
    dst = (u8*)arg0 + 0x8C;
    if (*(s8*)(obj + 0x45) != 0) {
        if ((s8)g_playthrough_state.u[0xC] == 0xC &&
            (s8)g_playthrough_state.u[0x1D] == 3) {
            arg0->base.unk4 = 4;
            arg0->base.unk5 = 0;
            return;
        }
        sel = arg0->base.id;
        if (sel == 2) {
            *dst = 8;
        } else if (sel == 0xB) {
            *dst = 0xA;
        } else {
            *dst = 9;
        }
        p = D_800730AC[(s8)g_playthrough_state.u[0xC] * 2 +
                       (s8)g_playthrough_state.u[0xD]];
        D_800E9550 = 0;
        if (p != 0) {
            *p &= ~0x19FFFF;
        }
        g_Player.dark_hold_state = 1;
        arg0->base.unk4++;
    }
    v = *(s8*)(obj + 2);
    if (v == 0) {
        cur = *(s8*)(obj + 5);
        v = 0x26;
    } else {
        cur = *(s8*)(obj + 5);
        v = 0x3F;
    }
    if (cur != v) {
        arg0->base.unk4 = 3;
    }
}

extern s32 get_weapon_energy_cost(void*, s8);

void func_80046DBC(WeaponObj* arg0) {
    s8 arg;
    u8* obj;
    u8* timer;
    u8* tbl;
    s16* p;
    s16* q;
    s8 kind;
    s32 r;

    obj = arg0->ext.weapon_main_5.unk7C;
    timer = (u8*)arg0 + 0x8C;
    if (obj[0xF7] == 0) {
        arg0->base.unk4 = 3;
        return;
    }
    arg0->ext.weapon_main_5.unk8C--;
    if ((s8)arg0->ext.weapon_main_5.unk8C > 0) {
        return;
    }
    arg = (((s8*)obj)[2] != 0) ? 1 : (*(s8*)&arg0->base.id);
    tbl = obj + 0xA8;
    p = (s16*)(tbl + ((s8*)obj)[0x93] * 2);
    if (get_weapon_energy_cost(obj, arg) > *p) {
        arg0->base.unk4 = 3;
        return;
    }
    r = get_weapon_energy_cost(obj, arg);
    q = (s16*)(tbl + ((s8*)obj)[0x93] * 2);
    *q -= r;
    kind = (*(s8*)&arg0->base.id);
    if (kind == 2) {
        *timer = 8;
    } else if (kind == 0xB) {
        *timer = 0xA;
    } else {
        *timer = 9;
    }
}

void func_80046ED8(WeaponObj* obj) {
    s8 c;

    c = obj->base.unk5;
    if (c == 0) {
        func_8002C218();
    } else if ((s8)(c % 3) == 0) {
        switch ((s8)(c / 3)) {
        case 1:
        case 3:
        case 5:
            D_800D50DE = 0;
            D_8009A42E = 0;
            D_80093E68 = 0;
            D_800C9310.b = 1;
            if ((s8)((s8)obj->base.unk5 / 3) == 5) {
                g_Player.shot_count--;
                g_Player.special_shot_count--;
                ZeroObjectState(obj);
                return;
            }
            goto inc; // !FAKE: goto kept for the matching branch layout
        }
    } else {
        goto inc; // !FAKE: goto kept for the matching branch layout
    }
    D_800D50DE = 0x1F;
    D_8009A42E = 0x3E0;
    D_80093E68 = 0x7C00;
    D_800C9310.b = 1;
inc:
    obj->base.unk5++;
}
