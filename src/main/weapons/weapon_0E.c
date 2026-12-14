#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/sound.h"
#include "mmx5/weapon.h"
#include "mmx5/ovl00.h"

void func_80049364(WeaponObj* e) {
    s32 f;

    e->unk18.w = e->base.x_pos.val;
    e->unk1C.w = e->base.y_pos.val;
    f = (s8)g_Player.unkD3 != 0;
    if ((s8)g_Player.unkD4 != 0) {
        f = 1;
    }
    if ((s8)g_Player.weapon != 5) {
        f = 1;
    }
    if (f) {
        e->base.unk4 = 2;
    }
    D_8007712C[(*(s8*)&e->base.unk4)](e);
}

#include "shared/object/func_800493F0.c"

#define D_800FA214_ovl00 D_800770FC

#define func_800EEB64_ovl00 func_800494C0
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

#define func_800493F0 func_800494FC
#include "shared/object/func_800493F0.c"
#undef func_800493F0

#define D_800FA214_ovl00 D_80077104

#define func_800EEB64_ovl00 func_800495CC
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

void func_80049608(WeaponObj* p) {
    animate_object(p);
    p->unk68 = &D_800770CC.e[(u8)p->unk45 & 0x3F];
    p->unk50 = &D_800770B0.w[(u8)p->unk45 & 0x3F];
    if (!((u8)p->unk45 & 0x80)) {
        move_object(p);
    }
    if ((u8)p->unk45 & 0x40) {
        p->unk45 &= 0xBF;
        p->base.x_pos.i.hi = p->ext.weapon_0E.unk90;
    }
    if (!((signed char)p->unk45 & 0x80)) {
        p->unk70 = 0;
        func_8002F460(p);
        if (p->ext.weapon_0E.unk8F == 0) {
            if (p->unk70 & p->ext.weapon_0E.unk95) {
                p->base.unk4 = 2;
            }
        } else {
            p->ext.weapon_0E.unk8F--;
        }
    }
}

#define D_800FA214_ovl00 D_8007710C

#define func_800EEB64_ovl00 func_800496D8
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

void func_80049714(WeaponObj* p) {
    if (is_off_screen(p, 0x30, 0x30) == 0 && p->ext.weapon_0E.unk98 == 0) {
        D_80077114[p->ext.weapon_0E.unk8E - 1](p);
    } else {
        p->base.unk4 = 2;
    }
}

#define func_80046A6C func_8004978C
#include "shared/visuals/func_80046A6C.c"
#undef func_80046A6C

void func_800497C8(WeaponObj* obj) {
    PlayerObj* p = &g_Player;
    u8* s;

    if (p->action != 0x28) {
        obj->base.unk4 = 2;
        return;
    }
    if (p->unk45 & 0x80) {
        s = D_1F80001C.bytes;
        s += *(s32*)(s + 0x6C);
        obj->unk30 = D_8007B430;
        obj->unk40 = 0x540;
        obj->unk42 = 0x7801;
        obj->unk16 = 0;
        obj->unk15 = 0;
        obj->unk50 = D_800770AC;
        obj->unk64 = 1;
        *(u8**)&obj->unk3C = s;
        obj->base.x_pos.u.hi = p->x_pos.u.hi;
        obj->base.y_pos.i.hi = g_camera_y.s - 0x50;
        obj->unk20 = 0;
        obj->unk24 = 0xFFE80000;
        set_animation(obj, 6, p);
        obj->ext.weapon_0E.unk92 = 0;
        obj->base.on_screen = 1;
        obj->base.unk4++;
    }
}

void func_800498AC(u8* obj) {
    PlayerObj* p = &g_Player;

    p->shot_count--;
    p->special_shot_count--;
    p->unkA6--;
    ZeroObjectState(obj);
}

extern void func_8003D430(s32, s32, s32, void*);
extern s32 func_80045D44();

void func_800498F4(WeaponObj* obj) {
    u8* p;
    u8* q;
    u8* src;
    PlayerObj* base;
    s32 mode;

    obj->base.on_screen = 1;
    mode = obj->base.unk2;
    p = D_1F800014;
    obj->unk38 = p + *(s32*)(p + 0x1C);
    q = D_1F80001C.bytes;
    *(u8**)&obj->unk3C = q + *(s32*)(q + 0x3C);
    obj->unk30 = D_8007B44C;
    obj->unk40 = 0x520;
    obj->unk42 = 0x7801;
    base = &g_Player;
    if (mode == 0) {
        obj->unk16 = 2;
        obj->unk15 = base->facing;
        obj->unk50 = D_80077138;
        obj->unk68 = D_80077140;
        func_80045D44(obj, base, (*(s8*)&obj->base.id));
        if (base->facing != 0) {
            obj->unk20 = 0x20000;
            obj->base.unk6 = 1;
        } else {
            obj->unk20 = 0xFFFE0000;
            obj->base.unk6 = 2;
        }
        obj->unk24 = 0;
        obj->ext.weapon_main_6.unk8E = 0xC;
        set_animation(obj, 0);
        play_sound(1, 0xE, obj);
        func_8003D430(1, (*(s8*)&obj->base.id), 1, obj);
    } else if (mode == 1) {
        src = obj->ext.weapon_main_6.unk7C;
        obj->unk16 = mode;
        obj->base.x_pos.u.hi = *(u16*)(src + 0xA);
        obj->base.y_pos.u.hi = *(u16*)(src + 0xE);
        obj->unk15 = src[0x15];
        obj->base.unk5 = mode;
        obj->base.unk6 = src[6];
        set_animation(obj, 4);
    } else if (mode == 2) {
        src = obj->ext.weapon_main_6.unk7C;
        obj->unk16 = mode;
        obj->base.x_pos.u.hi = *(u16*)(src + 0xA);
        obj->base.y_pos.u.hi = *(u16*)(src + 0xE);
        obj->unk15 = 0;
        obj->base.unk5 = mode;
        obj->unk50 = D_8007713C;
        set_animation(obj, 3);
    }
    obj->ext.weapon_main_6.unk8C = 0;
    obj->base.unk4++;
}

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_80049AD0(WeaponObj* obj) {
    s32 m;
    s8 v;

    animate_object(obj);
    move_object(obj);
    func_8002D9EC(obj, 0x20, 0x20);
    if (obj->unk70 != 0 || (((s32(*)())func_8002F8FC)(obj), obj->unk70 != 0) ||
        obj->ext.weapon_main_6.unk98 != 0 || *(s8*)&obj->base.on_screen == 0) {
        obj->base.unk4 = 3;
        *(s32*)&obj->unk68 = 0;
        *(s32*)&obj->unk50 = 0;
    } else {
        {
            m = g_Player.pad_pressed & obj->ext.weapon_main_6.unk8E;
            if (m != 0) {
                if (m & 2) {
                    obj->unk20 = 0xFFFE0000;
                    obj->unk15 = 0;
                    obj->unk24 = 0;
                    obj->ext.weapon_main_6.unk8E = 0xC;
                    set_animation_frame(obj, 0, 1);
                    v = 2;
                } else if (m & 1) {
                    obj->unk15 = 0x40;
                    obj->unk20 = 0x20000;
                    obj->unk24 = 0;
                    obj->ext.weapon_main_6.unk8E = 0xC;
                    set_animation_frame(obj, 0, 1);
                    v = 1;
                } else if (m & 4) {
                    obj->unk20 = 0;
                    obj->unk24 = 0x20000;
                    obj->ext.weapon_main_6.unk8E = 3;
                    set_animation_frame(obj, 1, 1);
                    v = 4;
                } else if (m & 8) {
                    obj->unk20 = 0;
                    obj->unk24 = 0xFFFE0000;
                    obj->ext.weapon_main_6.unk8E = 3;
                    set_animation_frame(obj, 2, 1);
                    v = 8;
                } else {
                    goto tick; // !FAKE: goto kept for the matching branch layout
                }
                obj->base.unk6 = v;
            }
        tick:
            if (++obj->ext.weapon_main_6.unk8C >= 5) {
                obj->ext.weapon_main_6.unk8C = 0;
                player_spawn_weapon(1, *(s8*)&obj->base.id, 2, obj);
            }
        }
    }
}
