#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "addr.h"
#include "mmx5/ovl01.h"

#define D_800EFA68_ovl21 D_800FC858_ovl01

#define func_800EF26C_ovl21 func_800F23BC_ovl01
#include "shared/class4/func_800EF26C_ovl21.c"
#undef func_800EF26C_ovl21
#undef D_800EFA68_ovl21

#define func_800EF93C_ovl05 func_800F2408_ovl01
#include "shared/class4/func_800EF93C_ovl05.c"
#undef func_800EF93C_ovl05

#define D_800EEBA0_ovl00 func_800F2468_ovl01
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/ovl01.h"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_80054440(u8* a0, s32 a1);

void func_800F2488_ovl01(u8* arg0) {
    u8 f;

    if (g_Player.dark_hold_state == 0) {
        *(s32*)(arg0 + 0x18) = *(s32*)(arg0 + 0x8);
        *(s32*)(arg0 + 0x1C) = *(s32*)(arg0 + 0xC);
        ((void (*)(u8*))D_800FC958_ovl01[*(s8*)(arg0 + 5)])(arg0);
    }
    damage_player(arg0);
    *(s32*)(D_1F80004C.bytes + 0x84) = func_80031DD0(arg0);
    if (*(s32*)(D_1F80004C.bytes + 0x84) < 0) {
        func_80054440(arg0, 0x12);
        goto block_9; // !FAKE: goto kept for the matching branch layout
    }
    if (is_off_screen(arg0, 0x80, 0x40) != 0) {
        arg0[4] = 3;
        return;
    }
    func_8002D9EC(arg0, 0x20, 0x20);
    f = arg0[0x70];
    if ((f & 0xC) == 0xC || (f & 3) == 3) {
    block_9: // !FAKE: label kept for the matching branch layout
        func_8004D4F4(5, D_800FC93C_ovl01, arg0);
        arg0[3] = 0;
        *(s16*)(arg0 + 0x7C) = 0x14;
        *(s16*)(arg0 + 0x7E) = 5;
        arg0[4] = 4;
        return;
    }
    func_8002FB58(arg0);
}

void func_80050880(u8 flags, s16 x0, s16 y0, s16 x1, s16 y1, s16 count);

void func_800F25BC_ovl01(Class4Obj* obj) {
    u8* p;

    animate_object(obj);
    move_object(obj);
    obj->ext.class4_19.unk24 = -obj->ext.class4_19.unk24;
    p = D_1F80004C.bytes;
    if (--p[0x80] == 0xFF) {
        D_1F80004C.bytes[0x81] = 1;
        obj->base.y_pos.val = *(s32*)(D_1F80004C.bytes + 0x88);
        obj->base.unk5 = 3;
        obj->base.unk6 = 0;
        if (obj->ext.class4_19.unk15 != 0) {
            u16 x = obj->base.x_pos.u.hi;
            func_80050880(2, x - 0x20, obj->base.y_pos.i.hi, x,
                          obj->base.y_pos.u.hi + 0x20, 3);
            return;
        }
        func_80050880(1, obj->base.x_pos.i.hi, obj->base.y_pos.i.hi,
                      obj->base.x_pos.u.hi + 0x20, obj->base.y_pos.u.hi + 0x20,
                      3);
    }
}
