#include "types.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl03.h"

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);
extern void func_8002E0F8(s32* a0, s32* a1, u8 a2);

void func_800F6160_ovl03(MainObj* obj) {
    Main39Tbl a = D_800EEA80_ovl03;
    Main39Tbl2 b = D_800EEAB4_ovl03;
    s32 i;
    s32 x;
    s32 y;
    s16 ang;
    u8* t;

    switch ((s8)obj->base.unk5) {
    case 0:
        if (--obj->ext.main_00.unk7C == -1) {
            i = a.v[(s8)obj->base.unk7];
            t = *(u8**)&obj->ext.main_00.unk80;
            x = *(s16*)(t + 0xA) + b.p[i].lo;
            obj->ext.main_00.unk84 = x;
            y = *(s16*)(t + 0xE) + b.p[i].hi;
            obj->ext.main_00.unk88 = y;
            ang = ratan2(y - obj->base.y_pos.i.hi, x - obj->base.x_pos.i.hi);
            obj->x_speed = rcos(ang) << 5;
            obj->y_speed = -rsin(ang) << 5;
            obj->base.unk5++;
        }
        break;
    case 1:
        if ((u32)(obj->base.x_pos.i.hi - obj->ext.main_00.unk84) < 3) {
            obj->x_speed = 0;
        }
        if ((u32)(obj->base.y_pos.i.hi - obj->ext.main_00.unk88) < 3) {
            obj->y_speed = 0;
        }
        if (*(s16*)(*(u8**)&obj->ext.main_00.unk80 + 0x7C) == 0x15E) {
            s32 vx;
            s32 vy;
            func_8002E0F8((s32*)((u8*)obj + 0x20), (s32*)((u8*)obj + 0x24),
                          random_byte() & 0x1F);
            vx = obj->x_speed;
            vy = obj->y_speed;
            obj->ext.main_00.unk7C = 0;
            vx <<= 2;
            obj->x_speed = vx;
            vx = obj->base.unk5;
            vy <<= 2;
            obj->y_speed = vy;
            vx++;
            obj->base.unk5 = vx;
        }
        break;
    case 2:
        if (++obj->ext.main_00.unk7C == 300) {
            obj->base.unk4 = 2;
        }
        break;
    }
    func_8002D9EC(obj, 0x10, 0x10);
    animate_object(obj);
    apply_object_motion(obj);
}

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800F64B8_ovl03(MainObj* obj) {
    u8* par;
    Main39Tbl4 tbl;
    u8 dir;
    u8 n;
    MainObj* e = (MainObj*)obj;

    par = *(u8**)&obj->ext.main_00.unk80;
    tbl = D_800EEB2C_ovl03;
    e->unk40 = *(u16*)(par + 0x40);
    e->unk42 = *(u16*)(par + 0x42) & 0x7FFF;
    e->animation_table = *(void**)(par + 0x30);
    e->unk3C = *(s32*)(par + 0x3C);
    e->unk14 = g_Player.bg_offset;
    e->unk16 = 4;
    dir = par[0x15];
    e->unk67 = 0;
    e->base.on_screen = 0;
    e->terrain_box = 0;
    e->attack_box = (s32)D_800F9E70_ovl03;
    e->hurt_box = (s32)D_800F9E74_ovl03;
    e->collision_data = (s32)D_800750C0;
    obj->unk62 = 0;
    obj->unk61 = 0;
    obj->unk15 = dir;
    n = par[0x7];
    par[0x7] = n + 1;
    obj->base.unk7 = n;
    obj->base.x_pos.i.hi =
        *(u16*)(*(u8**)&obj->ext.main_00.unk80 + 0xA) + tbl.e[(s8)n].lo;
    obj->base.y_pos.i.hi =
        *(u16*)(*(u8**)&obj->ext.main_00.unk80 + 0xE) + tbl.e[(s8)n].hi;
    obj->x_speed = 0;
    obj->y_speed = 0x8000;
    obj->x_accel = 0;
    obj->gravity = 0;
    obj->unk5C = 3;
    obj->unk60 = 3;
    obj->ext.main_00.unk90 = 0;
    obj->ext.main_00.unk7C = 0;
    obj->ext.main_00.unk7E = 0;
    set_animation_frame(obj, 0xD, random_byte() % 10);
    play_sound(2, 0xE, obj);
    obj->base.unk5 = 0;
    obj->base.unk4++;
}

#include "shared/mains/func_800F66A0_ovl03.c"

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800F69FC_ovl03(MainObj* obj) {
    u8* par;
    Main39Tbl3 tbl;
    u8 dir;
    u8 n;
    u16 x;
    u16 d;
    MainObj* e = (MainObj*)obj;

    par = *(u8**)&obj->ext.main_00.unk80;
    tbl = D_800EEB44_ovl03;
    e->unk40 = *(u16*)(par + 0x40);
    e->unk42 = *(u16*)(par + 0x42) & 0x7FFF;
    e->animation_table = *(void**)(par + 0x30);
    e->unk3C = *(s32*)(par + 0x3C);
    e->unk14 = g_Player.bg_offset;
    e->unk16 = 4;
    dir = par[0x15];
    e->unk67 = 0;
    e->base.on_screen = 0;
    e->terrain_box = 0;
    e->attack_box = (s32)D_800F9E70_ovl03;
    e->hurt_box = (s32)D_800F9E74_ovl03;
    e->collision_data = (s32)D_800750C0;
    obj->unk62 = 0;
    obj->unk61 = 0;
    obj->unk15 = dir;
    n = par[0x7];
    par[0x7] = n + 1;
    obj->base.unk7 = n;
    if (obj->unk15 == 0) {
        obj->base.x_pos.i.hi =
            *(u16*)(*(u8**)&obj->ext.main_00.unk80 + 0xA) - 0x30;
    } else {
        obj->base.x_pos.i.hi =
            *(u16*)(*(u8**)&obj->ext.main_00.unk80 + 0xA) + 0x30;
    }
    x = *(u16*)(*(u8**)&obj->ext.main_00.unk80 + 0xE);
    obj->y_speed = 0x8000;
    obj->x_speed = 0;
    obj->x_accel = 0;
    obj->gravity = 0;
    d = tbl.v[*(s8*)&obj->base.unk7];
    obj->unk5C = 3;
    obj->unk60 = 3;
    obj->ext.main_00.unk90 = 0;
    obj->ext.main_00.unk7C = 0;
    obj->ext.main_00.unk7E = 0;
    obj->base.y_pos.i.hi = x + d;
    set_animation_frame(obj, 0xD, random_byte() % 10);
    play_sound(2, 0xE, obj);
    obj->base.unk5 = 0;
    obj->base.unk4++;
}

#include "shared/mains/func_800F6BB8_ovl03.c"

// child init, copies pose from parent (unk7C) and picks a timer by unk2
void func_800F7240_ovl03(ShotObj* e) {
    ShotObj* p = e->ext.shot_15.unk7C;

    e->unk40 = p->unk40;
    e->unk42 = p->unk42 & 0x7FFF;
    e->unk30 = (s32)p->unk30;
    e->unk3C = p->unk3C;
    e->unk16 = 1;
    e->unk14 = 0;
    e->unk15 = p->unk15;
    e->unk67 = 0;
    e->base.on_screen = 0;
    e->unk68 = 0;
    e->unk50 = 0;
    e->unk54.p = 0;
    e->unk58 = D_80074EE0;
    if (e->unk15 == 0) {
        e->base.x_pos.u.hi = p->base.x_pos.u.hi - 5;
    } else {
        e->base.x_pos.u.hi = p->base.x_pos.u.hi + 5;
    }
    e->base.y_pos.u.hi =
        ((ShotObj*)e->ext.shot_15.unk7C)->base.y_pos.u.hi - 0x14;
    e->unk60 = 7;
    e->unk20 = 0;
    e->unk24 = 0;
    e->unk28 = 0;
    e->unk2C = 0;
    e->unk5C = 1;
    switch (e->base.unk2) {
    case 0:
        e->ext.shot_15.unk84 = 0x43;
        break;
    case 1:
        e->ext.shot_15.unk84 = 0x4B;
        break;
    case 2:
        e->ext.shot_15.unk84 = 0x53;
        break;
    case 3:
        e->ext.shot_15.unk84 = 0x14;
        break;
    case 4:
        e->ext.shot_15.unk84 = 0x1C;
        break;
    case 5:
        e->ext.shot_15.unk84 = 0x24;
        break;
    }
    e->base.unk5 = 0;
    e->base.unk4++;
}

#include "shared/mains/func_800F7374_ovl03.c"

#define D_800EEC60_ovl00 func_800F7554_ovl03
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
