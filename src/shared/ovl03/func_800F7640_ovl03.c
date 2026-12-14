#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"

extern u8* func_8002C938();

void func_800F7640_ovl03(u8* arg0) {
    u8* p;
    u8* b;
    s32 i;

    if (D_800D1C0F == 0) {
        if (*(s16*)(arg0 + 0x7C) == 0x28) {
            b = background_objects.u;
            *(s32*)(arg0 + 0x94) = *(s16*)(b + 0x26);
            *(s16*)(b + 0x26) = *(u16*)(b + 0x24) - 0x10;
        }
        *(s16*)(arg0 + 0x7C) = *(u16*)(arg0 + 0x7C) - 1;
        if (*(s16*)(arg0 + 0x7C) == 0) {
            start_player_event(0x14, 0x40);
        }
        if (**(s8**)(arg0 + 0x80) == 0) {
            arg0[7] = 0;
            for (i = 0; i < 25; i++) {
                p = func_8002C938();
                if (p != 0) {
                    p[0] = 0x61;
                    p[1] = 0x39;
                    p[2] = 1;
                    *(u8**)(p + 0x80) = arg0;
                }
            }
            *(s16*)(arg0 + 0x7C) = 0x78;
            arg0[6]++;
        }
    }
}

void func_800F7744_ovl03(Obj* obj) {
    if (++obj->timer == 300) {
        set_animation(obj, 0);
    }
    if (obj->timer >= 300) {
        apply_object_motion(obj);
        func_8002D9EC(obj, 0x40, 0x40);
    }
    if (obj->timer >= 350) {
        animate_object(obj);
    }
    if (obj->timer == 450) {
        set_animation(obj, 2);
        obj->timer = 0;
        obj->step++;
    }
}
