#include "types.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/ovl01.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_800FD2D4_ovl01

#define func_800EEA80_ovl05 func_800F74C8_ovl01
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

extern s32 func_8004FC64(u8* a0);

void func_800F7504_ovl01(ShotObj* obj) {
    if (*(s8*)(obj->ext.shot_04.unk7C + 4) != 5) {
        if (g_Player.dark_hold_state == 0) {
            D_800FD2E4_ovl01[*(s8*)&obj->base.unk5](obj);
            animate_object(obj);
        }
        damage_player(obj);
        if (func_80031DD0(obj) >= 0) {
            if (obj->unk70 != 0 ||
                (((s32(*)())func_8002F8FC)(obj), obj->unk70 != 0)) {
                func_8004FC64(obj);
                obj->base.unk4 = 3;
                return;
            }
            if (is_off_screen(obj, 0x60, 0x20) == 0) {
                func_8002D9EC(obj, 0x50, 0x10);
                return;
            }
        }
    }
    obj->base.unk4 = 3;
}

#define D_800EEBA0_ovl00 func_800F75FC_ovl01
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F761C_ovl01(ShotObj* a0) {
    s8 s = (*(s8*)&a0->base.unk7);

    if (s == 0) {
        a0->unk20 = 0xFFFC0000;
        a0->base.unk7++;
        move_object(a0);
    } else if (s == 1) {
        move_object(a0);
    }
}

#define D_8007BD4C D_800FD2F4_ovl01

#define func_800532E0 func_800F7678_ovl01
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F76B4_ovl01(ShotObj* e) {
    e->unk20 = 0;
    e->unk24 = 0x28000;
    e->unk28 = 0;
    e->unk2C = 0;
    e->base.unk6++;
}

void func_800F76DC_ovl01(ShotObj* a0) {
    s32 r;

    move_object(a0);
    r = is_off_screen(a0, 0x300, 0x20);
    if (r == 1) {
        a0->base.unk5 = r;
        a0->base.unk6 = 0;
    }
}

#define D_8007BD4C D_800FD2FC_ovl01

#define func_800532E0 func_800F7728_ovl01
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F7764_ovl01(ShotObj* obj) {
    set_animation(obj, 7);
    obj->unk20 = 0;
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->ext.shot_ovl01_1.unk8C = 0x32;
    obj->base.unk6++;
}

void func_800F77B0_ovl01(ShotObj* p) {
    s32 g;
    u8 c;

    if (--p->ext.shot_ovl01_1.unk8C == -1) {
        g = g_Player.x_pos.val;
        c = p->base.unk6;
        p->unk20 = 0;
        p->unk24 = 0xFFFE0000;
        p->unk28 = 0;
        p->unk2C = 0;
        p->base.x_pos.val = g;
        p->base.unk6 = c + 1;
    }
}

void func_800F7804_ovl01(ShotObj* a0) {
    move_object(a0);
    if (is_off_screen(a0, 0x300, -0x10) == 0) {
        a0->base.unk6++;
    }
}

extern s32 func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F7850_ovl01(ShotObj* a0) {
    move_object(a0);
    if (a0->unk70 == 0) {
        ((s32(*)())func_8002F8FC)(a0);
        if (a0->unk70 == 0) {
            return;
        }
    }
    func_8004FD24(a0);
    func_8004D4F4(2, D_800FD2D0_ovl01, a0);
    a0->base.unk4 = 3;
}

void func_800F78C0_ovl01(ShotObj* obj) {
    s8 state = *(s8*)&obj->base.unk7;

    if (state == 0) {
        play_sound(2, 6, obj);
        obj->ext.shot_ovl01_1.unk8C = 0x30;
        obj->base.unk7++;
    } else if (state == 1) {
        if (*(s8*)(obj->ext.shot_ovl01_1.unk7C + 4) == 5) {
            obj->base.unk4 = 3;
        } else if (--obj->ext.shot_ovl01_1.unk8C == -1) {
            set_animation(obj, 0xA);
            play_sound(2, 5, obj);
            obj->unk50 = D_800FD2BC_ovl01;
            obj->unk20 = 0x30000;
            obj->base.x_pos.i.hi -= 0x40;
            obj->base.unk7++;
        }
    } else if (state == 2) {
        move_object(obj);
    }
}

#include "shared/shots/func_800F79C0_ovl01.c"

s32 func_800F7A94_ovl01(s16 x, s16 y, s32 w, s32 h) {
    u8* cam = background_objects.u;

    x -= *(u16*)(cam + 0xA);
    y -= *(u16*)(cam + 0xE);
    if ((u16)(x + w) < (u16)(w * 2 + 320) &&
        (u16)(y + h) < (u16)(h * 2 + 240)) {
        return 0;
    }
    return 1;
}
