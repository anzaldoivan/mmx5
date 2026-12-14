#include "types.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl28.h"

#define D_800F4844_ovl05 D_800FE340_ovl28

#define func_800EEA80_ovl05 func_800F6F28_ovl28
#include "shared/effects/func_800EEA80_ovl05.c"
#include "mmx5/ovl28.h"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_800F6F64_ovl28(VisualObj* obj) {
    u8* p;

    p = obj->ext.visual_0B.unk50;
    D_800FE34C_ovl28[(*(signed char*)&obj->base.unk6)](obj);
    if (is_off_screen(obj, 0x60, 0x60) == 0) {
        if ((*(signed char*)&obj->base.on_screen) != 0) {
            func_8002D9EC(obj, 0x20, 0x20);
        }
    } else {
        obj->base.unk4++;
    }
    if (((signed char*)p)[4] == 2) {
        obj->base.unk4++;
    }
}

void func_800F701C_ovl28(VisualObj* obj) {
    if (*(s8*)&obj->base.unk6 == 4) {
        play_sound(2, 0x6C, obj);
    }
    ZeroObjectState(obj);
}

void func_800F7060_ovl28(VisualObj* a0) {
    move_object(a0);
    if (a0->base.y_pos.i.hi >= 0x2FE) {
        a0->base.y_pos.i.hi = 0x2FE;
        play_sound(2, 0x6E, a0);
        a0->base.unk6++;
        if (a0->base.unk2 != 0) {
            (a0->ext.visual_0B.unk50)[7] = 1;
        }
    }
}

void func_800F70CC_ovl28(VisualObj* obj) {
    animate_object(obj);
    if ((((s8*)obj->ext.visual_0B.unk50))[7] == 2) {
        obj->ext.visual_0B.unk24 = 0x80000;
        set_animation(obj, 0x16);
        play_sound(2, 0x75, obj);
        obj->base.unk6++;
    }
}

void func_800F7138_ovl28(VisualObj* obj) {
    animate_object(obj);
    if (obj->ext.visual_0B.unk45 == 1) {
        move_object(obj);
    }
}

void func_800F7174_ovl28(VisualObj* obj) {
    u8* parent;

    animate_object(obj);
    parent = obj->ext.visual_0B.unk50;
    if (parent[0x15] == 0) {
        obj->base.x_pos.i.hi = *(s16*)(parent + 0xA) + 0x30;
    } else {
        obj->base.x_pos.i.hi = *(s16*)(parent + 0xA) - 0x30;
    }
    obj->base.y_pos.i.hi = *(s16*)(parent + 0xE) + 0x10;
    if (obj->ext.visual_0B.unk45 == 1) {
        obj->base.unk4++;
    }
}

void func_800F71F8_ovl28(VisualObj* p) {
    animate_object(p);
    if (*(s8*)(p->ext.visual_0B.unk50 + 6) == 2) {
        p->base.unk4++;
    }
}

#include "shared/visuals/func_800F7244_ovl28.c"

#include "shared/visuals/func_800F7288_ovl28.c"

#include "shared/visuals/func_800F72D0_ovl28.c"

#define func_800EF510_ovl21 func_800F7340_ovl28
#include "shared/visuals/func_800EF510_ovl21.c"
#undef func_800EF510_ovl21

#include "shared/visuals/func_800F7360_ovl28.c"

#include "shared/visuals/func_800F7524_ovl28.c"
