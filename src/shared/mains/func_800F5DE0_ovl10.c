#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

void func_800F5DE0_ovl10(MainObj* obj) {
    if (obj->ext.main_23.unk8A == 2 &&
        *(signed char*)&obj->ext.main_23.unk87 != 0) {
        obj->ext.main_23.unk87--;
        return;
    }
    animate_object(obj);
    if (obj->unk45 == 1 && *(signed char*)&obj->ext.main_23.unk87 == 0) {
        obj->base.unk6 = 3;
    }
}

void func_800F5E54_ovl10(MainObj* arg0) {
    u8* p;
    u8 t;

    p = func_8002D1A4();
    if (p != 0) {
        p[0] = 0x41;
        p[1] = 0x27;
        p[4] = 0;
        *(u16*)(p + 0x40) = arg0->unk40;
        *(u16*)(p + 0x42) = arg0->unk42 & 0x7FFF;
        *(s32*)(p + 0x30) = *(s32*)&arg0->animation_table;
        *(s32*)(p + 0x3C) = arg0->unk3C;
        p[0x14] = arg0->unk14;
        t = arg0->unk15;
        p[0x15] = t;
        if (t != 0) {
            *(s32*)(p + 0x8) = arg0->base.x_pos.val + 0x4EEE90;
        } else {
            *(s32*)(p + 0x8) = arg0->base.x_pos.val + 0xFFB11170;
        }
        *(s32*)(p + 0xC) = arg0->base.y_pos.val + 0xFFF70000;
        *(u8**)(p + 0x7C) = arg0;
        if ((*(u8*)&arg0->ext.main_23.unk90) != 0) {
            *(u16*)(p + 0xE) += 0xB;
            if (p[0x15] != 0) {
                *(u16*)(p + 0xA) -= 8;
            } else {
                *(u16*)(p + 0xA) += 8;
            }
        }
    }
    arg0->base.unk6 = 4;
    arg0->ext.main_23.unk87 = 0;
    arg0->ext.main_23.unk7E = 0;
    if (g_Player.character != 0) {
        arg0->ext.main_23.unk7E = 0x3C;
    }
}
