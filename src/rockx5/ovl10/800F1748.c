#include "types.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "addr.h"
#include "mmx5/movement.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/ovl10.h"

#define D_8007BD4C D_800FB6EC_ovl10

#define func_800532E0 func_800F1748_ovl10
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F1784_ovl10(Obj* arg0) {
    arg0->timer = 0xB4;
    if ((random_byte() & 3) == 0) {
        arg0->step = 1;
    } else {
        arg0->step = 2;
    }
}

extern s32 func_800F1B88_ovl10(MainObj* e);

void func_800F17C4_ovl10(u8* e) {
    if (func_800F1B88_ovl10(e) != 0) {
        e[5] = 4;
        e[6] = 0;
    } else if (--*(s16*)(e + 0x7C) == -1) {
        e[5] = 3;
        e[6] = 0;
    }
}

#include "shared/ovl10/func_800F1818_ovl10.c"

#define D_8007BD4C D_800FB6F8_ovl10

#define func_800532E0 func_800F1848_ovl10
#include "shared/main/func_800532E0.c"
#include "mmx5/ovl10.h"
#undef func_800532E0
#undef D_8007BD4C

void func_800F1884_ovl10(MainObj* arg0) {
    set_animation(arg0, 1);
    arg0->collision_data = D_80075340;
    arg0->base.unk6++;
}

void func_800F1BD4_ovl10(u8* arg0, u8 arg1);

void func_800F18C4_ovl10(u8* arg0) {
    if (*(s8*)(arg0 + 0x45) != 0) {
        func_800F1BD4_ovl10(arg0, 0x10);
        func_800F1BD4_ovl10(arg0, 0x12);
        func_800F1BD4_ovl10(arg0, 0x11);
        func_800F1BD4_ovl10(arg0, 0x13);
        *(s16*)(arg0 + 0x7C) = 0x28;
        arg0[6]++;
    }
}

void func_800F1934_ovl10(u8* obj) {
    if (--*(s16*)(obj + 0x7C) == -1) {
        set_animation(obj, 2);
        obj[6]++;
    }
}

void func_800F198C_ovl10(u8* arg0) {
    if (*(s8*)(arg0 + 0x45) == 1) {
        *(u8**)(arg0 + 0x58) = D_80074EE0;
        arg0[5] = 2;
        arg0[6] = 0;
    }
}

#define D_8007BD4C D_800FB708_ovl10

#define func_800532E0 func_800F19B8_ovl10
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F19F4_ovl10(MainObj* e) {
    set_animation(e, 3);
    if (g_Player.x_pos.i.hi <= e->base.x_pos.i.hi) {
        e->unk15 = 0;
    } else {
        e->unk15 = 0x40;
    }
    e->base.unk6++;
}

extern void func_800F1C64_ovl10(u8* arg0);

void func_800F1A50_ovl10(u8* obj) {
    if (*(s8*)(obj + 0x45) == 1) {
        play_sound(2, 0x29, 0);
        set_animation(obj, 4);
        func_800F1C64_ovl10(obj);
        obj[6]++;
    }
}

void func_800F1AB0_ovl10(u8* obj) {
    if (((s8*)obj)[0x45] == 1 && D_1F80004C.bytes[0x80] == 0) {
        set_animation(obj, 5);
        obj[6]++;
    }
}

void func_800F1B14_ovl10(u8* o) {
    if (*(s8*)(o + 0x45) == 2) {
        o[5] = 3;
        o[6] = 0;
    }
}

#include "shared/ovl10/func_800F1B34_ovl10.c"

s32 func_800F1B88_ovl10(MainObj* e) {
    s32 d = g_Player.x_pos.i.hi;
    s32 y = e->base.x_pos.i.hi;
    if (((d - y) < 0 ? (y - d) : (d - y)) < 0x60) {
        return 1;
    }
    return 0;
}

extern u8* func_8002C938();

void func_800F1BD4_ovl10(u8* arg0, u8 arg1) {
    u8* obj = func_8002C938();

    if (obj != 0) {
        obj[0] = 0x41;
        obj[1] = 0x12;
        obj[2] = arg1;
        *(u16*)(obj + 0x42) = *(u16*)(arg0 + 0x42);
        *(s32**)(obj + 0x30) = &D_800FB638_ovl10;
        *(s32*)(obj + 0x3C) = *(s32*)(arg0 + 0x3C);
        *(u16*)(obj + 0x40) = *(u16*)(arg0 + 0x40);
        *(s32*)(obj + 0x8) = *(s32*)(arg0 + 0x8);
        *(s32*)(obj + 0xC) = *(s32*)(arg0 + 0xC);
    }
}

void func_800F1C64_ovl10(u8* arg0) {
    u8* obj = func_8002D1A4();

    if (obj != 0) {
        D_1F80004C.bytes[0x80] = 1;
        obj[0] = 0x41;
        obj[1] = 6;
        obj[2] = 4;
        *(u8**)(obj + 0x7C) = arg0;
        *(u16*)(obj + 0x42) = *(u16*)(arg0 + 0x42);
        *(s32**)(obj + 0x30) = &D_800FB638_ovl10;
        *(s32*)(obj + 0x3C) = *(s32*)(arg0 + 0x3C);
        *(u16*)(obj + 0x40) = *(u16*)(arg0 + 0x40);
        obj[0x15] = arg0[0x15];
        obj[0x14] = arg0[0x14];
        obj[0x16] = 4;
    }
}

#define D_800EEC60_ovl00 func_800F1D00_ovl10
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

void func_800F1D08_ovl10(u8* obj) {
    if (obj[0x70] & 8) {
        *(s32*)(obj + 0x2C) = 0;
        *(s32*)(obj + 0x24) = 0;
        if (g_Player.x_pos.i.hi > *(s16*)(obj + 0xA)) {
            obj[0x15] = 0x40;
            set_animation(obj, 9);
            *(s32*)(obj + 0x20) = 0x13000;
            obj[5] = 3;
        } else {
            obj[0x15] = 0;
            set_animation(obj, 8);
            *(s32*)(obj + 0x20) = -0x13000;
            obj[5] = 7;
        }
    } else {
        apply_object_motion(obj);
    }
}

#define SCR D_1F80004C.scr82

void func_800F1DA8_ovl10(MainObj* e) {
    if (e->collision_flags & 8) {
        SCR->box.c = D_800FB6B2_ovl10;
        e->x_speed = 0x13000;
        e->y_speed = 0;
        e->base.unk5 = 3;
        e->unk15 = 0x40;
        set_animation(e, 9);
    } else if (!(e->collision_flags & 2)) {
        e->x_speed = 0;
        e->y_speed = 0x13000;
        e->base.unk5 = 0xA;
        e->unk15 = 0;
        set_animation(e, 0xA);
    } else if (SCR->flags82 & 0x10) {
        SCR->box.d = D_800FB6B3_ovl10;
        SCR->flags82 &= ~0x10;
    }
    move_object(e);
}
#undef SCR

#define SCR D_1F80004C.scr82

void func_800F1EA4_ovl10(MainObj* e) {
    if (e->collision_flags & 8) {
        SCR->box.c = D_800FB6B2_ovl10;
        e->x_speed = 0xFFFED000;
        e->y_speed = 0;
        e->base.unk5 = 7;
        e->unk15 = 0;
        set_animation(e, 8);
    } else if (!(e->collision_flags & 1)) {
        e->x_speed = 0;
        e->y_speed = 0x13000;
        e->base.unk5 = 6;
        e->unk15 = 0x40;
        set_animation(e, 0xA);
    } else if (SCR->flags82 & 0x10) {
        SCR->box.d = D_800FB6B3_ovl10;
        SCR->flags82 &= ~0x10;
    }
    move_object(e);
}
#undef SCR

void func_800F1FA0_ovl10(u8* obj) {
    u8* p;

    obj[0x5C] = 2;
    obj[0x60] = 3;
    *(u8**)(obj + 0x50) = D_800FB744_ovl10;
    *(u8**)(obj + 0x54) = D_800FB748_ovl10;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    obj[0x16] = 0;
    *(u8**)(obj + 0x68) = D_800FB754_ovl10;
    p = *(u8**)(obj + 0x7C);
    *(u8**)(obj + 0x58) = D_80074DA0;
    *(u16*)(obj + 0x42) &= 0x7FFF;
    *(s32*)(obj + 0x8) = *(s32*)(p + 0x8);
    *(s32*)(obj + 0xC) = *(s32*)(p + 0xC);
    obj[0x67] = 1;
    obj[0x3] = 0;
    switch (*(s8*)(obj + 2)) {
    case 0:
        set_animation(obj, 0xC);
        *(s32*)(obj + 0x8C) = 0x258;
        obj[0x90] = 0;
        obj[0x15] = 0;
        *(s32*)(obj + 0x20) = 0xFFFE0000;
        *(s32*)(obj + 0x24) = 0x20000;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x2C) = 0x1000;
        obj[0x4] = 1;
        obj[0x5] = 6;
        break;
    case 1:
        set_animation(obj, 0xC);
        *(s32*)(obj + 0x8C) = 0x258;
        obj[0x90] = 0;
        obj[0x15] = 0;
        *(s32*)(obj + 0x20) = 0xFFFF0000;
        *(s32*)(obj + 0x24) = 0x20000;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x2C) = 0x1000;
        obj[0x4] = 1;
        obj[0x5] = 6;
        break;
    case 2:
        set_animation(obj, 0xC);
        *(s32*)(obj + 0x8C) = 0x258;
        obj[0x15] = 0x40;
        obj[0x90] = 0;
        *(s32*)(obj + 0x20) = 0x10000;
        *(s32*)(obj + 0x24) = 0x20000;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x2C) = 0x1000;
        obj[0x4] = 1;
        obj[0x5] = 6;
        break;
    case 3:
        set_animation(obj, 0xC);
        *(s32*)(obj + 0x8C) = 0x258;
        obj[0x15] = 0x40;
        obj[0x90] = 0;
        *(s32*)(obj + 0x20) = 0x20000;
        *(s32*)(obj + 0x24) = 0x20000;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x2C) = 0x1000;
        obj[0x4] = 1;
        obj[0x5] = 6;
        break;
    case 4:
        *(u8**)(obj + 0x58) = D_80074EE0;
        *(s16*)(obj + 0x90) = 0;
        *(s16*)(obj + 0x92) = 0x3C;
        obj[0x60] = 0;
        obj[0x47] = 0;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x2C) = 0;
        obj[0x4] = 2;
        obj[0x5] = 2;
        break;
    }
    obj[0x6] = 0;
}

void func_800F21D4_ovl10(u8* o) {
    u8* p;

    if (is_off_screen(o, 0x20, 0x20) == 0) {
        func_8002D9EC(o, 0x10, 0x10);
        if (*(s8*)(o + 5) != 3) {
            o[3] = 0;
        }
    } else {
        o[4] = 3;
    }
    if (func_80031DD0(o) < 0) {
        if (*(s8*)(o + 5) == 3) {
            g_Player.unkCA = 0;
        }
        o[4] = 4;
        *(u16*)(o + 0x42) &= 0x7FFF;
    }
    if (g_Player.dark_hold_state == 0) {
        o[0x62] = 3;
        *(s32*)(o + 0x18) = *(s32*)(o + 8);
        *(s32*)(o + 0x1C) = *(s32*)(o + 0xC);
        ((void (*)(u8*))D_800FB7CC_ovl10[*(s8*)(o + 5)])(o);
    } else {
        o[0x62] = 0;
        damage_player(o);
    }
    p = *(u8**)(o + 0x7C);
    if (*(s8*)(p + 4) != 1) {
        if (*(s8*)(o + 5) == 3) {
            g_Player.unkCA = 0;
        }
        o[4] = 3;
        return;
    }
    if ((u32)(o[4] - 3) < 2) {
        p[0x80] = 0;
    }
}

extern void start_pad_vibration(s32);
extern s32 func_8003D010(s8 dmg);
extern s32 func_8002E198(s32);

void func_800F2324_ovl10(u8* obj) {
    s16 old;
    s32 m;

    animate_object(obj);
    if (--*(s16*)(obj + 0x92) == 0) {
        start_pad_vibration(8);
        func_8003D010(1);
        *(s16*)(obj + 0x92) = 0x3C;
    }
    old = *(s16*)(obj + 0x90);
    m = g_Player.hp.u & 0x7F;
    if (m != 0) {
        *(u16*)(obj + 0x90) += func_8002E198(m);
    }
    if (old != *(s16*)(obj + 0x90)) {
        *(u16*)(obj + 0x42) |= 0x8000;
    } else {
        *(u16*)(obj + 0x42) &= 0x7FFF;
    }
    if ((*(s16*)(obj + 0x90) >= 0x20 || g_Player.unkCA == 0) &&
        (g_Player.hp.u & 0x7F)) {
        obj[0x62] = 0;
        *(u16*)(obj + 0x42) &= 0x7FFF;
        g_Player.unkCA = 0;
        obj[4] = 4;
        obj[5] = 0;
    }
}
