#include "types.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"

#include "shared/ovl10/func_800F0370_ovl10.c"

#define D_800EEBA0_ovl00 func_800F0450_ovl10
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F0470_ovl10
#include "shared/ovl00/D_800EEC60_ovl00.c"
#include "mmx5/ovl10.h"
#undef D_800EEC60_ovl00

#define SCR D_1F80004C.scr82

void func_800F0478_ovl10(u8* obj) {
    PlayerObj* g = &g_Player;
    s32 v;

    *(s32**)(obj + 0x30) = &D_800FB638_ovl10;
    obj[0x14] = g->bg_offset;
    if (((s8*)obj)[2] >= 0x10) {
        obj[3] = 1;
        obj[0x5C] = 2;
        obj[0x60] = 3;
        *(u8**)(obj + 0x50) = D_800FB6A0_ovl10;
        *(u8**)(obj + 0x54) = D_800FB6A4_ovl10;
        *(X5Data**)(obj + 0x68) = &SCR->box;
        SCR->box = D_800FB6B0_ovl10;
        SCR->flags82 = 0;
        *(u8**)(obj + 0x58) = D_80074DA0;
        obj[4] = 4;
        obj[5] = 2;
        obj[0x70] = 0;
        obj[0x16] = 0;
        *(s16*)(D_1F80004C.bytes + 0x88) = 0x1F4;
        set_animation(obj, 0xC);
        *(s32*)(obj + 0x24) = 0x20000;
        *(s32*)(obj + 0x2C) = 0x1000;
        *(s32*)(obj + 0x28) = 0;
        obj[0x67] = 1;
        switch (((s8*)obj)[2] - 0x10) {
        case 0:
            v = 0xFFFE0000;
            goto set; // !FAKE: goto kept for the matching branch layout
        case 1:
            v = 0xFFFF0000;
        set: // !FAKE: shared tail label
            obj[0x15] = 0;
            *(s32*)(obj + 0x20) = v;
            break;
        case 2:
            obj[0x15] = 0x40;
            *(s32*)(obj + 0x20) = 0x10000;
            break;
        case 3:
            obj[0x15] = 0x40;
            *(s32*)(obj + 0x20) = 0x20000;
            break;
        }
    } else {
        obj[0x5C] = 0x10;
        obj[0x60] = 4;
        *(u8**)(obj + 0x58) = D_80074EE0;
        obj[0x16] = 6;
        obj[0x61] = 0;
        obj[0x67] = 0;
        *(u8**)(obj + 0x54) = D_800FB6B8_ovl10;
        *(u8**)(obj + 0x50) = D_800FB6B4_ovl10;
        *(s32*)(obj + 0x18) = *(s32*)(obj + 8);
        *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
        set_animation(obj, 0);
        D_1F80004C.bytes[0x80] = 0;
        obj[0x70] = 0;
        *(u8**)(obj + 0x68) = D_800FB6BC_ovl10;
        if (g->x_pos.i.hi <= *(s16*)(obj + 0xA)) {
            obj[0x15] = 0;
        } else {
            obj[0x15] = 0x40;
        }
        obj[0x67] = 1;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x2C) = 0x4200;
        obj[5] = 5;
        obj[4] = 1;
        obj[6] = 0;
    }
}
#undef SCR

extern s32 func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_80054440(u8* a0, s32 a1);

s32 func_800F06C8_ovl10(u8* obj) {
    u8 f;
    s32 st;

    if (g_Player.dark_hold_state == 0) {
        *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
        *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
        ((void (*)(u8*))D_800FB6D4_ovl10[*(s8*)(obj + 5)])(obj);
        animate_object(obj);
    }
    damage_player(obj);
    if (func_80031DD0(obj) < 0) {
        func_8004FD24(obj);
        *(s32*)(obj + 0x20) = 0;
        func_8004D4F4(7, D_800FB694_ovl10, obj);
        func_80054440(obj, 0xC);
        obj[4] = 2;
        return;
    }
    if (is_off_screen(obj, 0x40, 0x40) != 0) {
        obj[4] = 3;
        return;
    }
    func_8002D9EC(obj, 0x20, 0x20);
    f = obj[0x70];
    if ((f & 0xC) == 0xC || (f & 3) == 3) {
        func_8004FD24(obj);
        *(s32*)(obj + 0x20) = 0;
        st = func_8004D4F4(7, D_800FB694_ovl10, obj);
        obj[4] = 2;
        return st;
    }
    if (!(f & 8) && *(s8*)(obj + 5) != 5) {
        obj[0x67] = 1;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x2C) = 0x4200;
        obj[5] = 5;
    }
    return ((s32(*)())func_8002FB58)(obj);
}

#define SCR D_1F80004C.scr82
extern s32 func_8003157C(MainObj*, s32, s32);

void func_800F0834_ovl10(MainObj* e) {
    s32 i;
    s16 x;

    if (e->collision_flags & 1) {
        SCR->box.d = D_800FB6B3_ovl10;
        e->x_speed = 0;
        e->y_speed = 0x13000;
        e->base.unk5 = 6;
        e->unk15 = 0x40;
        set_animation(e, 0xA);
    } else if (!(e->collision_flags & 8)) {
        i = 0;
        e->x_speed = 0;
        do {
            if (e->unk15) {
                x = e->base.x_pos.u.hi - SCR->box.a - SCR->box.c;
            } else {
                x = e->base.x_pos.u.hi + SCR->box.a - SCR->box.c;
            }
            if ((u8)func_8003157C(
                    e, x - i,
                    (s16)(e->base.y_pos.u.hi + SCR->box.b + SCR->box.d) + 1)) {
                if (i != 0) {
                    SCR->box.c += i - 1;
                }
                e->y_speed = 0xFFFED000;
                e->base.unk5 = 4;
                SCR->flags82 |= 1;
                e->unk15 = 0;
                set_animation(e, 0xB);
                break;
            }
            if ((u8)i == 4) {
                e->base.unk5 = 2;
                e->x_accel = 0;
                e->gravity = 0x1000;
                SCR->box = D_800FB6B0_ovl10;
            }
            i++;
        } while (i < 5);
    } else if (SCR->flags82 & 1) {
        SCR->box.c = D_800FB6B2_ovl10;
        SCR->flags82 &= ~1;
    }
    move_object(e);
}
#undef SCR

#define SCR D_1F80004C.scr82
extern s32 func_8003157C(MainObj*, s32, s32);

void func_800F0A74_ovl10(MainObj* e) {
    s32 i;
    s16 x;

    if (e->collision_flags & 2) {
        SCR->box.d = D_800FB6B3_ovl10;
        e->x_speed = 0;
        e->y_speed = 0xFFFED000;
        e->base.unk5 = 4;
        e->unk15 = 0;
        set_animation(e, 0xB);
    } else if (!(e->collision_flags & 4)) {
        i = 0;
        e->x_speed = 0;
        do {
            if (e->unk15) {
                x = e->base.x_pos.u.hi - SCR->box.a + SCR->box.c;
            } else {
                x = e->base.x_pos.u.hi + SCR->box.a + SCR->box.c;
            }
            if ((u8)func_8003157C(
                    e, x + i,
                    (s16)(e->base.y_pos.u.hi + SCR->box.b - SCR->box.d) - 1)) {
                SCR->box.c += i;
                e->y_speed = 0x13000;
                e->base.unk5 = 6;
                SCR->flags82 |= 1;
                e->unk15 = 0x40;
                set_animation(e, 0xA);
                break;
            }
            if ((u8)i == 4) {
                e->base.unk5 = 2;
                e->x_accel = 0;
                e->gravity = 0x1000;
                SCR->box = D_800FB6B0_ovl10;
            }
            i++;
        } while (i < 5);
    } else if (SCR->flags82 & 1) {
        SCR->box.c = D_800FB6B2_ovl10;
        SCR->flags82 &= ~1;
    }
    move_object(e);
}
#undef SCR

#define SCR D_1F80004C.scr82
extern s32 func_8003157C(MainObj*, s32, s32);

void func_800F0CA4_ovl10(MainObj* e) {
    s32 i;
    s16 x;

    if (e->collision_flags & 4) {
        e->x_speed = 0;
        e->y_speed = 0xFFFED000;
        e->base.unk5 = 8;
        SCR->flags82 |= 1;
        e->unk15 = 0x40;
        set_animation(e, 0xB);
    } else if (!(e->collision_flags & 1)) {
        i = 0;
        e->y_speed = 0;
        do {
            if (e->unk15) {
                x = e->base.x_pos.u.hi - SCR->box.a + SCR->box.c;
            } else {
                x = e->base.x_pos.u.hi + SCR->box.a + SCR->box.c;
            }
            if ((u8)func_8003157C(
                    e, x + 1,
                    (s16)(e->base.y_pos.u.hi + SCR->box.b + SCR->box.d) + i)) {
                SCR->box.d += i;
                e->x_speed = 0x13000;
                e->base.unk5 = 3;
                SCR->flags82 |= 0x10;
                e->unk15 = 0x40;
                set_animation(e, 9);
                break;
            }
            if ((u8)i == 4) {
                e->base.unk5 = 2;
                e->x_accel = 0;
                e->gravity = 0x1000;
                SCR->box = D_800FB6B0_ovl10;
            }
            i++;
        } while (i < 5);
    } else if (SCR->flags82 & 0x10) {
        SCR->box.d = D_800FB6B3_ovl10;
        SCR->flags82 &= ~0x10;
    }
    move_object(e);
}
#undef SCR

#define SCR D_1F80004C.scr82
extern s32 func_8003157C(MainObj*, s32, s32);

void func_800F0EC8_ovl10(MainObj* e) {
    s32 i;
    s16 x;

    if (e->collision_flags & 2) {
        SCR->box.d = D_800FB6B3_ovl10;
        e->x_speed = 0;
        e->y_speed = 0x13000;
        e->base.unk5 = 0xA;
        e->unk15 = 0;
        set_animation(e, 0xA);
    } else if (!(e->collision_flags & 8)) {
        i = 0;
        e->x_speed = 0;
        do {
            if (e->unk15) {
                x = e->base.x_pos.u.hi - SCR->box.a + SCR->box.c;
            } else {
                x = e->base.x_pos.u.hi + SCR->box.a + SCR->box.c;
            }
            if ((u8)func_8003157C(
                    e, x + i,
                    (s16)(e->base.y_pos.u.hi + SCR->box.b + SCR->box.d) + 1)) {
                SCR->box.c += i;
                e->y_speed = 0xFFFED000;
                e->base.unk5 = 8;
                SCR->flags82 |= 1;
                e->unk15 = 0x40;
                set_animation(e, 0xB);
                break;
            }
            if ((u8)i == 4) {
                e->base.unk5 = 2;
                e->x_accel = 0;
                e->gravity = 0x1000;
                SCR->box = D_800FB6B0_ovl10;
            }
            i++;
        } while (i < 5);
    } else if (SCR->flags82 & 1) {
        SCR->box.c = D_800FB6B2_ovl10;
        SCR->flags82 &= ~1;
    }
    move_object(e);
}
#undef SCR

#define SCR D_1F80004C.scr82
extern s32 func_8003157C(MainObj*, s32, s32);

void func_800F10F8_ovl10(MainObj* e) {
    s32 i;
    s16 x;

    if (e->collision_flags & 1) {
        SCR->box.d = D_800FB6B3_ovl10;
        e->x_speed = 0;
        e->y_speed = 0xFFFED000;
        e->base.unk5 = 8;
        e->unk15 = 0x40;
        set_animation(e, 0xB);
    } else if (!(e->collision_flags & 4)) {
        i = 0;
        e->x_speed = 0;
        do {
            if (e->unk15) {
                x = e->base.x_pos.u.hi - SCR->box.a - SCR->box.c;
            } else {
                x = e->base.x_pos.u.hi + SCR->box.a - SCR->box.c;
            }
            if ((u8)func_8003157C(
                    e, x - i,
                    (s16)(e->base.y_pos.u.hi + SCR->box.b - SCR->box.d) - 1)) {
                if (i != 0) {
                    SCR->box.c += i - 1;
                }
                e->y_speed = 0x13000;
                e->base.unk5 = 0xA;
                SCR->flags82 |= 1;
                e->unk15 = 0;
                set_animation(e, 0xA);
                break;
            }
            if ((u8)i == 4) {
                e->base.unk5 = 2;
                e->x_accel = 0;
                e->gravity = 0x1000;
                SCR->box = D_800FB6B0_ovl10;
            }
            i++;
        } while (i < 5);
    } else if (SCR->flags82 & 1) {
        SCR->box.c = D_800FB6B2_ovl10;
        SCR->flags82 &= ~1;
    }
    move_object(e);
}
#undef SCR

#define SCR D_1F80004C.scr82
extern s32 func_8003157C(MainObj*, s32, s32);

void func_800F1338_ovl10(MainObj* e) {
    s32 i;
    s16 x;

    if (e->collision_flags & 4) {
        e->x_speed = 0;
        e->y_speed = 0xFFFED000;
        e->base.unk5 = 4;
        e->unk15 = 0;
        set_animation(e, 0xB);
    } else if (!(e->collision_flags & 2)) {
        i = 0;
        e->y_speed = 0;
        do {
            if (e->unk15) {
                x = e->base.x_pos.u.hi - SCR->box.a - SCR->box.c;
            } else {
                x = e->base.x_pos.u.hi + SCR->box.a - SCR->box.c;
            }
            if ((u8)func_8003157C(
                    e, x - 1,
                    (s16)(e->base.y_pos.u.hi + SCR->box.b + SCR->box.d) + i)) {
                SCR->box.d += i;
                e->x_speed = 0xFFFED000;
                e->base.unk5 = 7;
                SCR->flags82 |= 0x10;
                e->unk15 = 0;
                set_animation(e, 8);
                break;
            }
            if ((u8)i == 4) {
                e->base.unk5 = 2;
                e->x_accel = 0;
                e->gravity = 0x1000;
                SCR->box = D_800FB6B0_ovl10;
            }
            i++;
        } while (i < 5);
    } else if (SCR->flags82 & 0x10) {
        SCR->box.d = D_800FB6B3_ovl10;
        SCR->flags82 &= ~0x10;
    }
    move_object(e);
}
#undef SCR

extern s32 is_far_off_screen(u8* a0);
extern s32 func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F1544_ovl10(u8* obj) {
    u8 flags;
    s32 dir;

    if (g_Player.dark_hold_state == 0) {
        *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
        *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
        ((void (*)(u8*))D_800FB718_ovl10[*(s8*)(obj + 5)])(obj);
        animate_object(obj);
        if (--*(s16*)(D_1F80004C.bytes + 0x88) == -1) {
            func_8004FD24(obj);
            func_8004D4F4(3, D_800FB69C_ovl10, obj);
            obj[4] = 2;
            return;
        }
    }
    damage_player(obj);
    if (func_80031DD0(obj) < 0) {
        func_8004FD24(obj);
        func_8004D4F4(3, D_800FB69C_ovl10, obj);
        obj[4] = 2;
        return;
    }
    if (is_far_off_screen(obj) != 0) {
        obj[4] = 3;
        return;
    }
    is_on_screen(obj);
    flags = obj[0x70];
    if ((flags & 0xC) == 0xC || (flags & 3) == 3) {
        func_8004FD24(obj);
        *(s32*)(obj + 0x20) = 0;
        func_8004D4F4(3, D_800FB69C_ovl10, obj);
        obj[4] = 2;
        return;
    }
    if (flags & 8) {
        obj[0x67] = 0;
    } else {
        dir = *(s32*)(obj + 0x24);
        if (dir < 0) {
            dir = -1;
        } else {
            dir = 1;
        }
        obj[0x67] = dir;
    }
    func_8002FB58(obj);
}
