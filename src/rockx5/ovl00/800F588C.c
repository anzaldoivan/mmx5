#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/ovl00.h"

extern void func_8002A5C4(s32, s32, s32);
extern void func_800F5988_ovl00(u8, s32, u8*, s8);

void func_800F588C_ovl00(u8* arg0) {
    s32 t;

    t = *(s32*)(arg0 + 0x80) + 1;
    *(s32*)(arg0 + 0x80) = t;
    switch (*(s8*)(arg0 + 2)) {
    case 0:
        *(s32*)(arg0 + 0x80) = t & 0xF;
        if (g_Player.x_pos.i.hi >= *(s16*)(arg0 + 0xA)) {
            *(s32*)(arg0 + 0x2C) = 0x1000;
            func_8002A5C4(0x18, 3, 1);
            arg0[6]++;
        }
        break;
    case 1:
        *(s32*)(arg0 + 0x80) = t & 0x1F;
        if (g_Player.x_pos.i.hi >= 0xB40) {
            *(s32*)(arg0 + 0x2C) = 0x1000;
            func_8002A5C4(0x18, 3, 1);
            arg0[6]++;
        }
        break;
    case 2:
        *(s32*)(arg0 + 0x80) = t & 0x1F;
        if (g_Player.x_pos.i.hi >= 0xBE8) {
            *(s32*)(arg0 + 0x2C) = 0x1000;
            func_8002A5C4(0x18, 3, 1);
            arg0[6]++;
        }
        break;
    }
    if (*(s32*)(arg0 + 0x80) == 0) {
        func_800F5988_ovl00(3, D_800FB26C_ovl00, arg0, 1);
    }
}

void func_800F5988_ovl00(u8 n, s32 arg1, u8* parent, s8 flag) {
    Class4Obj* p;
    s32 t;
    s32 u;

    for (; n != 0; n--) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 4;
            p->ext.class4_ovl00_2.unk15 = random_byte() & 0x40;
            p->base.unk4 = 0;
            p->base.unk5 = 0;
            p->base.unk6 = 0;
            p->ext.class4_ovl00_2.unk20 = 0;
            p->ext.class4_ovl00_2.unk28 = 0;
            p->ext.class4_ovl00_2.unk24 = 0;
            p->ext.class4_ovl00_2.unk2C = 0;
            if (flag != 0) {
                if (random_byte() & 1) {
                    p->base.x_pos.val = *(s32*)(parent + 8) +
                                        ((*(u8**)(parent + 0x68))[2] << 16) +
                                        D_800FB314_ovl00[random_byte() & 7] / 2;
                } else {
                    p->base.x_pos.val = *(s32*)(parent + 8) -
                                        ((*(u8**)(parent + 0x68))[2] << 16) +
                                        D_800FB314_ovl00[random_byte() & 7] / 2;
                }
                p->base.y_pos.val =
                    *(s32*)(parent + 0xC) + D_800FB334_ovl00[random_byte() & 7];
                t = D_800FB354_ovl00[random_byte() & 7];
                p->ext.class4_ovl00_2.unk47 = 2;
                p->ext.class4_ovl00_2.unk2C = t;
            } else {
                p->base.x_pos.val =
                    *(s32*)(parent + 8) + D_800FB2F4_ovl00[random_byte() & 7];
                p->base.y_pos.val =
                    *(s32*)(parent + 0xC) + D_800FB334_ovl00[random_byte() & 7];
                p->ext.class4_ovl00_2.unk2C = 0x5000;
                p->ext.class4_ovl00_2.unk20 +=
                    D_800FB2B4_ovl00[random_byte() & 7];
                u = D_800FB2D4_ovl00[random_byte() & 7];
                p->ext.class4_ovl00_2.unk47 = 3;
                p->ext.class4_ovl00_2.unk24 = u;
            }
        }
    }
}
