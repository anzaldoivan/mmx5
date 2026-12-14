#include "types.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/ovl12.h"

void func_800EF48C_ovl12(ShotObj* obj) {
    u8* parent = obj->ext.shot_ovl12_1.unk7C;
    s32 t;

    obj->unk40 = *(u16*)(parent + 0x40);
    obj->unk42 = *(u16*)(parent + 0x42) & 0x7FFF;
    *(s32*)&obj->unk30 = *(s32*)(parent + 0x30);
    obj->unk3C = *(s32*)(parent + 0x3C);
    obj->unk16 = 1;
    obj->unk14 = 0;
    t = parent[0x15];
    obj->unk67 = 0;
    obj->base.on_screen = 0;
    *(s32*)&obj->unk68 = 0;
    obj->unk50 = D_800F20BC_ovl12;
    obj->unk54.p = D_800F20C0_ovl12;
    obj->unk58 = D_80074EE0;
    obj->unk15 = t;
    set_animation(obj, 0xD);
    if (obj->unk15 == 0) {
        obj->base.x_pos.u.hi =
            *(u16*)(obj->ext.shot_ovl12_1.unk7C + 0xA) - 0x10;
        obj->unk20 = 0xFFFB0000;
    } else {
        obj->base.x_pos.u.hi =
            *(u16*)(obj->ext.shot_ovl12_1.unk7C + 0xA) + 0x10;
        obj->unk20 = 0x50000;
    }
    if (random_byte() & 1) {
        obj->base.y_pos.u.hi = *(u16*)(obj->ext.shot_ovl12_1.unk7C + 0xE) - 6;
        obj->base.unk6 = 0;
    } else {
        obj->base.y_pos.u.hi = *(u16*)(obj->ext.shot_ovl12_1.unk7C + 0xE) + 6;
        obj->base.unk6 = 1;
    }
    obj->unk5C = 1;
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->unk60 = 6;
    obj->base.unk5 = 0;
    obj->base.unk4++;
}

void func_800EF5E8_ovl12(ShotObj* p) {
    u8* q;
    s16 a;
    s16 b;
    s32 d;

    damage_player(p);
    func_80031DD0(p);
    switch (*(s8*)&p->base.unk5) {
    case 0:
        if (p->unk15 == 0) {
            if (p->base.x_pos.i.hi < 0x50) {
                if (*(s8*)&p->base.unk6 != 0) {
                    p->unk24 = 0x8000;
                } else {
                    p->unk24 = -0x8000;
                }
                p->ext.shot_ovl12_1.unk8C = 0;
                p->base.unk5++;
            }
        } else if (p->base.x_pos.i.hi > 0x120) {
            if (*(s8*)&p->base.unk6 != 0) {
                p->unk24 = 0x8000;
            } else {
                p->unk24 = -0x8000;
            }
            p->ext.shot_ovl12_1.unk8C = 0;
            p->base.unk5++;
        }
        break;
    case 1:
        if (++p->ext.shot_ovl12_1.unk8C == 0xC) {
            if (p->unk15 == 0) {
                p->unk15 = 0x40;
                p->unk20 = 0x50000;
            } else {
                p->unk15 = 0;
                p->unk20 = -0x50000;
            }
            p->base.unk5++;
        }
        break;
    case 2:
        if (++p->ext.shot_ovl12_1.unk8C == 0x18) {
            p->unk24 = 0;
        }
        a = *(s16*)(p->ext.shot_ovl12_1.unk7C + 0xA);
        b = p->base.x_pos.i.hi;
        d = a - b;
        if ((d >= 0) ? (d < 0x47) : (b - a < 0x47)) {
            (p->ext.shot_ovl12_1.unk7C)[7] = 1;
            p->ext.shot_ovl12_1.unk8C = 0;
            p->base.unk5++;
        }
        break;
    case 3:
        if (++p->ext.shot_ovl12_1.unk8C == 0xB) {
            p->base.unk4 = 2;
        }
        break;
    }
    q = p->ext.shot_ovl12_1.unk7C;
    if (*(s8*)(q + 4) == 2 || *(s8*)(q + 5) == 9) {
        p->base.unk4 = 2;
    }
    func_8002D9EC(p, 0x20, 0x10);
    animate_object(p);
    apply_object_motion(p);
}

void func_800EF7EC_ovl12(ShotObj* arg0) {
    u8* p;
    u8* o;

    damage_player(arg0);
    switch (*(s8*)&arg0->base.unk5) {
    case 0:
        if (arg0->base.y_pos.i.hi >= g_Player.y_pos.i.hi - 0x12) {
            p = func_8002D1A4();
            if (p != 0) {
                p[0] = 0x41;
                p[1] = 0x18;
                p[2] = 2;
                *(u8**)(p + 0x7C) = arg0;
            }
            p = func_8002D1A4();
            if (p != 0) {
                p[0] = 0x41;
                p[1] = 0x18;
                p[2] = 3;
                *(u8**)(p + 0x7C) = arg0;
            }
            *(s32*)&arg0->unk50 = 0;
            set_animation(arg0, 0xF);
            arg0->unk24 = 0;
            arg0->base.unk5++;
        }
        break;
    case 1:
        if (arg0->unk46 == 0) {
            arg0->base.unk4 = 2;
        }
        break;
    }
    o = arg0->ext.shot_ovl12_1.unk7C;
    if (*(s8*)(o + 4) == 2 || *(s8*)(o + 5) == 9) {
        arg0->base.unk4 = 2;
    }
    func_8002D9EC(arg0, 0x10, 0x10);
    animate_object(arg0);
    move_object(arg0);
}
