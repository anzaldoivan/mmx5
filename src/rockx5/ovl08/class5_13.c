#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/ovl08.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_800F3FD4_ovl08

#define func_800EEA80_ovl05 func_800F2C78_ovl08
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F2CB4_ovl08(Class5Obj* obj) {
    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    animate_object(obj);
    func_8002D9EC(obj, 0x80, 0x80);
    D_800F3FE0_ovl08[*(s8*)&obj->base.unk5](obj);
}

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F2D1C_ovl08
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern s32 func_8003240C(Class5Obj* a0);
extern void func_8003258C(Class5Obj* a0);

void func_800F2D3C_ovl08(Class5Obj* a0) {
    s8 state = (*(s8*)&a0->base.unk6);
    s8 r;

    if (state == 0) {
        a0->base.unk6++;
        return;
    }
    if (state == 1) {
        r = func_80031DD0(a0);
        if (r < 0) {
            a0->base.unk5 = state;
            a0->base.unk6 = 0;
            return;
        }
        if (r > 0) {
            a0->unk42 |= 0x8000;
        } else {
            a0->unk42 &= 0x7FFF;
        }
        ((void (*)())func_80033024)(a0);
        if (g_Player.unkF8 == 0) {
            func_8003240C(a0);
        }
        func_8003258C(a0);
    }
}

#define D_8007BD4C D_800F3FEC_ovl08

#define func_800532E0 func_800F2DFC_ovl08
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F2E38_ovl08(Class5Obj* obj) {
    obj->unk42 &= 0x7FFF;
    set_animation(obj, 1);
    obj->unk75 = 0;
    obj->base.unk6++;
}

void func_800F2E7C_ovl08(Class5Obj* a0) {
    PlayerObj* p = &g_Player;

    if (p->x_pos.i.hi >= 0x196) {
        p->x_pos.i.hi = 0x195;
    }
    if (a0->unk45 == 1) {
        play_sound(5, 0x15, a0);
        a0->base.unk5 = 2;
        a0->base.unk6 = 0;
    }
}

extern void func_80032F70(Class5Obj*);
extern s32 func_8003240C(Class5Obj*);
extern s32 func_800326BC(Class5Obj*);
extern void func_8003258C(Class5Obj*);

void func_800F2EE4_ovl08(Class5Obj* p) {
    if (*(s8*)&p->base.unk6 == 0) {
        p->unk75 = 1;
        p->ext.class5_13.unkA2 = 1;
        p->unk58 = D_800767E0;
        p->unk68 = D_800F3FD0_ovl08;
        p->unk54.p = D_800F3FCC_ovl08;
        p->base.unk6++;
    } else if (*(s8*)&p->base.unk6 == 1) {
        if (*(s8*)&p->base.on_screen != 0) {
            func_80032F70(p);
            ((void (*)())func_80033024)(p);
            if (g_Player.unkF8 == 0) {
                func_8003240C(p);
            }
            func_800326BC(p);
            func_8003258C(p);
        }
    }
}

#define D_800EEC60_ovl00 func_800F2FA4_ovl08
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
