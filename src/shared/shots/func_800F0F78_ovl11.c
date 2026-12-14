#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl11.h"

void func_800F0F78_ovl11(ShotObj* arg0) {
    u8* o;

    o = func_8002D1A4();
    if (o != 0) {
        o[0] = 0x41;
        o[1] = 0x1E;
        if (arg0->base.unk2 == 2) {
            o[2] = D_800F976C_ovl11[arg0->ext.shot_1D.unk84];
        } else {
            o[2] = (u8)g_character ^ ((*(u8*)&arg0->ext.shot_1D.unk84) & 1);
        }
        if (arg0->ext.shot_1D.unk84 == 3 && g_character == 0) {
            o[2]++;
        }
        *(u8**)(o + 0x7C) = arg0;
        *(u16*)(o + 0x42) = arg0->unk42;
        *(u8**)(o + 0x30) = D_800F9854_ovl11;
        *(s32*)(o + 0x3C) = arg0->unk3C;
        *(u16*)(o + 0x40) = arg0->unk40;
        o[0x15] = arg0->unk15;
        o[0x14] = arg0->unk14;
        o[0x16] = 4;
    }
}

void fortress_cannon_fire_volley_ovl11(MainObj* arg0) {
    u8* p;
    u8 i;

    for (i = 0; i < 2; i++) {
        p = func_8002D1A4();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x1D;
            p[2] = i;
            *(u8**)(p + 0x7C) = arg0;
            *(s16*)(p + 0x42) = *(s16*)&arg0->unk42;
            *(u8**)(p + 0x30) = D_800F9854_ovl11;
            *(s32*)(p + 0x3C) = arg0->unk3C;
            *(s16*)(p + 0x40) = *(s16*)&arg0->unk40;
            p[0x15] = arg0->unk15;
            p[0x14] = arg0->unk14;
            p[0x16] = 4;
        }
    }
}

void fortress_cannon_fire_double_shot_ovl11(ShotObj* arg0) {
    ShotObj* obj;
    u8 i;

    for (i = 0; i < 2; i++) {
        obj = func_8002D1A4();
        if (obj != 0) {
            obj->base.active = 0x41;
            obj->base.id = 0x1E;
            if (i == 0) {
                obj->base.unk2 = 0;
            } else {
                obj->base.unk2 = 2;
            }
            obj->ext.shot_1D.unk7C = arg0;
            obj->unk42 = arg0->unk42;
            obj->unk30 = D_800F9854_ovl11;
            obj->unk3C = arg0->unk3C;
            obj->unk40 = arg0->unk40;
            obj->unk15 = arg0->unk15;
            obj->unk14 = arg0->unk14;
            obj->unk16 = 4;
        }
    }
}
