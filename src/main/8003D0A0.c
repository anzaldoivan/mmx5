#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"

/* Adapted from mmx6 @a8f96d1 src/SLUS_013.95/graphics/animation_8003D10C.c, AGPL-3.0 (THIRD_PARTY.md). */

void set_stand_animation_by_hp(u8* p) {
    s32 t;
    s32 i = *(s8*)(p + 2);
    u8* e = g_playthrough_state.u;
    t = (s8)(e - -i)[0x47] / 3;
    if (*(s8*)(p + 0x5C) >= (s8)t) {
        func_8003B33C(p, 5);
    } else {
        func_8003B33C(p, 6);
    }
}

void func_8003D120(u8* obj) {
    u16 f;

    if (*(s8*)(obj + 0xD3) != 0) {
        *(s32*)(obj + 0x20) = 0;
        apply_object_motion(obj);
        return;
    }
    f = *(u16*)(obj + 0x7C);
    if ((f & 3) == 0) {
        *(s32*)(obj + 0x20) = 0;
    } else if (f & 1) {
        obj[0x15] = 0x40;
        if (obj[0x89] & 1) {
            *(s32*)(obj + 0x20) = 0;
        } else if (*(s8*)(obj + 0x84) != 0) {
            *(s32*)(obj + 0x20) = *(s32*)(obj + 0x118);
        } else {
            *(s32*)(obj + 0x20) = *(s32*)(obj + 0x104);
        }
    } else {
        obj[0x15] = 0;
        if (!(obj[0x89] & 2)) {
            *(s32*)(obj + 0x20) =
                -(*(s8*)(obj + 0x84) != 0 ? *(s32*)(obj + 0x118)
                                          : *(s32*)(obj + 0x104));
        } else {
            *(s32*)(obj + 0x20) = 0;
        }
    }
    apply_object_motion(obj);
}

extern u8* find_free_visual_obj(void);

void player_spawn_dash_dust(PlayerObj* arg0) {
    VisualObj* p;
    u8 v;

    p = find_free_visual_obj();
    if (p != 0) {
        p->base.active = 0x21;
        p->base.id = 1;
        v = arg0->bg_offset;
        p->base.unk4 = 0;
        p->base.unk5 = 0;
        p->base.unk6 = 0;
        p->ext.visual_main_2.unk14 = v;
    }
}
