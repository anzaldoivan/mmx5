#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl07.h"

void func_800FEAC8_ovl07(MainObj* a0) {
    a0->base.on_screen = 0;
    if ((s8)a0->base.unk7 == 0) {
        a0->unk15 = a0->ext.main_ovl07_4.unk7C->unk15;
        a0->base.unk7++;
    }
    if ((s8)a0->ext.main_ovl07_4.unk7C->unk6 == 6 ||
        (s8)a0->ext.main_ovl07_4.unk7C->unk5 != 9) {
        a0->base.unk4 = 2;
    } else {
        damage_player(a0);
    }
}

s32 func_800FEB48_ovl07(ShotObj* o, u8 i) {
    func_8002FB58(o);
    if (o->unk70 & D_80101DF0_ovl07[o->ext.shot_04.unk8C][i]) {
        return ((o->unk70 & D_80101DF8_ovl07[i]) != 0) * 2;
    }
    return 1;
}

void func_800FEBCC_ovl07(Class4Obj* self, s16 x, s16 y, u8 sub) {
    u8* p;

    p = func_8002D1A4();
    if (p != 0) {
        p[0] = 0x41;
        p[1] = 0xC;
        *(u8**)(p + 0x7C) = self;
        p[2] = sub;
        *(s16*)(p + 0xA) = x;
        *(s16*)(p + 0xE) = y;
        *(u16*)(p + 0x42) = self->ext.class4_ovl07_2.unk42 & 0x7FFF;
        *(s32*)(p + 0x30) = self->ext.class4_ovl07_2.unk30;
        *(s32*)(p + 0x3C) = self->ext.class4_ovl07_2.unk3C;
        *(u16*)(p + 0x40) = self->ext.class4_ovl07_2.unk40;
        p[0x14] = self->ext.class4_ovl07_2.unk14;
    }
}

s32 func_800FEC84_ovl07(u8* arg0, u8 idx, s16 x, s16 y) {
    s16* pos = *(s16**)(arg0 + 0x84);

    if (D_80101DFC_ovl07[idx][0] + pos[0] - 4 < x &&
        x < D_80101DFC_ovl07[idx][1] + pos[0] + 4 &&
        D_80101DFC_ovl07[idx][2] + pos[1] - 4 < y &&
        y < D_80101DFC_ovl07[idx][3] + pos[1] + 4) {
        return 0;
    }
    return 1;
}
