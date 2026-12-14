#include "types.h"
#include "mmx5/system.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl31.h"
#include "mmx5/ovl03.h"

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);
extern void func_8002E0F8(s32* a0, s32* a1, u8 a2);

void func_800FD14C_ovl31(u8* obj) {
    Main39Tbl a = D_800FA0A8_ovl31;
    Main39Tbl2 b = D_800FA0DC_ovl31;
    s32 i;
    s32 x;
    s32 y;
    s16 ang;
    u8* t;

    switch ((s8)obj[5]) {
    case 0:
        if (--*(s16*)(obj + 0x7C) == -1) {
            i = a.v[(s8)obj[7]];
            t = *(u8**)(obj + 0x80);
            x = *(s16*)(t + 0xA) + b.p[i].lo;
            *(s32*)(obj + 0x84) = x;
            y = *(s16*)(t + 0xE) + b.p[i].hi;
            *(s32*)(obj + 0x88) = y;
            ang = ratan2(y - *(s16*)(obj + 0xE), x - *(s16*)(obj + 0xA));
            *(s32*)(obj + 0x20) = rcos(ang) << 5;
            *(s32*)(obj + 0x24) = -rsin(ang) << 5;
            obj[5]++;
        }
        break;
    case 1:
        if ((u32)(*(s16*)(obj + 0xA) - *(s32*)(obj + 0x84)) < 3) {
            *(s32*)(obj + 0x20) = 0;
        }
        if ((u32)(*(s16*)(obj + 0xE) - *(s32*)(obj + 0x88)) < 3) {
            *(s32*)(obj + 0x24) = 0;
        }
        if (*(s16*)(*(u8**)(obj + 0x80) + 0x7C) == 0x15E) {
            s32 vx;
            s32 vy;
            func_8002E0F8((s32*)(obj + 0x20), (s32*)(obj + 0x24),
                          random_byte() & 0x1F);
            vx = *(s32*)(obj + 0x20);
            vy = *(s32*)(obj + 0x24);
            *(s16*)(obj + 0x7C) = 0;
            vx <<= 2;
            *(s32*)(obj + 0x20) = vx;
            vx = obj[5];
            vy <<= 2;
            *(s32*)(obj + 0x24) = vy;
            vx++;
            obj[5] = vx;
        }
        break;
    case 2:
        if (++*(s16*)(obj + 0x7C) == 300) {
            obj[4] = 2;
        }
        break;
    }
    func_8002D9EC(obj, 0x10, 0x10);
    animate_object(obj);
    apply_object_motion(obj);
}

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800FD4A4_ovl31(u8* obj) {
    u8* par;
    Main39Tbl4 tbl;
    u8 dir;
    u8 n;
    MainObj* e = (MainObj*)obj;

    par = *(u8**)(obj + 0x80);
    tbl = D_800FA154_ovl31;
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
    e->attack_box = (s32)D_800FF870_ovl31;
    e->hurt_box = (s32)D_800FF874_ovl31;
    e->collision_data = (s32)D_800750C0;
    obj[0x62] = 0;
    obj[0x61] = 0;
    obj[0x15] = dir;
    n = par[0x7];
    par[0x7] = n + 1;
    obj[0x7] = n;
    *(s16*)(obj + 0xA) = *(u16*)(*(u8**)(obj + 0x80) + 0xA) + tbl.e[(s8)n].lo;
    *(s16*)(obj + 0xE) = *(u16*)(*(u8**)(obj + 0x80) + 0xE) + tbl.e[(s8)n].hi;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x24) = 0x8000;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    obj[0x5C] = 3;
    obj[0x60] = 3;
    obj[0x90] = 0;
    *(s16*)(obj + 0x7C) = 0;
    *(s16*)(obj + 0x7E) = 0;
    set_animation_frame(obj, 0xD, random_byte() % 10);
    play_sound(2, 0xE, obj);
    obj[5] = 0;
    obj[4]++;
}

#define func_800F66A0_ovl03 func_800FD68C_ovl31
#include "shared/mains/func_800F66A0_ovl03.c"
#undef func_800F66A0_ovl03

extern void set_animation_frame(u8* a0, s32 a1, s32 a2);

void func_800FD9E8_ovl31(u8* obj) {
    u8* par;
    Main39Tbl3 tbl;
    u8 dir;
    u8 n;
    u16 x;
    u16 d;
    MainObj* e = (MainObj*)obj;

    par = *(u8**)(obj + 0x80);
    tbl = D_800FA16C_ovl31;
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
    e->attack_box = (s32)D_800FF870_ovl31;
    e->hurt_box = (s32)D_800FF874_ovl31;
    e->collision_data = (s32)D_800750C0;
    obj[0x62] = 0;
    obj[0x61] = 0;
    obj[0x15] = dir;
    n = par[0x7];
    par[0x7] = n + 1;
    obj[0x7] = n;
    if (obj[0x15] == 0) {
        *(s16*)(obj + 0xA) = *(u16*)(*(u8**)(obj + 0x80) + 0xA) - 0x30;
    } else {
        *(s16*)(obj + 0xA) = *(u16*)(*(u8**)(obj + 0x80) + 0xA) + 0x30;
    }
    x = *(u16*)(*(u8**)(obj + 0x80) + 0xE);
    *(s32*)(obj + 0x24) = 0x8000;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    d = tbl.v[*(s8*)(obj + 0x7)];
    obj[0x5C] = 3;
    obj[0x60] = 3;
    obj[0x90] = 0;
    *(s16*)(obj + 0x7C) = 0;
    *(s16*)(obj + 0x7E) = 0;
    *(s16*)(obj + 0xE) = x + d;
    set_animation_frame(obj, 0xD, random_byte() % 10);
    play_sound(2, 0xE, obj);
    obj[0x5] = 0;
    obj[0x4]++;
}

#define func_800F6BB8_ovl03 func_800FDBA4_ovl31
#define D_800F9E70_ovl03 D_800FF870_ovl31
#define D_800F9E74_ovl03 D_800FF874_ovl31
#define func_800F6D9C_ovl03 func_800FDD88_ovl31
#define func_800F6EE4_ovl03 func_800FDED0_ovl31
#include "shared/mains/func_800F6BB8_ovl03.c"
#undef func_800F6BB8_ovl03
#undef func_800F6D9C_ovl03
#undef D_800F9E70_ovl03
#undef D_800F9E74_ovl03
#undef func_800F6EE4_ovl03

// child init, copies pose from parent (unk7C) and picks a timer by unk2
void func_800FE22C_ovl31(ShotObj* e) {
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

#define D_800FA218_ovl03 D_800FFC18_ovl31
#define D_800FA21C_ovl03 D_800FFC1C_ovl31
#define func_800F7374_ovl03 func_800FE360_ovl31
#define D_800FA0EC_ovl03 D_800FFAEC_ovl31
#define func_800F866C_ovl03 func_800FF658_ovl31
#define func_800F74D8_ovl03 func_800FE4C4_ovl31
#include "shared/mains/func_800F7374_ovl03.c"
#undef func_800F7374_ovl03
#undef D_800FA218_ovl03
#undef D_800FA21C_ovl03
#undef func_800F74D8_ovl03
#undef D_800FA0EC_ovl03
#undef func_800F866C_ovl03

#define D_800EEC60_ovl00 func_800FE540_ovl31
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
