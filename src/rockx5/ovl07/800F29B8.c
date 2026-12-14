#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl07.h"
#include "addr.h"

#define D_8007BD4C D_80101068_ovl07

#define func_800532E0 func_800F29B8_ovl07
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F29F4_ovl07(u8* arg0) {
    s32 v;

    if (((s8*)arg0)[2] != 0) {
        *(s32*)(arg0 + 0x20) = 0;
        *(s32*)(arg0 + 0x24) = 0x4000;
    } else {
        v = arg0[0x86];
        if (v != 0) {
            v = 0x4000;
        } else {
            v = -0x4000;
        }
        *(s32*)(arg0 + 0x20) = v;
        *(s32*)(arg0 + 0x24) = 0;
    }
    arg0[6]++;
}

#define D_8007BD4C D_80101070_ovl07

#define func_800532E0 func_800F2A40_ovl07
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F2A7C_ovl07(u8* arg0) {
    s32 v;

    if (((s8*)arg0)[2] != 0) {
        *(s32*)(arg0 + 0x20) = 0;
        *(s32*)(arg0 + 0x24) = -0x4000;
    } else {
        v = arg0[0x86];
        if (v != 0) {
            v = -0x4000;
        } else {
            v = 0x4000;
        }
        *(s32*)(arg0 + 0x20) = v;
        *(s32*)(arg0 + 0x24) = 0;
    }
    arg0[0x84] = 0;
    arg0[6]++;
}

void func_800F2AC8_ovl07(u8* p) {
    u16 t = *(u16*)(p + 0x88);

    if (t == 0) {
        p[5] = 2;
        p[6] = 0;
        return;
    }
    *(u16*)(p + 0x88) = t - 1;
}

#define D_8007BD4C D_8010107C_ovl07

#define func_800532E0 func_800F2AF0_ovl07
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F2B2C_ovl07(u8* obj) {
    if (((s8*)obj)[2] != 0) {
        set_animation(obj, 0xB);
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x24) = 0xFFFC0000;
        *(u16*)(obj + 0x8A) = *(u16*)(obj + 0xE);
    } else {
        set_animation(obj, 0xC);
        if (obj[0x86] != 0) {
            *(s32*)(obj + 0x20) = 0xFFFC0000;
        } else {
            obj[0x15] = 0;
            *(s32*)(obj + 0x20) = 0x40000;
        }
        *(s32*)(obj + 0x24) = 0;
        *(u16*)(obj + 0x8A) = *(u16*)(obj + 0xA);
    }
    play_sound(0, 0x11, obj);
    obj[0x83] = 0;
    obj[0x84] = 0;
    obj[6]++;
}

void func_800F2BD4_ovl07(u8* p) {
    u16 t;

    if (p[0x87] == 0) {
        t = *(u16*)(p + 0x88);
        if (t < 60) {
            p[6]++;
            return;
        }
        *(u16*)(p + 0x88) = t - 1;
    }
}

void func_800F2C18_ovl07(u8* o) {
    u16 t;

    move_object(o);
    animate_object(o);
    if (((s8*)o)[2] != 0) {
        *(s32*)(o + 0x24) = -*(s32*)(o + 0x24);
    } else {
        *(s32*)(o + 0x20) = -*(s32*)(o + 0x20);
    }
    t = *(u16*)(o + 0x88);
    if (t == 0) {
        if (((s8*)o)[2] != 0) {
            *(s32*)(o + 0x24) = -0x80000;
            *(s32*)(o + 0x20) = 0;
            o[0x47] = 0x5E;
            *(u16*)(o + 0xE) = *(u16*)(o + 0x8A);
        } else {
            if (o[0x86] != 0) {
                *(s32*)(o + 0x20) = -0x80000;
            } else {
                *(s32*)(o + 0x20) = 0x80000;
            }
            *(s32*)(o + 0x24) = 0;
            o[0x47] = 0x10;
            *(u16*)(o + 0xA) = *(u16*)(o + 0x8A);
        }
        o[6]++;
        return;
    }
    *(u16*)(o + 0x88) = t - 1;
}

extern s32 func_800326BC(Class5Obj* a0);
extern s32 func_8003240C(Class5Obj* a0);
extern void func_8003258C(Class5Obj* a0);

void func_800F2CF8_ovl07(Class5Obj* a0) {
    PlayerObj* g;
    s16 gx;
    s16 x;

    D_8010108C_ovl07[(*(s8*)&a0->base.unk6)](a0);
    func_80033024(a0);
    func_800326BC(a0);
    g = &g_Player;
    if (g->unkF8 == 0) {
        gx = g->x_pos.i.hi;
        x = a0->base.x_pos.i.hi;
        if ((gx - x) >= 0 ? (gx - x) < 0x41 : (x - gx) < 0x41) {
            func_8003240C(a0);
        }
    }
    func_8003258C(a0);
}

void func_800F2DAC_ovl07(Class5Obj* obj) {
    obj->unk58 = D_800767E0;
    if (*(s8*)&obj->unk66 > 0) {
        set_animation(obj, 9);
        obj->unk54.p = D_80101028_ovl07;
        obj->unk68 = D_80101014_ovl07;
    } else {
        set_animation(obj, 10);
        obj->unk54.p = D_8010102C_ovl07;
        obj->unk68 = D_80101018_ovl07;
    }
    *(u32*)&obj->unk50 = 0;
    obj->base.unk6++;
}

void func_800F2E30_ovl07(Class5Obj* obj) {
    s8* p = obj->ext.class5_ovl07_6.unk7C;

    if (p[5] == 4) {
        if (p[6] < 2) {
            animate_object(obj);
            obj->unk54.w = 0;
            *(s32*)&obj->unk68 = 0;
        } else if (p[6] != 3) {
            obj->base.unk6++;
        }
    }
}

void func_800F2EA8_ovl07(Class5Obj* obj) {
    if (*(u16*)(((u8*)obj->ext.class5_ovl07_6.unk7C) + 0x88) == 0) {
        if (*(s8*)&obj->unk66 > 0) {
            set_animation(obj, 0xD);
        } else {
            set_animation(obj, 0xE);
        }
        play_sound(0, 0x11, obj);
        obj->base.unk6++;
    }
}

extern u8* func_8002D078();

void func_800F2F2C_ovl07(Class5Obj* obj) {
    u8* child;

    animate_object(obj);
    if (obj->unk45 != 0) {
        obj->unk50 = D_80101028_ovl07;
        child = func_8002D078();
        if (child != 0) {
            child[0] = 1;
            child[1] = 0x37;
            if (*(s8*)&obj->unk66 > 0) {
                child[2] = 1;
            } else {
                child[2] = 2;
            }
            child[0x14] = g_Player.bg_offset;
            *(u8**)(child + 0x7C) = obj;
            *(u16*)(child + 0xA) = obj->base.x_pos.u.hi;
            *(u16*)(child + 0xE) = obj->base.y_pos.u.hi;
        }
        obj->base.unk6 = 0;
    }
}

#define D_8007BD4C D_80101060_ovl07

#define func_800532E0 func_800F2FCC_ovl07
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F3008_ovl07(u8* obj) {
    if (obj[0x85] != 0) {
        *(s16*)(obj + 0xA0) = 0;
        obj[0x83] = 0x40;
        obj[5] = 2;
        obj[6] = 0;
        return;
    }
    animate_object(obj);
    if (obj[0x82] != 0) {
        *(s16*)(obj + 0xA0) += 1;
        if (*(s16*)(obj + 0xA0) >= D_80101030_ovl07.h[g_Player.character]) {
            obj[5] = 3;
            obj[6] = 0;
            *(s16*)(obj + 0xA0) = 0;
        }
    }
}

extern s32 func_8002B5B4(s32);

void func_800F30AC_ovl07(Class5Obj* o) {
    u32* t;
    s32 a;
    s32 b;
    QByte v; // !FAKE: one-byte struct keeps the QImode zero test (C0279)

    o->base.active = 0x41;
    o->base.unk4++;
    o->unk14 = g_Player.bg_offset;
    o->unk40 = D_80098118[func_8002B5B4(0x8C)] >> 7;
    a = func_8002B5B4(0x8C);
    t = D_1F800020.u32s;
    o->unk3C = (s32)t + t[a];
    a = func_8002B5B4(0x8C);
    b = func_8002B5B4(0x8C);
    o->unk42 = ((a * 4 + 0x18) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
    o->unk15 = 0;
    o->unk5C = 0;
    o->unk61 = 0;
    o->unk60 = 0;
    o->unk16 = 6;
    o->unk68 = &D_801010D4_ovl07;
    o->unk30 = &D_801010CC_ovl07;
    v.b = (*(u8*)&o->base.unk2);
    o->unk47 = v.b;
    if ((s8)v.b == 0) {
        D_800D1C26 = 0;
    }
    set_animation(o, 0);
}
