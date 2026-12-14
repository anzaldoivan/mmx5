#include "types.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/globals.h"
#include "mmx5/ovl01.h"

void func_800FB348_ovl01(u8* arg0) {
    s32 i;

    arg0[0x91] = 0;
    for (i = 0; i < 3; i++) {
        if ((u32)(random_byte() & 0xF) < D_800FD630_ovl01[i + arg0[0x89] * 2]) {
            break;
        }
    }
    switch (arg0[0x89]) {
    case 0:
        arg0[0x90] = i;
        break;
    case 1:
        arg0[0x90] = 2;
        break;
    case 2:
        arg0[0x90] = i + 3;
        break;
    }
}

void func_800FB418_ovl01(u8 n, u8* arg1, u8* arg2, s8 arg3) {
    Class4Obj* p;

    if (arg3 >= 10) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x10;
            p->base.unk2 = 10;
            p->base.x_pos.val = *(s32*)(arg2 + 0x8);
            p->base.y_pos.val = *(s32*)(arg2 + 0xC);
            p->ext.class4_ovl01_1.unk3C = *(s32*)(arg2 + 0x3C);
            p->ext.class4_ovl01_1.unk40 = *(u16*)(arg2 + 0x40);
            p->ext.class4_ovl01_1.unk42 = *(u16*)(arg2 + 0x42) & 0x7FFF;
            p->ext.class4_ovl01_1.unk14 = g_Player.bg_offset;
            p->ext.class4_ovl01_1.unk50 = arg2;
        }
    } else if (n != 0) {
        do {
            p = func_8002D27C();
            if (p != 0) {
                p->base.active = 0x41;
                p->base.id = 0x10;
                p->ext.class4_ovl01_1.unk15 = random_byte() & 0x40;
                p->base.unk2 = arg3;
                p->base.x_pos.val =
                    *(s32*)(arg2 + 0x8) + D_800FDBEC_ovl01[random_byte() & 7];
                p->base.y_pos.val =
                    *(s32*)(arg2 + 0xC) + D_800FDC0C_ovl01[random_byte() & 7];
                p->ext.class4_ovl01_1.unk54 = arg1[n];
                p->ext.class4_ovl01_1.unk3C = *(s32*)(arg2 + 0x3C);
                p->ext.class4_ovl01_1.unk40 = *(u16*)(arg2 + 0x40);
                p->ext.class4_ovl01_1.unk42 = *(u16*)(arg2 + 0x42) & 0x7FFF;
                p->ext.class4_ovl01_1.unk14 = g_Player.bg_offset;
            }
        } while (--n != 0);
    }
}
