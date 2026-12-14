#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/object.h"

#define D_800EEBA0_ovl00 func_800F23F0_ovl04
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#include "mmx5/ovl04.h"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern int despawn_placement_object();

void func_800F2410_ovl04(u8* arg0) {
    PlayerObj* p;

    if (((s8*)arg0)[5] == 4) {
        p = &g_Player;
        p->unkCA = 0;
        if (p->hp.u & 0x7F) {
            p->unk3 = 1;
        }
    }
    despawn_placement_object();
}

extern s32 func_800F2224_ovl04(MainObj* arg0);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F2460_ovl04(u8* arg0) {
    if (func_800F2224_ovl04(arg0)) {
        g_Player.unkCA = 0;
        if (g_Player.hp.u & 0x7F) {
            g_Player.unk3 = 1;
        }
        arg0[3] = 0;
        *(s16*)(arg0 + 0x7C) = 0xF;
        *(s16*)(arg0 + 0x7E) = 5;
        func_8004D4F4(5, D_80101640_ovl04, arg0);
        arg0[4] = 6;
    } else {
        D_80101678_ovl04[((s8*)arg0)[5]](arg0);
        animate_object(arg0);
    }
}

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F250C_ovl04(u8* arg0) {
    func_8004D4F4(5, D_80101640_ovl04, arg0);
    arg0[3] = 0;
    *(s16*)(arg0 + 0x7C) = 0xF;
    *(s16*)(arg0 + 0x7E) = 5;
    arg0[4] = 6;
}

void func_800F255C_ovl04(MainObj* obj) {
    if (((s8*)obj)[5] == 4) {
        g_Player.unkCA = 0;
        if (g_Player.hp.u & 0x7F) {
            g_Player.unk3 = 1;
        }
    }
    if (--obj->ext.main_10.unk7C == 0) {
        obj->ext.main_10.unk7C = 2;
        obj->base.unk4 = 2;
    } else if (--obj->ext.main_10.unk7E == 0) {
        ((s32(*)())func_8004FD90)(obj, 1, 0x20, 0x20);
        obj->ext.main_10.unk7E = 5;
    }
}

void func_800F2608_ovl04(u8* obj) {
    set_animation(obj, 5);
    obj[5]++;
}

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F263C_ovl04(u8* arg0) {
    PlayerObj* p;

    if (((s8*)arg0)[0x45] == 1) {
        p = &g_Player;
        p->unkCA = 0;
        if (p->hp.u & 0x7F) {
            p->unk3 = 1;
        }
        func_8004D4F4(5, D_80101640_ovl04, arg0);
    } else if (((s8*)arg0)[0x45] == 2) {
        arg0[3] = 0;
        *(s16*)(arg0 + 0x7C) = 0xF;
        *(s16*)(arg0 + 0x7E) = 5;
        arg0[4] = 6;
    }
}

#define D_8007BD4C D_80101680_ovl04

#define func_800532E0 func_800F26C0_ovl04
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F26FC_ovl04(u8* obj) {
    D_1F80004C.bytes[0x84] = 0;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x24) = 0;
    switch (((s8*)obj)[2]) {
    case 0:
        set_animation(obj, 0);
        obj[6] = 1;
        break;
    case 1:
        set_animation(obj, 1);
        obj[6] = 2;
        break;
    case 2:
    case 3:
        set_animation(obj, 1);
        obj[6] = 3;
        break;
    }
    *(s16*)(obj + 0x7C) = 0xB4;
}

#define func_800F1818_ovl10 func_800F27AC_ovl04
#include "shared/ovl10/func_800F1818_ovl10.c"
#undef func_800F1818_ovl10

#include "shared/ovl04/func_800F27DC_ovl04.c"

extern s32 func_800F2224_ovl04(MainObj* arg0);

void func_800F289C_ovl04(u8* arg0) {
    if (func_800F2224_ovl04(arg0)) {
        arg0[0x62] = 0;
        D_1F80004C.bytes[0x84] = 0;
        arg0[0x60] = 4;
        arg0[5] = 2;
        arg0[6] = 0;
    } else {
        D_80101690_ovl04[((s8*)arg0)[6]](arg0);
    }
}

extern void func_800F2BCC_ovl04(X4_Obj* e, u8 arg1);

void func_800F2914_ovl04(u8* obj) {
    func_800F2BCC_ovl04(obj, 0);
    set_animation(obj, 2);
    D_1F80004C.bytes[0x84] = 1;
    obj[0x62] = 3;
    obj[0x60] = 0;
    *(s16*)(obj + 0x7C) = 0xB4;
    obj[6]++;
}

extern s32 func_800F2224_ovl04(MainObj* arg0);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_800F2B0C_ovl04(u8* arg0);

void func_800F2978_ovl04(u8* arg0) {
    if (func_800F2224_ovl04(arg0)) {
        arg0[0x62] = 0;
        D_1F80004C.bytes[0x84] = 0;
        g_Player.unkCA = 0;
        if (g_Player.hp.u & 0x7F) {
            g_Player.unk3 = 1;
        }
        func_8004D4F4(5, D_80101640_ovl04, arg0);
        arg0[3] = 0;
        *(s16*)(arg0 + 0x7C) = 0xF;
        *(s16*)(arg0 + 0x7E) = 5;
        arg0[4] = 6;
    } else {
        D_80101698_ovl04[((s8*)arg0)[6]](arg0);
        func_800F2B0C_ovl04(arg0);
    }
}

void func_800F2A34_ovl04(u8* arg0) {
    PlayerObj* p;

    D_1F80004C.bytes[0x84] = 0;
    p = &g_Player;
    p->x_pos.i.hi = *(s16*)(arg0 + 0xA);
    p->y_pos.i.hi = *(s16*)(arg0 + 0xE);
    p->unk3 = 0;
    set_animation(arg0, 3);
    *(s16*)(arg0 + 0x7C) = 0x78;
    arg0[6]++;
}

extern void func_8003D010(s8 dmg);

void func_800F2A9C_ovl04(u8* obj) {
    PlayerObj* src = &g_Player;

    *(u16*)(obj + 0xA) = src->x_pos.u.hi;
    *(u16*)(obj + 0xE) = src->y_pos.u.hi;
    if (--*(s16*)(obj + 0x7C) == -1) {
        set_animation(obj, 4);
        func_8003D010(2);
        *(s16*)(obj + 0x7C) = 0x78;
    }
}

s32 func_8002E198(void);

void func_800F2B0C_ovl04(u8* a0) {
    s16 old = D_1F80004C.scr80->unk80;

    if (g_Player.hp.u & 0x7F) {
        D_1F80004C.scr80->unk80 += func_8002E198();
    }
    if (old != D_1F80004C.scr80->unk80) {
        *(u16*)(a0 + 0x42) |= 0x8000;
    }
    if (D_1F80004C.scr80->unk80 >= 8) {
        a0[4] = 4;
        a0[5] = 0;
    }
}

void func_800F2BCC_ovl04(X4_Obj* e, u8 arg1) {
    X4_Obj* o;

    o = func_8002D27C();
    if (o != 0) {
        o->active = 0x41;
        o->id = 6;
        o->unk2 = arg1;
        o->unk40 = e->unk40;
        o->unk42 = e->unk42 & 0x7FFF;
        o->animation_table = e->animation_table;
        o->unk3C = e->unk3C;
        o->bg_offset = e->bg_offset;
        o->x_pos.val = e->x_pos.val;
        o->y_pos.val = e->y_pos.val;
        o->unk50 = e;
        o->state = 0;
    }
}

#define D_800EEC60_ovl00 func_800F2C74_ovl04
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

void func_800F2C7C_ovl04(u8* o) {
    u8* p;
    s8 st;
    QByte f; // !FAKE: one-byte struct keeps the andi 0xFF zero test
    u8* q;

    p = *(u8**)(o + 0x50);
    st = p[4];
    if (st != 1 || p[0x84] == 0) {
        o[3] = 0;
        o[4] = 2;
        return;
    }
    {
        if (g_Player.dark_hold_state == 0) {
            *(s32*)(o + 0x18) = *(s32*)(o + 0x8);
            *(s32*)(o + 0x1C) = *(s32*)(o + 0xC);
            f.b = p[0x15];
            o[0x15] = f.b;
            if (((u8*)D_1F800064)[0x54] == st) {
                if (f.b == 0) {
                    *(u16*)(o + 0xA) = *(u16*)(p + 0xA) -
                                       D_801016A0_ovl04[*(s8*)(o + 0x45)][0];
                } else {
                    *(u16*)(o + 0xA) = *(u16*)(p + 0xA) +
                                       D_801016A0_ovl04[*(s8*)(o + 0x45)][0];
                }
                *(u16*)(o + 0xE) = *(u16*)(*(u8**)(o + 0x50) + 0xE) -
                                   D_801016A0_ovl04[*(s8*)(o + 0x45)][1];
            } else {
                if (f.b == 0) {
                    *(u16*)(o + 0xA) = *(u16*)(p + 0xA) -
                                       D_801016B8_ovl04[*(s8*)(o + 0x45)][0];
                } else {
                    *(u16*)(o + 0xA) = *(u16*)(p + 0xA) +
                                       D_801016B8_ovl04[*(s8*)(o + 0x45)][0];
                }
                *(u16*)(o + 0xE) = *(u16*)(*(u8**)(o + 0x50) + 0xE) +
                                   D_801016B8_ovl04[*(s8*)(o + 0x45)][1];
            }
            move_object(o);
            if (*(s8*)(o + 0x45) == 5) {
                q = (u8*)D_1F800064;
                q[0x54] ^= 1;
            }
            animate_object(o);
        }
        is_on_screen(o);
    }
}
