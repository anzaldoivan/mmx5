#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl18.h"

#define D_800EFA68_ovl21 D_800F7F7C_ovl18

#define func_800EF26C_ovl21 func_800F5864_ovl18
#include "shared/class4/func_800EF26C_ovl21.c"
#undef func_800EF26C_ovl21
#undef D_800EFA68_ovl21

extern void func_80032F70(Class5Obj*);
extern s32 func_800326BC(Class5Obj*);
extern s32 func_8003240C(Class5Obj*);
extern void func_8003258C(Class5Obj*);

void func_800F58B0_ovl18(Class5Obj* arg0) {
    func_80032F70(arg0);
    func_80033024(arg0);
    func_800326BC(arg0);
    D_800F7F88_ovl18[*(s8*)&arg0->base.unk6](arg0);
    if (*(s8*)&arg0->base.unk6 >= 2) {
        is_on_screen(arg0);
    }
    func_8003240C(arg0);
    func_8003258C(arg0);
    if (arg0->unk70 & 8) {
        arg0->unk67 = 0;
    } else {
        s32 v = arg0->unk24;
        if (v < 0) {
            v = -1;
        } else {
            v = 1;
        }
        arg0->unk67 = v;
    }
    func_8002FB58(arg0);
}

#define D_800EEBA0_ovl00 func_800F5970_ovl18
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F5990_ovl18(Class5Obj* a0) {
    s32 y = g_Player.x_pos.i.hi;
    s32 x = a0->base.x_pos.i.hi;
    if ((((y - x) < 0) ? (x - y) : (y - x)) < 0xB1) {
        a0->ext.class5_1B.unk7C = 0x3C;
        a0->base.unk6++;
    }
}

void func_800F59E8_ovl18(Class5Obj* obj) {
    if (--obj->ext.class5_1B.unk7C == 0) {
        play_sound(5, 0x1F, obj);
        set_animation(obj, 1);
        obj->base.unk6++;
    }
}

void func_800F5A4C_ovl18(Class5Obj* obj) {
    animate_object(obj);
    if (obj->unk45 == 1) {
        obj->unk68 = D_800F7F74_ovl18;
        obj->unk54.p = D_800F7F78_ovl18;
        obj->ext.class5_1B.unk7C = 0x96;
        obj->base.unk6++;
    }
}

void func_800F5AA8_ovl18(Class5Obj* o) {
    animate_object(o);
    if (--o->ext.class5_1B.unk7C == 0) {
        set_animation(o, 2);
        *(s32*)&o->unk68 = 0;
        o->unk54.w = 0;
        o->base.unk6++;
    }
}

void func_800F5B04_ovl18(Class5Obj* arg0) {
    animate_object();
    if (arg0->unk45 == 1) {
        arg0->base.on_screen = 0;
        arg0->base.unk6 = 0;
    }
}
