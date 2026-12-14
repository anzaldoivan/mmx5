#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "addr.h"

#define D_800EEC60_ovl00 func_80049F6C
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

void func_80049F74(WeaponObj* e) {
    if (e->base.unk2 == 0) {
        g_Player.unk7 = 1;
        g_Player.shot_count--;
        g_Player.special_shot_count--;
    }
    ZeroObjectState(e);
}

extern int func_80045D44();

void func_80049FCC(WeaponObj* obj) {
    PlayerObj* p = &g_Player;
    u8* t;
    s32 off;

    obj->base.on_screen = 1;
    obj->unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0x2C);
    t = D_1F80001C.bytes;
    off = *(s32*)(t + 0x60);
    obj->unk30 = D_8007B488;
    obj->unk40 = 0x540;
    obj->unk42 = 0x7801;
    obj->unk16 = 2;
    *(u8**)&obj->unk3C = t + off;
    obj->unk15 = p->facing;
    set_animation(obj, 0);
    obj->unk50 = &D_80077144[obj->unk45];
    func_80045D44(obj, p, (*(s8*)&obj->base.id));
    if (obj->unk15 != 0) {
        obj->base.x_pos.u.hi += 0x84;
    } else {
        obj->base.x_pos.u.hi -= 0x84;
    }
    play_sound(1, 0x18, obj);
    obj->ext.weapon_main_3.unk8C = 0;
    obj->base.unk4++;
}

extern int func_80045D44();

void func_8004A0D4(WeaponObj* obj) {
    PlayerObj* p = &g_Player;

    if (p->attacking == 0) {
        set_animation(obj, 1);
        *(s32*)&obj->unk50 = 0;
        obj->base.unk4 = 2;
    } else {
        animate_object(obj);
        func_80045D44(obj, p, (*(s8*)&obj->base.id));
        if (obj->unk15 != 0) {
            obj->base.x_pos.u.hi += 0x84;
        } else {
            obj->base.x_pos.u.hi -= 0x84;
        }
        obj->unk50 = &D_80077144[obj->unk45];
    }
}

void func_8004A184(WeaponObj* obj) {
    animate_object(obj);
    if (obj->unk46 == 0) {
        obj->base.on_screen = 0;
        obj->base.unk4 = 3;
    }
}

extern void stop_sound(u8, u8);

void func_8004A1C0(u8* obj) {
    PlayerObj* p;

    stop_sound(1, 0x18);
    p = &g_Player;
    p->shot_count--;
    p->special_shot_count--;
    ZeroObjectState(obj);
}

extern int func_80045D44();
extern void load_buffered_palette(s32 arg0, s32 arg1, s32 arg2);

void func_8004A214(WeaponObj* arg0) {
    PlayerObj* base;
    u8* p;
    u8 t;

    base = &g_Player;
    arg0->base.on_screen = 1;
    arg0->unk38 = D_1F800014 + *(s32*)(D_1F800014 + 0x20);
    *(u8**)&arg0->unk3C = D_1F80001C.bytes + *(s32*)(D_1F80001C.bytes + 0x40);
    arg0->unk30 = D_8007B468;
    arg0->unk40 = 0x520;
    arg0->unk42 = 0x7801;
    arg0->unk16 = 1;
    t = base->facing;
    arg0->unk15 = t;
    arg0->unk50 = D_80077190;
    arg0->unk68 = D_80077194;
    *(s8*)&arg0->unk14 = -1;
    func_80045D44(arg0, base, (*(s8*)&arg0->base.id), t);
    p = background_objects.u;
    arg0->base.x_pos.i.hi -= *(s16*)(p + 0xA);
    arg0->base.y_pos.i.hi -= *(s16*)(p + 0xE);
    if (base->facing != 0) {
        arg0->unk20 = 0x5A820;
    } else {
        arg0->unk20 = -0x5A820;
    }
    arg0->unk24 = 0x5A820;
    set_animation(arg0, 0);
    play_sound(1, 0x16, arg0);
    arg0->ext.weapon_main_3.unk8E = 0;
    arg0->base.unk4++;
    load_buffered_palette(0x1E, 1, 1);
}
