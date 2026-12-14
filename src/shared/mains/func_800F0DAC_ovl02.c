#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/ovl02.h"

#define SCR D_1F80004C.scr4c
#define SCRB D_1F80004C.bytes

extern void func_800F2B54_ovl02(MainObj*);

void func_800F0DAC_ovl02(MainObj* e) {
    if (e->base.unk2 < 0x10) {
        e->unk5C = 0x2D;
        e->unk60 = 5;
        e->collision_data = D_80074EE0;
        e->unk61 = 0;
        e->unk14 = g_Player.bg_offset;
        e->unk67 = 0;
        e->terrain_box = 0;
        e->animation_table = &D_800F46E8_ovl02;
        e->unk16 = 6;
        e->attack_box = &D_800F462C_ovl02;
        e->unk18.w = e->base.x_pos.val;
        e->unk1C.w = e->base.y_pos.val;
        set_animation(e, 0);
        e->collision_flags = 0;
        e->terrain_box = &D_800F4630_ovl02;
        if (g_Player.x_pos.val <= e->base.x_pos.val) {
            e->unk15 = 0;
        } else {
            e->unk15 = 0x40;
        }
        SCRB[0x80] = 1;
        SCRB[0x81] = 8;
        SCRB[0x82] = 0;
        e->unk67 = 1;
        e->x_speed = 0;
        e->y_speed = 0;
        e->x_accel = 0;
        e->gravity = 0x4200;
        e->base.unk5 = 5;
        e->base.unk4 = 1;
        e->base.unk6 = 0;
    } else {
        e->base.on_screen = 1;
        e->unk5C = 1;
        e->unk60 = 4;
        e->unk14 = g_Player.bg_offset;
        set_animation(e, 5);
        e->attack_box = &D_800F4638_ovl02;
        e->hurt_box = &D_800F4634_ovl02;
        e->terrain_box = &SCR->box;
        SCR->box = D_800F463C_ovl02;
        SCR->flags83 = 0;
        SCR->cnt88 = 3;
        e->collision_data = D_80074E40;
        e->base.unk4 = 5;
        e->base.unk5 = 2;
        e->collision_flags = 0;
        e->unk16 = 4;
        e->x_speed = 0;
        e->x_accel = 0;
        e->y_speed = 0;
        e->gravity = 0;
        if (e->base.unk2 == 0x10) {
            if (e->unk15 == 0) {
                e->base.x_pos.u.hi -= 12;
            } else {
                e->base.x_pos.u.hi += 8;
            }
            e->base.unk5 = 11;
            e->y_speed = 0x20000;
            e->base.y_pos.u.hi -= 16;
        } else {
            if (e->unk15 == 0) {
                e->base.x_pos.u.hi -= 8;
            } else {
                e->base.x_pos.u.hi += 8;
            }
            e->base.unk5 = 2;
            e->y_speed = 0xFFFE0000;
            e->base.y_pos.u.hi += 16;
        }
        func_800F2B54_ovl02(e);
        e->base.unk4 = 5;
        e->base.unk6 = 0;
    }
}

extern void func_80054440(u8* a0, s32 a1);
extern void func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F104C_ovl02(MainObj* obj) {
    PlayerObj* p = &g_Player;
    s32 mode;
    s32 r;

    if (p->dark_hold_state == 0) {
        obj->unk18.w = obj->base.x_pos.val;
        obj->unk1C.w = obj->base.y_pos.val;
        animate_object(obj);
        D_800F4738_ovl02[*(signed char*)&obj->base.unk5](obj);
        if (--D_1F80004C.bytes[0x81] == 0xFF) {
            D_1F80004C.bytes[0x81] = 8;
            if (p->x_pos.i.hi < obj->base.x_pos.i.hi) {
                obj->unk15 = 0;
            } else {
                obj->unk15 = 0x40;
            }
        }
    }
    ((void (*)())damage_player)(obj);
    mode = D_1F80004C.bytes[0x82];
    if (mode != 0) {
        if (mode == 1) {
            obj->hurt_box = D_800F4624_ovl02;
        } else if (mode == 2) {
            obj->hurt_box = D_800F4628_ovl02;
        }
        obj->collision_data = D_800753E0;
        r = func_80031DD0(obj);
        if (r < 0) {
            func_80054440(obj, 0x12);
            goto die; // !FAKE: nested branch joins the shared die block as the target does; untested without
        }
        if (r == 0) {
            obj->hurt_box = D_800F4620_ovl02;
            obj->collision_data = D_80074EE0;
            func_80031DD0(obj);
        }
    } else {
        obj->hurt_box = D_800F4620_ovl02;
        obj->collision_data = D_80074EE0;
        func_80031DD0(obj);
    }
    if (is_off_screen(obj, 0x40, 0x40) != 0) {
        obj->base.unk4 = 3;
        return;
    }
    func_8002D9EC(obj, 0x20, 0x20);
    if ((obj->collision_flags & 0xC) == 0xC ||
        (obj->collision_flags & 3) == 3) {
    die:
        func_8004D4F4(5, D_800F4714_ovl02, obj);
        obj->base.on_screen = 0;
        obj->ext.main_14.unk7C = 0x14;
        obj->ext.main_14.unk7E = 5;
        obj->base.unk4 = 4;
        return;
    }
    func_8002FB58(obj);
}

#define SCR D_1F80004C.scr4c
extern s32 func_8003157C(MainObj*, s32, s32);

void func_800F1274_ovl02(MainObj* e) {
    s32 i;
    s16 x;

    if (e->collision_flags & 1) {
        SCR->cnt88--;
        SCR->box.d = D_800F463F_ovl02;
        e->x_speed = 0;
        e->y_speed = 0x38000;
        e->base.unk5 = 6;
    } else if (!(e->collision_flags & 8)) {
        i = 0;
        SCR->cnt88--;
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
                if (i) {
                    SCR->box.c += i - 1;
                }
                e->y_speed = 0xFFFC8000;
                e->base.unk5 = 4;
                SCR->flags83 |= 1;
                break;
            }
            if (i == 4) {
                e->base.unk5 = 2;
                e->x_accel = 0;
                e->gravity = 0x1000;
                SCR->box = D_800F463C_ovl02;
                return;
            }
            i++;
        } while (i < 5);
    } else if (SCR->flags83 & 1) {
        SCR->box.c = D_800F463E_ovl02;
        SCR->flags83 &= ~1;
    }
    move_object(e);
}

#define SCR D_1F80004C.scr4c
extern s32 func_8003157C(MainObj*, s32, s32);

void func_800F14C8_ovl02(MainObj* e) {
    s32 i;
    s16 x;

    if (e->collision_flags & 8) {
        SCR->cnt88--;
        SCR->box.c = D_800F463E_ovl02;
        e->x_speed = 0x38000;
        e->y_speed = 0;
        e->base.unk5 = 3;
    } else if (!(e->collision_flags & 2)) {
        i = 0;
        SCR->cnt88--;
        e->y_speed = 0;
        do {
            if (e->unk15) {
                x = e->base.x_pos.u.hi - SCR->box.a - SCR->box.c;
            } else {
                x = e->base.x_pos.u.hi + SCR->box.a - SCR->box.c;
            }
            if ((u8)func_8003157C(
                    e, x - 1,
                    (s16)(e->base.y_pos.u.hi + SCR->box.b - SCR->box.d) - i -
                        1)) {
                SCR->box.d += i;
                e->x_speed = 0xFFFC8000;
                e->base.unk5 = 5;
                SCR->flags83 |= 0x10;
                break;
            }
            if (i == 4) {
                e->base.unk5 = 2;
                e->x_accel = 0;
                e->gravity = 0x1000;
                SCR->box = D_800F463C_ovl02;
                return;
            }
            i++;
        } while (i < 5);
    } else if (SCR->flags83 & 0x10) {
        SCR->box.d = D_800F463F_ovl02;
        SCR->flags83 &= ~0x10;
    }
    move_object(e);
}

#define SCR D_1F80004C.scr4c
extern s32 func_8003157C(MainObj*, s32, s32);

void func_800F1714_ovl02(MainObj* e) {
    s32 i;
    s16 x;

    if (e->collision_flags & 2) {
        SCR->cnt88--;
        SCR->box.d = D_800F463F_ovl02;
        e->x_speed = 0;
        e->y_speed = 0xFFFC8000;
        e->base.unk5 = 4;
    } else if (!(e->collision_flags & 4)) {
        i = 0;
        SCR->cnt88--;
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
                e->y_speed = 0x38000;
                e->base.unk5 = 6;
                SCR->flags83 |= 1;
                break;
            }
            if (i == 4) {
                e->base.unk5 = 2;
                e->x_accel = 0;
                e->gravity = 0x1000;
                SCR->box = D_800F463C_ovl02;
                return;
            }
            i++;
        } while (i < 5);
    } else if (SCR->flags83 & 1) {
        SCR->box.c = D_800F463E_ovl02;
        SCR->flags83 &= ~1;
    }
    move_object(e);
}

#define SCR D_1F80004C.scr4c
extern s32 func_8003157C(MainObj*, s32, s32);

void func_800F195C_ovl02(MainObj* e) {
    s32 i;
    s16 x;

    if (e->collision_flags & 4) {
        SCR->cnt88--;
        SCR->box.c = D_800F463E_ovl02;
        e->x_speed = 0xFFFC8000;
        e->y_speed = 0;
        e->base.unk5 = 5;
    } else if (!(e->collision_flags & 1)) {
        i = 0;
        SCR->cnt88--;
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
                e->x_speed = 0x38000;
                e->base.unk5 = 3;
                SCR->flags83 |= 0x10;
                break;
            }
            if (i == 4) {
                e->base.unk5 = 2;
                e->x_accel = 0;
                e->gravity = 0x1000;
                SCR->box = D_800F463C_ovl02;
                return;
            }
            i++;
        } while (i < 5);
    } else if (SCR->flags83 & 0x10) {
        SCR->box.d = D_800F463F_ovl02;
        SCR->flags83 &= ~0x10;
    }
    move_object(e);
}

#define SCR D_1F80004C.scr4c
extern s32 func_8003157C(MainObj*, s32, s32);

void func_800F1BA4_ovl02(MainObj* e) {
    s32 i;
    s16 x;

    if (e->collision_flags & 2) {
        SCR->cnt88--;
        SCR->box.d = D_800F463F_ovl02;
        e->x_speed = 0;
        e->y_speed = 0x38000;
        e->base.unk5 = 10;
    } else if (!(e->collision_flags & 8)) {
        i = 0;
        SCR->cnt88--;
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
                e->y_speed = 0xFFFC8000;
                e->base.unk5 = 8;
                SCR->flags83 |= 1;
                break;
            }
            if (i == 4) {
                e->base.unk5 = 2;
                e->x_accel = 0;
                e->gravity = 0x1000;
                SCR->box = D_800F463C_ovl02;
                return;
            }
            i++;
        } while (i < 5);
    } else if (SCR->flags83 & 1) {
        SCR->box.c = D_800F463E_ovl02;
        SCR->flags83 &= ~1;
    }
    move_object(e);
}

#define SCR D_1F80004C.scr4c
extern s32 func_8003157C(MainObj*, s32, s32);

void func_800F1DEC_ovl02(MainObj* e) {
    s32 i;
    s16 x;

    if (e->collision_flags & 8) {
        SCR->cnt88--;
        SCR->box.c = D_800F463E_ovl02;
        e->x_speed = 0xFFFC8000;
        e->y_speed = 0;
        e->base.unk5 = 7;
    } else if (!(e->collision_flags & 1)) {
        i = 0;
        SCR->cnt88--;
        e->y_speed = 0;
        do {
            if (e->unk15) {
                x = e->base.x_pos.u.hi - SCR->box.a + SCR->box.c;
            } else {
                x = e->base.x_pos.u.hi + SCR->box.a + SCR->box.c;
            }
            if ((u8)func_8003157C(
                    e, x + 1,
                    (s16)(e->base.y_pos.u.hi + SCR->box.b - SCR->box.d) - i -
                        1)) {
                SCR->box.d += i;
                e->x_speed = 0x38000;
                e->base.unk5 = 9;
                SCR->flags83 |= 0x10;
                break;
            }
            if (i == 4) {
                e->base.unk5 = 2;
                e->x_accel = 0;
                e->gravity = 0x1000;
                SCR->box = D_800F463C_ovl02;
                return;
            }
            i++;
        } while (i < 5);
    } else if (SCR->flags83 & 0x10) {
        SCR->box.d = D_800F463F_ovl02;
        SCR->flags83 &= ~0x10;
    }
    move_object(e);
}

#define SCR D_1F80004C.scr4c
extern s32 func_8003157C(MainObj*, s32, s32);

void func_800F2038_ovl02(MainObj* e) {
    s32 i;
    s16 x;

    if (e->collision_flags & 1) {
        SCR->cnt88--;
        SCR->box.d = D_800F463F_ovl02;
        e->x_speed = 0;
        e->y_speed = 0xFFFC8000;
        e->base.unk5 = 8;
    } else if (!(e->collision_flags & 4)) {
        i = 0;
        SCR->cnt88--;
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
                if (i) {
                    SCR->box.c += i - 1;
                }
                e->y_speed = 0x38000;
                e->base.unk5 = 10;
                SCR->flags83 |= 1;
                break;
            }
            if (i == 4) {
                e->base.unk5 = 2;
                e->x_accel = 0;
                e->gravity = 0x1000;
                SCR->box = D_800F463C_ovl02;
                return;
            }
            i++;
        } while (i < 5);
    } else if (SCR->flags83 & 1) {
        SCR->box.c = D_800F463E_ovl02;
        SCR->flags83 &= ~1;
    }
    move_object(e);
}

#define SCR D_1F80004C.scr4c
extern s32 func_8003157C(MainObj*, s32, s32);

void func_800F228C_ovl02(MainObj* e) {
    s32 i;
    s16 x;

    if (e->collision_flags & 4) {
        SCR->cnt88--;
        SCR->box.c = D_800F463E_ovl02;
        e->x_speed = 0x38000;
        e->y_speed = 0;
        e->base.unk5 = 9;
    } else if (!(e->collision_flags & 2)) {
        i = 0;
        SCR->cnt88--;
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
                e->x_speed = 0xFFFC8000;
                e->base.unk5 = 7;
                SCR->flags83 |= 0x10;
                break;
            }
            if (i == 4) {
                e->base.unk5 = 2;
                e->x_accel = 0;
                e->gravity = 0x1000;
                SCR->box = D_800F463C_ovl02;
                return;
            }
            i++;
        } while (i < 5);
    } else if (SCR->flags83 & 0x10) {
        SCR->box.d = D_800F463F_ovl02;
        SCR->flags83 &= ~0x10;
    }
    move_object(e);
}

extern s32 func_8004FC64(MainObj*);

void func_800F24D4_ovl02(MainObj* e) {
    if (g_Player.dark_hold_state == 0) {
        e->unk18.w = e->base.x_pos.val;
        e->unk1C.w = e->base.y_pos.val;
        D_800F4770_ovl02[(s8)e->base.unk5](e);
        animate_object(e);
    }
    if (func_80031DD0(e) < 0 || D_1F80004C.scr24d4->unk88 <= 0) {
        func_8004FC64(e);
        e->base.unk4 = 6;
        return;
    }
    if (is_off_screen(e, 0x40, 0x40)) {
        e->base.unk4 = 6;
        return;
    }
    func_8002D9EC(e, 0x20, 0x20);
    if ((e->collision_flags & 0xC) == 0xC || (e->collision_flags & 3) == 3) {
        func_8004FC64(e);
        e->base.unk4 = 6;
        return;
    }
    func_8002FB58(e);
}
