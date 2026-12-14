#include "types.h"
#include "mmx5/ovl06.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/system.h"

extern void func_800FAF38_ovl06(u8*, s32, s32, s32);
extern void start_pad_vibration(s32);
extern void func_8002A600(s32, s32, s32);

void func_800F8CE8_ovl06(MainObj* o) {
    move_object(o);
    func_8002FB58(o);
    animate_object(o);
    if (--o->ext.main_ovl06_6.unk7C == 0) {
        func_800FAF38_ovl06(o, o->base.x_pos.i.hi, o->base.y_pos.i.hi,
                            (u8)(*(u8*)&o->ext.main_ovl06_6.unk7E + 0x10));
        o->ext.main_ovl06_6.unk7C = 10;
        o->ext.main_ovl06_6.unk7E++;
    }
    if (o->unk15 == 0) {
        if (!(o->collision_flags & 2)) {
            return;
        }
        start_pad_vibration(5);
        func_8002A600(0x28, 4, 2);
        o->ext.main_ovl06_6.unk9A = 0;
        set_animation(o, 0x1E);
        if (g_stage.s != 12) {
            func_80028B18(0, 0x11B0, 0x10, D_800FF500_ovl06);
        } else {
            func_80028B18(0, (s16)(D_800FF94C_ovl06 + 0x11B0),
                          (s16)(D_800FF94E_ovl06 + 0x10), D_800FF520_ovl06);
        }
        D_8009A244 = 1;
        o->ext.main_ovl06_6.unk7C = 0x28;
        D_1F80004C.bytes[0x8A] = 1;
        o->base.unk6++;
    } else {
        if (!(o->collision_flags & 1)) {
            return;
        }
        start_pad_vibration(5);
        func_8002A600(0x28, 4, 2);
        o->ext.main_ovl06_6.unk9A = 0;
        set_animation(o, 0x1E);
        if (g_stage.s != 12) {
            func_80028B18(0, 0x1300, 0x10, D_800FF510_ovl06);
        } else {
            func_80028B18(0, (s16)(D_800FF94C_ovl06 + 0x1300),
                          (s16)(D_800FF94E_ovl06 + 0x10), D_800FF530_ovl06);
        }
        D_8009A244 = 1;
        o->ext.main_ovl06_6.unk7C = 0x28;
        D_1F80004C.bytes[0x8A] = 1;
        o->base.unk6++;
    }
}

void func_800F8ED4_ovl06(MainObj* obj) {
    animate_object(obj);
    if (obj->unk45 == 1) {
        set_animation(obj, 2);
    }
    if (--obj->ext.main_ovl06_6.unk7C == 0) {
        if (obj->unk15 == 0) {
            if (g_stage.s != 0xC) {
                ((void (*)(s32, s16, s16, void*))func_80028B18)(
                    0, 0x11B0, 0x10, D_800FF508_ovl06);
            } else {
                ((void (*)(s32, s16, s16, void*))func_80028B18)(
                    0, D_800FF94C_ovl06 + 0x11B0, D_800FF94E_ovl06 + 0x10,
                    D_800FF528_ovl06);
            }
        } else if (g_stage.s != 0xC) {
            ((void (*)(s32, s16, s16, void*))func_80028B18)(0, 0x1300, 0x10,
                                                            D_800FF518_ovl06);
        } else {
            ((void (*)(s32, s16, s16, void*))func_80028B18)(
                0, D_800FF94C_ovl06 + 0x1300, D_800FF94E_ovl06 + 0x10,
                D_800FF538_ovl06);
        }
        D_8009A244 = 1;
        obj->base.unk6++;
    }
}

void func_800F9020_ovl06(MainObj* obj) {
    u8* p;

    obj->ext.main_34.unk9A = 0;
    obj->unk60 = 5;
    obj->hurt_box = D_800FF1D0_ovl06;
    obj->attack_box = D_800FF1CC_ovl06;
    if (obj->unk15 == 0) {
        if (g_stage.s != 0xC) {
            func_80028B18(0, 0x11B0, 0x10, D_800FF508_ovl06);
        } else {
            func_80028B18(0, (s16)(D_800FF94C_ovl06 + 0x11B0),
                          (s16)(D_800FF94E_ovl06 + 0x10), D_800FF528_ovl06);
        }
    } else if (g_stage.s != 0xC) {
        func_80028B18(0, 0x1300, 0x10, D_800FF518_ovl06);
    } else {
        func_80028B18(0, (s16)(D_800FF94C_ovl06 + 0x1300),
                      (s16)(D_800FF94E_ovl06 + 0x10), D_800FF538_ovl06);
    }
    p = D_1F80004C.bytes;
    D_8009A244 = 1;
    p[0x8A] = 1;
    set_animation(obj, 4);
    obj->x_speed = 0;
    obj->x_accel = 0;
    obj->y_speed = 0x30000;
    obj->gravity = 0;
    obj->base.unk6++;
}

void func_800F9180_ovl06(MainObj* o) {
    u8* g;

    if (D_1F80004C.bytes[0x87] == 0) {
        if ((*(s8*)&o->unk5C) < (D_1F80004C.bytes[0x86] * 2) / 3) {
            D_1F80004C.bytes[0x87] = 1;
            D_1F80004C.bytes[0x88] = D_800FF194_ovl06[1][random_byte() & 0xF];
            D_1F80004C.bytes[0x89] = 0;
            o->base.unk5 = D_800FF17C_ovl06[D_1F80004C.bytes[0x89] +
                                            D_1F80004C.bytes[0x88] * 5];
            o->base.unk6 = 0;
            return;
        }
    } else if (D_1F80004C.bytes[0x87] == 1) {
        if ((*(s8*)&o->unk5C) < (u8)(D_1F80004C.bytes[0x86] / 3U)) {
            D_1F80004C.bytes[0x87] = 2;
            D_1F80004C.bytes[0x88] = D_800FF194_ovl06[2][random_byte() & 0xF];
            D_1F80004C.bytes[0x89] = 0;
            o->base.unk5 = D_800FF188_ovl06[D_1F80004C.bytes[0x89] +
                                            D_1F80004C.bytes[0x88] * 6];
            o->base.unk6 = 0;
            return;
        }
    }

    g = D_1F80004C.bytes;
    switch (g[0x87]) {
    case 0: {
        u8 v0;
        g[0x89]++;
        v0 = D_800FF170_ovl06[D_1F80004C.bytes[0x89] +
                              D_1F80004C.bytes[0x88] * 5];
        if (v0 == 0xFF) {
            D_1F80004C.bytes[0x88] = D_800FF194_ovl06[0][random_byte() & 0xF];
            D_1F80004C.bytes[0x89] = 0;
            o->base.unk5 = D_800FF170_ovl06[D_1F80004C.bytes[0x89] +
                                            D_1F80004C.bytes[0x88] * 5];
        } else {
            o->base.unk5 = v0;
        }
        break;
    }
    case 1: {
        u8 v1;
        g[0x89]++;
        v1 = D_800FF17C_ovl06[D_1F80004C.bytes[0x89] +
                              D_1F80004C.bytes[0x88] * 5];
        if (v1 == 0xFF) {
            D_1F80004C.bytes[0x88] = D_800FF194_ovl06[1][random_byte() & 0xF];
            D_1F80004C.bytes[0x89] = 0;
            o->base.unk5 = D_800FF17C_ovl06[D_1F80004C.bytes[0x89] +
                                            D_1F80004C.bytes[0x88] * 5];
        } else {
            o->base.unk5 = v1;
        }
        break;
    }
    case 2: {
        u8 v2;
        g[0x89]++;
        v2 = D_800FF188_ovl06[D_1F80004C.bytes[0x89] +
                              D_1F80004C.bytes[0x88] * 6];
        if (v2 == 0xFF) {
            D_1F80004C.bytes[0x88] = D_800FF194_ovl06[2][random_byte() & 0xF];
            D_1F80004C.bytes[0x89] = 0;
            o->base.unk5 = D_800FF188_ovl06[D_1F80004C.bytes[0x89] +
                                            D_1F80004C.bytes[0x88] * 6];
        } else {
            o->base.unk5 = v2;
        }
        break;
    }
    }
    o->base.unk6 = 0;
}
