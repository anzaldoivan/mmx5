#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/movement.h"
#include "mmx5/sound.h"
#include "mmx5/ovl38.h"
#include "mmx5/system.h"
#include "mmx5/ovl01.h"
#include "mmx5/ovl09.h"

#define func_800F3E90_ovl26 func_800FB9B4_ovl38
#include "shared/ovl26/func_800F3E90_ovl26.c"
#undef func_800F3E90_ovl26

extern u8* alloc_class3_slot(void);

void func_800FB9EC_ovl38(MainObj* a) {
    EffectObj* p;

    if (g_Player.action == 0x14) {
        p = alloc_class3_slot();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0x18;
            *(u8**)(D_1F80004C.bytes + 0x80) = p;
        }
        set_animation(a, 0);
        a->base.unk6++;
    }
}

extern s32 func_80024548(s32);

void func_800FBA68_ovl38(u8* obj) {
    u8* child;
    u8* t;
    u8* g;
    s32 k;
    s32 n;

    child = *(u8**)(D_1F80004C.bytes + 0x80);
    if (*(signed char*)child == 0) {
        t = D_1F80009C;
        *(u8**)(obj + 0x3C) = t + *(s32*)t;
        g = g_playthrough_state.u;
        g[0x24] = 1;
        g[0x25] = 1;
        *(u8**)(g + 0x20) = obj;
        g[0xA2] = 0x40;
        func_80024548(1);
        n = obj[6];
        obj[0x15] = 0;
        k = 0x1268;
        *(s16*)(obj + 0xA) = k;
        k = 0x7C0;
        obj[3] = 1;
        *(s16*)(obj + 0xE) = k;
        n++;
        obj[6] = n;
    }
}

void func_800FBB10_ovl38(u8* obj) {
    if (*(s8*)(obj + 0x45) != 0) {
        *(s16*)(obj + 0x7C) = 0x1E;
        *(s32*)(obj + 0x24) = -0x8000;
        obj[6]++;
    }
    animate_object(obj);
}

void func_800FBB58_ovl38(u8* obj) {
    animate_object(obj);
    if (*(s16*)(obj + 0x7C) != 0) {
        *(s16*)(obj + 0x7C) -= 1;
    } else {
        apply_object_motion(obj);
    }
    ((s32(*)())func_8002FB58)(obj);
    if (obj[0x70] & 8) {
        obj[6]++;
    }
}

void func_800FBBC8_ovl38(u8* obj) {
    set_animation(obj, 1);
    open_message_box(0x48, 0xFF, g_playthrough_state.u[0x2E]);
    g_playthrough_state.u[0x2E] = 1;
    obj[6]++;
}

#include "shared/ovl38/func_800FBC24_ovl38.c"

extern s32 func_80044DE0();

void func_800FBC68_ovl38(u8* arg0) {
    if (func_80044DE0() == 0) {
        set_animation(arg0, 1);
        arg0[6]++;
    }
}

extern void func_800FCD04_ovl38(u8* obj, s32 arg1);

void func_800FBCAC_ovl38(u8* obj) {
    u8* scr;

    animate_object(obj);
    if (*(s8*)(obj + 0x45) == 1) {
        *(s16*)(D_1F80004C.bytes + 0x84) = 0;
        func_800FCD04_ovl38(obj, 0);
        play_sound(2, 0xA2, obj);
    } else {
        scr = D_1F80004C.bytes;
        if (*(s16*)(scr + 0x84) == 1) {
            *(s16*)(scr + 0x84) = 0;
            *(s16*)(obj + 0x7C) = 2;
            obj[6]++;
        }
    }
}

void func_800FBD40_ovl38(MainObj* obj) {
    animate_object(obj);
    if (--obj->ext.main_ovl27_1.unk7C == 0) {
        play_sound(0, 0xE, 0);
        obj->ext.main_ovl27_1.unk7C = 2;
    }
    if ((s8)++obj->unk5C >= g_boss_bar_size) {
        ((s32(*)())func_8003D2C4)();
        obj->base.unk6++;
    }
}

void func_800FBDD4_ovl38(u8* obj) {
    animate_object(obj);
    D_1F80004C.bytes[0x8D] = 1;
    obj[5] = 3;
    obj[6] = 0;
}

#define D_800FC6A4_ovl01 D_800FD908_ovl38

#define func_800F060C_ovl01 func_800FBE14_ovl38
#define func_800F074C_ovl01 animate_object
#include "shared/ovl01/func_800F060C_ovl01.c"
#undef func_800F060C_ovl01
#undef func_800F074C_ovl01
#undef D_800FC6A4_ovl01

void func_800FBE60_ovl38(u8* arg0) {
    set_animation(arg0, 3);
    *(u8**)(arg0 + 0x50) = D_800FD574_ovl38;
    *(u8**)(arg0 + 0x54) = D_800FD578_ovl38;
    *(u8**)(arg0 + 0x68) = D_800FD57C_ovl38;
    arg0[6]++;
}

extern void func_800FAC40_ovl38(void);

void func_800FBEB8_ovl38(u8* a0) {
    u8* g = D_1F80004C.bytes;
    s16 x;
    s16 y;

    if (++*(s16*)(g + 0x84) >= 0x32) {
        func_800FAC40_ovl38();
        return;
    }
    x = *(s16*)(a0 + 0xE);
    y = g_Player.y_pos.i.hi;
    if (((x - y) < 0 ? (y - x) : (x - y)) >= 0x30) {
        a0[5] = 5;
        a0[6] = 0;
    }
}

#define D_800FA778_ovl09 D_800FD910_ovl38

#define func_800EF37C_ovl09 func_800FBF50_ovl38
#include "shared/mains/func_800EF37C_ovl09.c"
#undef func_800EF37C_ovl09
#undef D_800FA778_ovl09

void func_800FBF98_ovl38(u8* arg0) {
    func_800FCAA0_ovl38(arg0);
    *(u8**)(arg0 + 0x50) = D_800FD574_ovl38;
    *(u8**)(arg0 + 0x54) = D_800FD578_ovl38;
    *(u8**)(arg0 + 0x68) = D_800FD57C_ovl38;
    if (arg0[0x15] == 0) {
        if (*(s16*)(arg0 + 0xA) < 0x11A0) {
            set_animation(arg0, 3);
            arg0[6] = 3;
            return;
        }
    } else if (*(s16*)(arg0 + 0xA) > 0x1280) {
        set_animation(arg0, 3);
        arg0[6] = 3;
        return;
    }
    set_animation(arg0, 4);
    arg0[6]++;
}

void func_800FC048_ovl38(u8* p) {
    if (*(s8*)(p + 0x45) != 0) {
        *(u8**)(p + 0x50) = D_800FD580_ovl38;
        *(u8**)(p + 0x54) = D_800FD584_ovl38;
        *(u8**)(p + 0x68) = D_800FD588_ovl38;
        if (p[0x15] == 0) {
            *(s32*)(p + 0x20) = -0x28000;
        } else {
            *(s32*)(p + 0x20) = 0x28000;
        }
        *(s32*)(p + 0x28) = 0x3200;
        *(s32*)(p + 0x24) = 0;
        *(s32*)(p + 0x2C) = 0;
        *(s16*)(p + 0x7C) = 8;
        play_sound(2, 0xA1, p);
        p[6]++;
    }
}

extern void func_800FCC24_ovl38(u8* obj, s32 state);
extern void func_800FCE6C_ovl38(u8* a0);

void func_800FC0E8_ovl38(u8* arg0) {
    u8 t = arg0[0x15];

    if ((t == 0 && (arg0[0x70] & 2)) || (t == 0x40 && (arg0[0x70] & 1))) {
        set_animation(arg0, 3);
        *(u8**)(arg0 + 0x50) = D_800FD574_ovl38;
        *(u8**)(arg0 + 0x54) = D_800FD578_ovl38;
        *(u8**)(arg0 + 0x68) = D_800FD57C_ovl38;
        arg0[6]++;
        return;
    }
    if (--*(s16*)(arg0 + 0x7C) == 0) {
        *(s16*)(arg0 + 0x7C) = 8;
        func_800FCC24_ovl38(arg0, 4);
    }
    func_800FCE6C_ovl38(arg0);
}

extern void func_800FAC40_ovl38();
#define D_800EEBA0_ovl00 func_800FC1BC_ovl38
#define func_8002D720 func_800FAC40_ovl38
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/ovl38/func_800FC1DC_ovl38.c"

void func_800FC240_ovl38(u8* obj) {
    if (obj[0x70] & 8) {
        if (D_1F80004C.bytes[0x91] == 0 &&
            ((signed char*)obj)[0x5C] <= g_boss_bar_size / 2 &&
            (random_byte() & 1)) {
            obj[5] = 9;
        } else {
            obj[5] = 3;
        }
        obj[6] = 0;
    } else {
        apply_object_motion(obj);
    }
}

#define D_800FD920_ovl38 D_800FD930_ovl38

#define func_800FC1DC_ovl38 func_800FC2E8_ovl38
#include "shared/ovl38/func_800FC1DC_ovl38.c"
#undef func_800FC1DC_ovl38
#undef D_800FD920_ovl38

#define D_800FC6A4_ovl01 D_800FD938_ovl38

#define func_800F060C_ovl01 func_800FC34C_ovl38
#define func_800F074C_ovl01 animate_object
#include "shared/ovl01/func_800F060C_ovl01.c"
#undef func_800F060C_ovl01
#undef func_800F074C_ovl01
#undef D_800FC6A4_ovl01

void func_800FC398_ovl38(u8* arg0) {
    set_animation(arg0, 9);
    *(u8**)(arg0 + 0x50) = D_800FD574_ovl38;
    *(u8**)(arg0 + 0x54) = D_800FD578_ovl38;
    *(u8**)(arg0 + 0x68) = D_800FD57C_ovl38;
    func_800FCAA0_ovl38(arg0);
    arg0[6]++;
}

extern void func_800FCB74_ovl38(MainObj* arg0, u8 arg1);

void func_800FC3F8_ovl38(MainObj* arg0) {
    s32 state = arg0->unk45;

    if (state == 1) {
        D_1F80004C.bytes[0x92] = state;
        func_800FCB74_ovl38(arg0, 0);
        play_sound(2, 0x9F, arg0);
        state = 0x32;
        arg0->ext.main_ovl38_1.unk7C = state;
    } else if (state == 2) {
        set_animation(arg0, 9);
        func_800FCAA0_ovl38(arg0);
        arg0->base.unk6++;
    }
}

extern void func_800FCB74_ovl38(MainObj* arg0, u8 arg1);

void func_800FC484_ovl38(MainObj* arg0) {
    s32 state = arg0->unk45;

    if (state == 1) {
        func_800FCB74_ovl38(arg0, 1);
        play_sound(2, 0x9F, arg0);
        state = 0x32;
        arg0->ext.main_ovl38_1.unk7C = state;
    } else if (state == 2) {
        set_animation(arg0, 9);
        func_800FCAA0_ovl38(arg0);
        arg0->base.unk6++;
    }
}

extern void func_800FCB74_ovl38(MainObj* arg0, u8 arg1);

void func_800FC504_ovl38(MainObj* arg0) {
    s8 state = arg0->unk45;

    if (state == 1) {
        func_800FCB74_ovl38(arg0, 0);
        func_800FCB74_ovl38(arg0, 2);
        play_sound(2, 0x9F, arg0);
    } else if (state == 2) {
        set_animation((u8*)arg0, 3);
        arg0->base.unk6++;
    }
}

/* Standalone twin of func_800F28B4_ovl00: flag byte 0x92. */

#define G D_1F80004C.bytes
void func_800FAC40_ovl38(void);

void func_800FC580_ovl38(void) {
    if (G[0x92] == 0) {
        func_800FAC40_ovl38();
    }
}
#undef G

void func_800FC5BC_ovl38(u8* obj) {
    animate_object(obj);
    D_800FD94C_ovl38[*(s8*)(obj + 6)](obj);
    if (obj[0x47] == 0x2E) {
        *(u8**)(obj + 0x50) = 0;
        *(u8**)(obj + 0x54) = 0;
    } else {
        *(u8**)(obj + 0x50) = D_800FD574_ovl38;
        *(u8**)(obj + 0x54) = D_800FD578_ovl38;
    }
}

void func_800FC634_ovl38(u8* arg0) {
    set_animation(arg0, 0x14);
    play_sound(2, 0xA3, arg0);
    *(u8**)(arg0 + 0x50) = D_800FD574_ovl38;
    *(u8**)(arg0 + 0x54) = D_800FD578_ovl38;
    *(u8**)(arg0 + 0x68) = D_800FD57C_ovl38;
    func_800FCAA0_ovl38(arg0);
    arg0[6]++;
}

void func_800FC6A4_ovl38(u8* obj) {
    if ((s8)obj[0x45] == 1) {
        set_animation(obj, 0x17);
        *(s16*)(D_1F80004C.bytes + 0x88) = *(s16*)(obj + 0xA);
        *(s16*)(D_1F80004C.bytes + 0x8A) = *(s16*)(obj + 0xE);
        *(s16*)(obj + 0xA) = 0x1288;
        *(s16*)(obj + 0xE) = 0x7E0;
        obj[0x15] = 0;
        obj[6]++;
    }
}

void func_800FC724_ovl38(u8* obj) {
    if ((s8)obj[0x45] == 2) {
        play_sound(2, 0xA3, obj);
    } else if ((s8)obj[0x45] == 1) {
        set_animation(obj, 0xE);
        *(s16*)(obj + 0x7C) = 0x32;
        *(s16*)(obj + 0x7E) = random_byte() & 3;
        *(s16*)(D_1F80004C.bytes + 0x86) = 0;
        obj[6] = 4;
    }
}

void func_800FC7A4_ovl38(u8* obj) {
    if (--*(s16*)(obj + 0x7C) == 0) {
        set_animation(obj, 0xE);
        *(s16*)(obj + 0x7C) = 50;
        obj[6]++;
    }
}

void func_800FC7FC_ovl38(u8* obj) {
    if (--*(s16*)(obj + 0x7C) == 0) {
        set_animation(obj, 0x16);
        play_sound(2, 0xA3, obj);
        obj[6]++;
    }
}

void func_800FC860_ovl38(u8* obj) {
    if (((s8*)obj)[0x45] == 1) {
        set_animation(obj, 0x15);
        *(u16*)(obj + 0xA) = *(u16*)(D_1F80004C.bytes + 0x88);
        *(u16*)(obj + 0xE) = *(u16*)(D_1F80004C.bytes + 0x8A);
        obj[6]++;
        func_800FCAA0_ovl38(obj);
    }
}

void func_800FC8D0_ovl38(u8* obj) {
    s8 v = *(s8*)(obj + 0x45);

    if (v == 2) {
        play_sound(2, 0xA3, obj);
    } else if (v == 1) {
        set_animation(obj, 3);
        obj[5] = 3;
        obj[6] = 0;
    }
}

#define D_800FD920_ovl38 D_800FD96C_ovl38

#define func_800FC1DC_ovl38 func_800FC934_ovl38
#include "shared/ovl38/func_800FC1DC_ovl38.c"
#undef func_800FC1DC_ovl38
#undef D_800FD920_ovl38

void func_800FC998_ovl38(u8* arg0) {
    set_animation(arg0, 0xD);
    *(u8**)(arg0 + 0x50) = D_800FD574_ovl38;
    *(u8**)(arg0 + 0x54) = D_800FD578_ovl38;
    *(u8**)(arg0 + 0x68) = D_800FD57C_ovl38;
    arg0[6]++;
}

extern void func_800FCAE0_ovl38(u8* a0, u8 a1);

void func_800FC9F0_ovl38(u8* a0) {
    if (((s8*)a0)[0x45] != 0) {
        play_sound(2, 0x9E, a0);
        D_1F80004C.bytes[0x91] = 7;
        func_800FCAE0_ovl38(a0, 1);
        func_800FCAE0_ovl38(a0, 2);
        func_800FCAE0_ovl38(a0, 3);
        *(s16*)(a0 + 0x7C) = 0x5A;
        a0[6]++;
    }
}

/* Adapted from mmx6 @c1c892d src/shared/rock_03/func_800EA910.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/mains/main_57_frost_walrus.c:frost_walrus_blizzard_finish, AGPL-3.0; proven shared with X6 by exact signature ab19d9ae77b7 (see THIRD_PARTY.md). */

void func_800FCA74_ovl38(X4_Obj* self) {
    if (--self->unk7C == 0) {
        self->unk5 = 3;
        self->unk6 = 0;
    }
}
