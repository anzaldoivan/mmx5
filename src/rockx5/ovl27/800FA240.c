#include "types.h"
#include "mmx5/system.h"
#include "addr.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "include_asm.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/ovl27.h"

void func_800FA240_ovl27(MainObj* arg0) {
    arg0->ext.main_ovl27_2.unk7C = 0x28;
    arg0->base.unk6++;
}

void func_800FA258_ovl27(u8* arg0) {
    s16 t;

    t = --*(s16*)(arg0 + 0x7C);
    if (t == -1) {
        D_1F80004C.bytes[0x88] = 1;
        D_1F80004C.bytes[0x8B] = (u32)random_byte() % 3 + 1;
        arg0[6]++;
    }
}

void func_800FA2F0_ovl27(Class5Obj* arg0) {
    arg0->base.unk5 = 4;
    arg0->base.unk6 = 0;
}

#define D_8007BD4C D_800FDAD4_ovl27

#define func_800532E0 func_800FA300_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800FB270_ovl27(MainObj* arg0, u8 arg1);

void func_800FA33C_ovl27(MainObj* arg0) {
    D_1F80004C.bytes[0x8A] = 0;
    func_800FB270_ovl27(arg0, 0);
    func_800FB270_ovl27(arg0, 1);
    ((u8*)arg0)[6]++;
}

void func_800FA388_ovl27(u8* arg0) {
    u8* p = D_1F80004C.bytes;
    u8 s = p[0x8A];

    if (s == 1) {
        arg0[5] = 3;
        arg0[6] = 0;
    } else if (s == 2) {
        p[0x88] = 1;
        arg0[6]++;
    }
}

#include "shared/ovl27/func_800FA3D8_ovl27.c"
#include "mmx5/ovl27.h"

void func_800FA3E8_ovl27(u8* arg0) {
    u8* p = *(u8**)(D_1F80004C.bytes + 0x80);

    if ((u32)(p[0x89] - 1) < 2) {
        u8 v = p[0x87];
        *(s16*)(arg0 + 0x7E) = 0x2A8;
        arg0[5] = 4;
        arg0[6] = 0;
        arg0[0x5C] = v;
    }
}

void func_800FA438_ovl27(u8* obj) {
    if ((*(u8**)(D_1F80004C.bytes + 0x80))[0x89] == 1) {
        if (--*(s16*)(obj + 0x7E) == 0) {
            set_animation(obj, 0x13);
            play_sound(2, 0x66, obj);
            *(s32*)(obj + 0x20) = 0;
            *(s32*)(obj + 0x24) = 0;
            obj[5] = 5;
            obj[6] = 0;
            return;
        }
    }
    D_800FDB04_ovl27[((s8*)obj)[6]](obj);
}

void func_800FA4E8_ovl27(u8* obj) {
    set_animation(obj, 0x13);
    *(u8**)(obj + 0x68) = D_800FD700_ovl27;
    *(u8**)(obj + 0x50) = D_800FD708_ovl27;
    *(u8**)(obj + 0x54) = D_800FD704_ovl27;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s16*)(obj + 0x7C) = 0x50;
    obj[6]++;
}

/* func_800FA550_ovl27: hub match, decompdecomp workspace 814f8ac71 */

void func_800FA550_ovl27(u8* obj) {
    if (*(s32*)(obj + 0x24) > 0) {
        if (g_Player.y_pos.i.hi < *(s16*)(obj + 0xE)) {
            goto done; // !FAKE: goto kept for the matching branch layout
        }
    } else if (g_Player.y_pos.i.hi > *(s16*)(obj + 0xE)) {
        goto done; // !FAKE: goto kept for the matching branch layout
    }
    *(s16*)(obj + 0x7C) = 0x50;
    obj[6]++;
    return;
done:
    move_object(obj);
}

void func_800FA5C0_ovl27(u8* obj) {
    s16 t;

    t = --*(s16*)(obj + 0x7C);
    if (t == 0) {
        set_animation(obj, 0x19);
        *(s32*)(obj + 0x24) = 0;
        if (g_Player.x_pos.i.hi < *(s16*)(obj + 0xA)) {
            play_sound(2, 0x66, obj);
            *(s32*)(obj + 0x20) = -0x20000;
            obj[6]++;
        } else {
            play_sound(2, 0x66, obj);
            *(s32*)(obj + 0x20) = 0x20000;
            obj[6]++;
        }
    }
}

void func_800FA65C_ovl27(u8* a0) {
    s32 hit;

    if (*(s32*)(a0 + 0x20) > 0) {
        hit = a0[0x70] & 1;
    } else {
        hit = a0[0x70] & 2;
    }
    if (hit) {
        *(s32*)(a0 + 0x20) = 0;
        *(s32*)(a0 + 0x24) = 0;
        *(s16*)(a0 + 0x7C) = 0x50;
        a0[6] = 1;
    } else {
        move_object(a0);
    }
}

#define D_8007BD4C D_800FDB18_ovl27

#define func_800532E0 func_800FA6C4_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800FA700_ovl27(u8* obj) {
    (*(u8**)(D_1F80004C.bytes + 0x80))[0x89] = 0;
    play_sound(2, 0x67, obj);
    set_animation(obj, 0x12);
    *(s32*)(obj + 0x68) = 0;
    *(s32*)(obj + 0x50) = 0;
    *(s32*)(obj + 0x54) = 0;
    obj[5] = 3;
    obj[6] = 0;
}

#define D_8007BD4C D_800FDB20_ovl27

#define func_800532E0 func_800FA764_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

extern void func_800FAE20_ovl27(u8* obj, s32 arg);

void func_800FA7A0_ovl27(u8* obj) {
    if (--*(s16*)(obj + 0x7C) == 0) {
        set_animation(obj, 8);
        D_1F80004C.bytes[0x8A] = 1;
        func_800FAE20_ovl27(obj, 0x400);
        func_800FAE20_ovl27(obj, 0xC00);
        *(s16*)(obj + 0x7C) = 60;
        *(s16*)(obj + 0x7E) = 3;
        obj[6]++;
    }
}

extern void func_800FAE20_ovl27(u8* obj, s32 angle);

void func_800FA828_ovl27(u8* obj) {
    if (--*(s16*)(obj + 0x7E) == 0) {
        func_800FAE20_ovl27(obj, 0x400);
        func_800FAE20_ovl27(obj, 0xC00);
        *(s16*)(obj + 0x7E) = 3;
    }
    if (--*(s16*)(obj + 0x7C) == 0) {
        *(s16*)(obj + 0x7C) = 0;
        *(s16*)(obj + 0x7E) = 4;
        obj[6]++;
    }
}

extern void func_800FAE20_ovl27(u8* obj, s32 angle);

void func_800FA8B0_ovl27(u8* obj) {
    s16 a;

    if (--*(s16*)(obj + 0x7E) == 0) {
        *(s16*)(obj + 0x7E) = 4;
        func_800FAE20_ovl27(obj, (*(s16*)(obj + 0x7C) + 0x400) & 0xFFF);
        func_800FAE20_ovl27(obj, (*(s16*)(obj + 0x7C) + 0xC00) & 0xFFF);
        a = *(s16*)(obj + 0x7C);
        if (__builtin_abs(a) >= 0x1000) {
            D_1F80004C.bytes[0x8A] = 0;
            set_animation(obj, 5);
            obj[6]++;
        } else if (D_1F80004C.bytes[0x8B] != 0) {
            *(s16*)(obj + 0x7C) = *(u16*)(obj + 0x7C) + 0x2B;
        } else {
            *(s16*)(obj + 0x7C) = *(u16*)(obj + 0x7C) - 0x2B;
        }
    }
}

#include "shared/ovl27/func_800FA980_ovl27.c"

#define D_8007BD4C D_800FDB3C_ovl27

#define func_800532E0 func_800FA9C4_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800FAA00_ovl27(u8* a0) {
    if (*(s8*)(a0 + 0x45) == 2) {
        play_sound(2, 0x6B, a0);
    }
    if (*(s8*)(a0 + 0x45) == 1) {
        *(void**)(a0 + 0x50) = D_800FD6F4_ovl27;
        *(void**)(a0 + 0x54) = D_800FD6F0_ovl27;
        *(s32*)(a0 + 0x68) = 0;
        *(s16*)(a0 + 0x7C) = 0x28;
        a0[6]++;
    }
}

extern void func_800FAF38_ovl27(MainObj* arg0);

void func_800FAA7C_ovl27(u8* obj) {
    if (--*(s16*)(obj + 0x7C) == 0) {
        set_animation(obj, 0x11);
        D_1F80004C.bytes[0x8A] = 1;
        func_800FAF38_ovl27(obj);
        *(s16*)(obj + 0x7C) = 0x78;
        if (g_character != 0) {
            *(s16*)(obj + 0x7E) = 9;
        } else {
            *(s16*)(obj + 0x7E) = 5;
        }
        obj[6]++;
    }
}

extern void func_800FAF38_ovl27(MainObj* arg0);

void func_800FAB0C_ovl27(u8* obj) {
    if (--*(s16*)(obj + 0x7C) == 0) {
        D_1F80004C.bytes[0x8A] = 0;
        set_animation(obj, 0xF);
        obj[6]++;
    } else if (--*(s16*)(obj + 0x7E) == 0) {
        s16 t;
        func_800FAF38_ovl27(obj);
        t = 9;
        if (g_character == 0) {
            t = 5;
        }
        *(s16*)(obj + 0x7E) = t;
    }
}

#define func_800FA980_ovl27 func_800FABAC_ovl27
#include "shared/ovl27/func_800FA980_ovl27.c"
#undef func_800FA980_ovl27

#define D_8007BD4C D_800FDB4C_ovl27

#define func_800532E0 func_800FABF0_ovl27
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800FAC2C_ovl27(u8* arg0) {
    if (*(s8*)(arg0 + 0x45) == 2) {
        play_sound(2, 0x6B, arg0);
    }
    if (*(s8*)(arg0 + 0x45) == 1) {
        *(s32**)(arg0 + 0x50) = D_800FD6FC_ovl27;
        *(s32**)(arg0 + 0x54) = D_800FD6F8_ovl27;
        *(s32*)(arg0 + 0x68) = 0;
        *(s32*)(arg0 + 0x20) = 0;
        *(s32*)(arg0 + 0x24) = 0;
        *(s32*)(arg0 + 0x28) = 0;
        *(s32*)(arg0 + 0x2C) = 0;
        *(s16*)(arg0 + 0x7C) = 0x28;
        *(s16*)(arg0 + 0x7E) = 6;
        arg0[6]++;
    }
}

#define func_800FA980_ovl27 func_800FACC0_ovl27
#include "shared/ovl27/func_800FA980_ovl27.c"
#undef func_800FA980_ovl27

extern u8* func_8002C938();

void func_800FAD04_ovl27(u8* arg0, u8 arg1, s8 arg2) {
    s32 kind;
    u8* obj;

    kind = arg1;
    obj = func_8002C938();
    if (obj != 0) {
        obj[0] = 0x41;
        obj[1] = 0x3C;
        obj[2] = kind;
        obj[0x5C] = arg2;
        *(s32*)(obj + 0x10) = 0;
        *(u8**)(obj + 0x80) = arg0;
        *(u16*)(obj + 0x40) = *(u16*)(arg0 + 0x40);
        *(u16*)(obj + 0x42) = *(u16*)(arg0 + 0x42) & 0x7FFF;
        *(s32*)(obj + 0x3C) = *(s32*)(arg0 + 0x3C);
        *(s32*)(obj + 0x30) = *(s32*)(arg0 + 0x30);
        obj[0x14] = arg0[0x14];
        if (kind != 0) {
            if (kind < 4) {
                goto roll; // !FAKE: goto kept for the matching branch layout
            }
            if (kind == 4) {
                goto fixed; // !FAKE: goto kept for the matching branch layout
            }
            return;
        roll: // !FAKE: label kept for the matching branch layout
            if (random_byte() & 1) {
                *(s16*)(obj + 0xA) = 0x131B;
                *(s16*)(obj + 0xE) = 0x5B;
                obj[0x89] = 0;
            } else {
                *(s16*)(obj + 0xA) = 0x1365;
                *(s16*)(obj + 0xE) = 0x5B;
                obj[0x89] = 1;
            }
            return;
        fixed: // !FAKE: label kept for the matching branch layout
            *(s16*)(obj + 0xA) = 0x1340;
            *(s16*)(obj + 0xE) = 0x90;
        }
    }
}

extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800FAE20_ovl27(u8* arg0, s32 arg1) {
    u8* o;
    s32 t;

    o = func_8002D1A4();
    if (o != 0) {
        o[0] = 0x41;
        o[1] = 0x21;
        *(u8**)(o + 0x7C) = arg0;
        o[2] = 0;
        *(u16*)(o + 0xA) = *(u16*)(arg0 + 0xA);
        *(s16*)(o + 0x8) = 0;
        *(u16*)(o + 0xE) = *(u16*)(arg0 + 0xE);
        *(s16*)(o + 0xC) = 0;
        *(u16*)(o + 0x42) = *(u16*)(arg0 + 0x42) & 0x7FFF;
        *(s32*)(o + 0x30) = *(s32*)(arg0 + 0x30);
        *(s32*)(o + 0x3C) = *(s32*)(arg0 + 0x3C);
        *(u16*)(o + 0x40) = *(u16*)(arg0 + 0x40);
        o[0x14] = arg0[0x14];
        *(s32*)(o + 0x28) = 0;
        *(s32*)(o + 0x2C) = 0;
        *(s32*)(o + 0x20) = rcos(arg1) << 4;
        *(s32*)(o + 0x24) = rsin(arg1) << 4;
        t = *(s32*)(o + 0x20);
        if (t != 0) {
            *(s32*)(o + 0x20) = t << 3;
        } else {
            *(s32*)(o + 0x20) = 0;
        }
        if (*(s32*)(o + 0x24) != 0) {
            *(s32*)(o + 0x24) = *(s32*)(o + 0x24) << 3;
        } else {
            *(s32*)(o + 0x24) = 0;
        }
        play_sound(2, 0x65, arg0);
    }
}

void func_800FAF38_ovl27(MainObj* arg0) {
    MainObj* obj = func_8002D1A4(arg0);

    if (obj != 0) {
        obj->base.active = 0x41;
        obj->base.id = 0x21;
        obj->ext.main_35.unk7C = arg0;
        obj->base.unk2 = 1;
        obj->base.x_pos.i.hi = arg0->base.x_pos.i.hi;
        obj->base.x_pos.i.lo = 0;
        obj->base.y_pos.i.hi = arg0->base.y_pos.i.hi;
        obj->base.y_pos.i.lo = 0;
        obj->unk42 = arg0->unk42 & 0x7FFF;
        obj->animation_table = (s32)arg0->animation_table;
        obj->unk3C = arg0->unk3C;
        obj->unk40 = (s16)arg0->unk40;
        obj->unk14 = arg0->unk14;
        play_sound(2, 0x65, arg0);
    }
}

void func_800FAFE0_ovl27(u8* arg0, s32 arg1) {
    u8* p;
    u8* obj;
    u8 type;
    u8 b;

    type = arg1;
    obj = *(u8**)(arg0 + 0x7C);
    if (g_boss_bar_size / 2 >= *(s8*)(obj + 0x5C)) {
        p = func_8002D1A4(obj, *(s8*)(obj + 0x5C));
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x21;
            obj = *(u8**)(arg0 + 0x7C);
            p[2] = type;
            *(u8**)(p + 0x7C) = obj;
            *(s16*)(p + 0x42) = *(u16*)(arg0 + 0x42) & 0x7FFF;
            *(s32*)(p + 0x30) = *(s32*)(arg0 + 0x30);
            *(s32*)(p + 0x3C) = *(s32*)(arg0 + 0x3C);
            *(s16*)(p + 0x40) = *(s16*)(arg0 + 0x40);
            b = arg0[0x14];
            *(s16*)(p + 0x8) = 0;
            *(s16*)(p + 0xC) = 0;
            p[0x14] = b;
            if (type == 2) {
                *(s16*)(p + 0xA) = *(s16*)(arg0 + 0xA) + 0x30;
            } else {
                *(s16*)(p + 0xA) = *(s16*)(arg0 + 0xA) - 0x30;
            }
            if (random_byte(b) & 1) {
                *(s16*)(p + 0xE) = *(s16*)(arg0 + 0xE) - 0x28;
            } else {
                *(s16*)(p + 0xE) = *(s16*)(arg0 + 0xE) + 0x28;
            }
        }
    }
}

void func_800FB104_ovl27(MainObj* arg0, s16 arg1, s16 arg2) {
    MainObj* obj = func_8002D1A4();

    if (obj != 0) {
        obj->base.active = 0x41;
        obj->base.id = 0x21;
        obj->ext.main_35.unk7C = arg0->ext.main_35.unk7C;
        obj->base.unk2 = 4;
        obj->unk42 = arg0->unk42 & 0x7FFF;
        obj->animation_table = (s32)arg0->animation_table;
        obj->unk3C = arg0->unk3C;
        obj->unk40 = (s16)arg0->unk40;
        obj->unk14 = arg0->unk14;
        obj->base.x_pos.i.lo = 0;
        obj->base.y_pos.i.lo = 0;
        obj->base.x_pos.i.hi = arg1;
        obj->base.y_pos.i.hi = arg2;
    }
}

extern X4_Obj* find_free_visual_obj(void);

void func_800FB1BC_ovl27(X4_Obj* e, u8 arg1) {
    X4_Obj* o;

    o = find_free_visual_obj();
    if (o != 0) {
        o->active = 0x41;
        o->id = 0xA;
        o->unk2 = arg1;
        o->unk15 = e->unk15;
        o->unk40 = e->unk40;
        o->unk42 = e->unk42 & 0x7FFF;
        o->animation_table = e->animation_table;
        o->unk3C = e->unk3C;
        o->bg_offset = e->bg_offset;
        o->x_pos.i.hi = e->x_pos.i.hi;
        o->x_pos.i.lo = 0;
        o->y_pos.i.hi = e->y_pos.i.hi;
        o->y_pos.i.lo = 0;
        o->unk50 = e;
    }
}

extern u8* func_8002D210();

void func_800FB270_ovl27(MainObj* arg0, u8 arg1) {
    MainObj* obj = (MainObj*)func_8002D210();

    if (obj != 0) {
        obj->base.active = 0x41;
        obj->base.id = 0x19;
        obj->base.unk2 = arg1;
        *(s32*)&obj->base.x_pos.i.lo = 0;
        *(s32*)&obj->base.y_pos.i.lo = 0;
        obj->ext.main_35.unk7C = arg0;
        obj->unk42 = arg0->unk42 & 0x7FFF;
        obj->animation_table = (s32)arg0->animation_table;
        obj->unk3C = arg0->unk3C;
        obj->unk40 = (s16)arg0->unk40;
        obj->unk14 = arg0->unk14;
    }
}

extern u8* func_8002D210();

void func_800FB308_ovl27(u8* o, u8 arg1) {
    u8* c;

    c = func_8002D210();
    if (c != 0) {
        c[0] = 0x41;
        c[1] = 0x19;
        c[2] = arg1;
        *(s32*)(c + 0x8) = *(s32*)(o + 0x8);
        *(s32*)(c + 0xC) = *(s32*)(o + 0xC);
        *(u8**)(c + 0x7C) = o;
        c[0x14] = o[0x14];
    }
}

void func_800FB378_ovl27(u8* self) {
    s8 v = ((s8*)self)[2];

    if (v == 0) {
        self[5] = D_1F80004C.bytes[0x8D];
    } else if (v >= 0) {
        if (v < 5) {
            self[5] = D_1F80004C.bytes[0x8C];
        }
    }
}

extern s32 func_8004FC64(u8* a0);

void func_800FB3D0_ovl27(u8* o) {
    ((void (*)(u8*))D_800FDBA4_ovl27[*(s8*)(o + 6)])(o);
    damage_player(o);
    if (func_80031DD0(o) < 0) {
        func_8004FD24(o);
        goto inc; // !FAKE: goto kept for the matching branch layout
    }
    if (o[2] < 2) {
        if (*(s16*)(o + 0x88) == 0) {
            if (o[0x70] != 0 || (((s32(*)())func_8002F8FC)(o), o[0x70] != 0)) {
                func_8004FC64(o);
                o[4]++;
                return;
            }
        } else {
            *(s16*)(o + 0x88) = *(s16*)(o + 0x88) - 1;
        }
    }
    if (is_off_screen(o, 0x20, 0x20) == 1) {
    inc: // !FAKE: label kept for the matching branch layout
        o[4]++;
    }
}

#define D_800EEBA0_ovl00 func_800FB4D4_ovl27
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
