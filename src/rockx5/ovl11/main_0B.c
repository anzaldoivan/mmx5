#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/ovl11.h"

void func_800F2664_ovl11(u8* obj) {
    if (D_800C9320.h & 2) {
        D_800F9B20_ovl11[((s8*)obj)[4]](obj);
    } else {
        D_800F9B20_ovl11[((s8*)obj)[4]](obj);
    }
    func_8002FB58(obj);
}

extern int despawn_placement_object();

void func_800F26EC_ovl11(u8* arg0) {
    if (D_1F80004C.bytes[0x86] == 0) {
        if (((s8*)arg0)[4] == 4) {
            despawn_placement_object(arg0);
        } else {
            despawn_object(arg0);
        }
    } else if (((s8*)arg0)[2] == 9) {
        if (((s8*)arg0)[4] == 4) {
            despawn_placement_object(arg0);
        } else {
            despawn_object(arg0);
        }
    } else {
        func_8002D720(arg0);
    }
}

void func_800F2780_ovl11(MainObj* arg0) {
    s16* tbl;
    s32 d;
    s32 idx;
    u8* scr;
    u8 n;

    if ((*(s8*)&arg0->base.unk6) == 0) {
        d = g_Player.x_pos.i.hi;
        tbl = D_800F9974_ovl11;
        idx = arg0->base.unk2 - 6;
        if (d - arg0->base.x_pos.i.hi >= tbl[idx]) {
            D_1F80004C.bytes[0x81] = idx * 0x10;
            arg0->base.unk6++;
        }
    } else {
        scr = D_1F80004C.bytes;
        n = scr[0x81];
        if (n == 0) {
            arg0->base.unk4 = 1;
            arg0->base.unk5 = 2;
            arg0->base.unk6 = 0;
            arg0->unk7A = 0;
            if (g_Player.x_pos.val < arg0->base.x_pos.val) {
                arg0->unk15 = 0;
                return;
            }
            arg0->unk15 = 0x40;
            return;
        }
        scr[0x81] = n - 1;
    }
}

#define D_800EEC60_ovl00 func_800F2858_ovl11
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
