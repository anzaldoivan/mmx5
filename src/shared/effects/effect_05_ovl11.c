#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/ovl11.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"

void func_800F0248_ovl11(Class5Obj* arg0) {
    arg0->unk68 = 0;
    arg0->base.unk4 = 4;
    arg0->base.unk7 = 1;
    arg0->ext.class5_04.unk87 = 0x50;
}

void func_800F0268_ovl11(Class5Obj* obj) {
    animate_object(obj);
    if (obj->ext.class5_04.unk87 != 0) {
        obj->ext.class5_04.unk87--;
    } else {
        obj->unk20 = 0;
        obj->unk24 = 0x80000;
        obj->base.unk4 = 5;
        set_animation(obj, 3);
    }
}

extern s32 is_far_off_screen(u8* a0);

void func_800F02C4_ovl11(Class5Obj* obj) {
    animate_object(obj);
    if (obj->unk47 >= 12) {
        move_object(obj);
    }
    if (is_far_off_screen(obj) == 0) {
        func_8002D9EC(obj, 0x20, 0x20);
    } else {
        ZeroObjectState(obj);
    }
}

extern s32 hitboxes_overlap(u8*, u8*);

void func_800F0330_ovl11(Class5Obj* arg0) {
    u8* p;
    s32 r;

    if ((g_Player.hp.u & 0x7F) && hitboxes_overlap(arg0, &g_Player)) {
        arg0->base.unk5 = 0;
        p = g_playthrough_state.u;
        if ((signed char)++p[0x45] >= 10) {
            p[0x45] = 9;
        } else {
            play_sound(0, 0x15, 0);
        }
        r = random_byte() & 3;
        func_800EFFA0_ovl11(arg0, D_800F9730_ovl11[r], r);
    }
}
