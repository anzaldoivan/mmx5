#include "types.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"

extern void func_800454A8(u8* obj);
extern void func_80046420(u8* obj);

void func_800463A4(u8* obj) {
    if (is_off_screen(obj, 0x2A, 0x22) == 0) {
        animate_object(obj);
        if (*(s8*)(obj + 1) == 0x14) {
            func_800454A8(obj);
        } else {
            func_80046420(obj);
        }
    } else {
        obj[3] = 0;
        obj[4] = 3;
        *(s32*)(obj + 0x50) = 0;
        *(s32*)(obj + 0x68) = 0;
    }
}

void func_80046420(u8* o) {
    u8* p;
    u8 t;

    if (*(s8*)(o + 5) == 0) {
        t = o[0x8C];
        p = o + 0x8C;
        if (t == 0) {
            set_animation(o, 0x1F);
            *(s32*)(o + 0x50) = 0;
            o[5] = 1;
        } else {
            o[0x8C] = t - 1;
            t = p[1];
            if (t == 0) {
                p[1] = 8;
                o[0x64]++;
            } else {
                p[1] = t - 1;
            }
        }
    } else if (*(s8*)(o + 0x46) == 0) {
        o[3] = 0;
        o[4] = 3;
        *(s32*)(o + 0x50) = 0;
        *(s32*)(o + 0x68) = 0;
        return;
    }
    func_8002D9EC(o, 0x2A, 0x22);
}

/* Adapted from mmx6 @c1c892d src/shared/rock_00/func_801EEB7C.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/weapons/weapon_20_plasma_shot.c:buster_shot_follow_muzzle, AGPL-3.0; proven shared with X6 by exact signature 06aa2f0ae247 (see THIRD_PARTY.md). */
extern int func_80045D44();
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
#define VISUAL_OBJECT(object) ((X4_Obj*)(object))

void func_800464F0(MainObj* arg0) {
    X4_Obj* owner;

    if (arg0->ext.main_0D.unk84 == 0) {
        owner = arg0->ext.main_0D.unk7C;
        if (M2C_FIELD(owner, s8*, 0x8E) == 0) {
            arg0->ext.main_0D.unk84 = 1;
        }
        if (owner->unk15 != arg0->unk15) {
            arg0->ext.main_0D.unk84 = 1;
        }
        if (arg0->ext.main_0D.unk84 == 0) {
            func_80045D44(VISUAL_OBJECT(arg0), owner, (*(s8*)&arg0->base.id));
        }
    }
}
#undef M2C_FIELD
#undef VISUAL_OBJECT

void func_80046568(u8* obj) {
    animate_object(obj);
    if (((s8*)obj)[1] == 0x2D) {
        func_8002D9EC(obj, 0x20, 0x20);
    } else {
        func_8002D9EC(obj, 0x40, 0x40);
    }
    if (((s8*)obj)[0x46] == 0) {
        ZeroObjectState(obj);
    }
}

#define func_800462D4 func_800465D4
#include "shared/main/func_800462D4.c"
#undef func_800462D4
