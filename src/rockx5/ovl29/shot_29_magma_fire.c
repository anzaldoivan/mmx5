#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/sound.h"
#include "mmx5/ovl29.h"

void magma_fire_update_ovl29(ShotObj* obj) {
    u8* parent;
    s8 state;

    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    parent = obj->ext.shot_29.unk7C;
    func_8002FB58(obj);
    state = *(s8*)(parent + 4);
    if (state == 2) {
        obj->base.unk4 = state;
        obj->base.unk5 = 0;
        obj->base.unk6 = 0;
    }
    D_800FA550_ovl29[*(s8*)&obj->base.unk4](obj);
}

void func_800F6F48_ovl29(ShotObj* a0) {
    ((void (*)())damage_player)(a0);
    if (--a0->ext.shot_29.unk88 == 0) {
        a0->unk24 = -a0->unk24;
        a0->ext.shot_29.unk88 = 7;
    }
    if (is_off_screen(a0, 0x100, 0x100) == 0) {
        func_8002D9EC(a0, 0x30, 0x30);
    } else {
        a0->base.unk5 = 0;
        a0->base.unk4++;
    }
    move_object(a0);
    animate_object(a0);
}

void func_800F6FE4_ovl29(ShotObj* obj) {
    u8* sub;
    s8 idx;
    s32 r;
    u8* g;

    sub = obj->ext.shot_29.unk7C;
    damage_player(obj);
    move_object(obj);
    animate_object(obj);
    if (*(s8*)&obj->base.on_screen == 0) {
        if (*(s8*)(sub + 4) != 1) {
            obj->base.unk5 = 0;
            obj->base.unk4++;
            return;
        }
        set_animation(obj, 0x1E);
        obj->unk54.p = D_800FA4DC_ovl29;
        r = random_byte() & 0x1F;
        g = background_objects.u;
        idx = obj->base.unk7;
        obj->base.x_pos.i.hi = *(u16*)(g + 0xA) + D_800FA504_ovl29[idx] + r;
        obj->base.y_pos.i.hi = *(u16*)(g + 0xE) - 0x20;
        obj->unk20 = 0xFFFA0000;
        obj->unk24 = 0xFFFA0000;
        obj->ext.shot_29.unk88 = idx * 8 + 0x64;
        obj->ext.shot_29.unk8A = 4;
        obj->base.unk6++;
    }
}

extern void func_8002A600(s32, s32, s32);

void func_800F70E0_ovl29(ShotObj* arg0) {
    u16 u;
    s16 t;

    t = arg0->ext.shot_29.unk88;
    u = *(u16*)&arg0->ext.shot_29.unk88;

    if (t >= 2) {
        arg0->ext.shot_29.unk88 = u - 1;
        return;
    }
    if (t == 1) {
        arg0->ext.shot_29.unk88 = u - 1;
        func_8002A600(0x78, 4, 2);
    }
    damage_player(arg0);
    move_object(arg0);
    animate_object(arg0);
    if (g_stage.s == 0xC) {
        if (arg0->base.y_pos.i.hi >= 0x6C9) {
            set_animation(arg0, 0x20);
            arg0->base.y_pos.i.hi = 0x6C8;
            arg0->base.unk6++;
        }
    } else if (arg0->base.y_pos.i.hi >= 0x2B9) {
        set_animation(arg0, 0x20);
        arg0->base.y_pos.i.hi = 0x2B8;
        arg0->base.unk6++;
    }
}

void magma_fire_pillar_repeat_ovl29(ShotObj* obj) {
    animate_object(obj);
    if (obj->unk46 == 0) {
        func_8002D9EC(obj, 0x30, 0x30);
    } else if (--obj->ext.shot_29.unk8A == 0) {
        obj->base.unk6 -= 2;
    } else {
        obj->base.unk5 = 0;
        obj->base.unk6 = 0;
        obj->base.unk4++;
    }
}

#include "shared/shots/func_800F724C_ovl29.c"

void func_800F72A0_ovl29(ShotObj* obj) {
    u8* sub = obj->ext.shot_29.unk7C;

    damage_player(obj);
    animate_object(obj);
    func_8002D9EC(obj, 0x30, 0x30);
    if (*(s8*)(sub + 5) != 7) {
        obj->base.unk5 = 0;
        obj->base.unk6 = 0;
        obj->base.unk4++;
    }
}

void magma_fire_breath_drop_ovl29(ShotObj* obj) {
    damage_player(obj);
    apply_object_motion(obj);
    animate_object(obj);
    if (obj->unk70 & 8) {
        *(s32*)&obj->unk50 = 0;
        obj->base.unk6++;
        set_animation(obj, 0x20);
    }
    func_8002D9EC(obj, 0x30, 0x30);
}

void func_800F7380_ovl29(ShotObj* obj) {
    s32 v;

    damage_player(obj);
    animate_object(obj);
    if (obj->unk46 == 0) {
        obj->unk60 = 9;
        obj->base.unk6++;
        set_animation(obj, 0x23);
        if (g_stage.s == 0xC) {
            v = 0x2C8;
            if (obj->unk15 == 0) {
                v = 0x138;
            }
            obj->base.x_pos.i.hi = v;
        } else {
            v = 0x15A8;
            if (obj->unk15 == 0) {
                v = 0x1418;
            }
            obj->base.x_pos.i.hi = v;
        }
        obj->base.y_pos.i.hi += 0x12C;
        obj->unk50 = D_800FA4E8_ovl29;
        obj->unk20 = 0;
        obj->unk24 = 0x40000;
        obj->ext.shot_29.unk88 = 0xC8;
        func_8002D9EC(obj, 0x30, 0x80);
        return;
    }
    func_8002D9EC(obj, 0x30, 0x30);
}

void func_800F746C_ovl29(ShotObj* p) {
    s32 t;

    damage_player(p);
    move_object(p);
    animate_object(p);
    if (p->base.y_pos.i.hi - g_camera_y.s < 0x78) {
        p->unk24 = 0;
    }
    t = *(u16*)&p->ext.shot_29.unk88 - 1;
    p->ext.shot_29.unk88 = t;
    if ((t << 16) == 0) {
        *(s32*)&p->unk68 = 0;
        p->unk24 = 0xFFFC0000;
        p->base.unk6++;
    }
    if (p->unk45 == 1) {
        play_sound(2, 0xAE, p);
    }
    if (p->unk45 == 2) {
        play_sound(2, 0xAE, p);
    }
    func_8002D9EC(p, 0x30, 0x80);
}

void func_800F7544_ovl29(ShotObj* a0) {
    damage_player(a0);
    move_object(a0);
    animate_object(a0);
    ((s32(*)())func_8002D9EC)(a0, 0x30, 0x80);
    if (*(s8*)&a0->base.on_screen == 0) {
        a0->base.unk4++;
        a0->base.unk5 = 0;
        a0->base.unk6 = 0;
    }
}

#define D_8007BD4C D_800FA520_ovl29

#define func_800532E0 func_800F75AC_ovl29
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_800F75E8_ovl29(ShotObj* obj) {
    u8* child;
    s32 t;
    s16 y;

    damage_player(obj);
    func_8002D9EC(obj, 0x30, 0x30);
    if (D_8009A420_as_s32 & 1) {
        animate_object(obj);
        t = *(u16*)&obj->ext.shot_29.unk88 - 1;
        obj->ext.shot_29.unk88 = t;
        if ((t << 16) == 0 && (obj->unk70 & 3) == 0) {
            child = func_8002D1A4();
            if (child != 0) {
                child[0] = 0x41;
                child[1] = 0x29;
                child[2] = 3;
                *(u8**)(child + 0x7C) = obj;
                y = obj->base.x_pos.i.hi;
                *(s16*)(child + 0xA) = obj->unk15 ? y + 0x18 : y - 0x18;
                *(s16*)(child + 0xE) = obj->base.y_pos.i.hi;
                *(s16*)(child + 0x88) = 3;
            }
        }
        if (obj->unk47 == 0x8A) {
            *(s32*)&obj->unk50 = 0;
        }
    }
    if (obj->unk46 == 0) {
        obj->base.unk5 = 0;
        obj->base.unk6 = 0;
        obj->base.unk4++;
    }
}
#undef D_8009A420_as_s32

void func_800F76F8_ovl29(ShotObj* a0) {
    move_object(a0);
    animate_object(a0);
    damage_player(a0);
    ((s32(*)())func_8002D9EC)(a0, 0x30, 0x30);
    if (a0->unk46 < 0) {
        a0->base.unk5 = 0;
        a0->base.unk6 = 0;
        a0->base.unk4++;
    }
}

extern void func_80044BD8();
#define D_800EEBA0_ovl00 func_800F7760_ovl29
#define func_8002D720 func_80044BD8
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F7780_ovl29
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
