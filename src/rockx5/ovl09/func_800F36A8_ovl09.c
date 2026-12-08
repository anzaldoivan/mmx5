/* func_800F36A8_ovl09: hub match, decompdecomp workspace bee88ee71 */
#include "include_asm.h"
#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/sound.h"

extern u8* func_8002C938();
extern u8 D_800FAD58_ovl09[][6];
extern s16 D_800FB680_ovl09;

void func_800F36A8_ovl09(u8* obj) {
    u8* p;
    s32 n;
    s16 lim;

    if (g_Player.x_pos.i.hi > *(s16*)(obj + 0xA)) {
        obj[0x15] = 0x40;
    } else {
        obj[0x15] = 0;
    }
    if (*(s8*)(obj + 0x46) == 0) {
        set_animation(obj, 0);
    }
    lim = D_800FB680_ovl09;
    if (*(s16*)(obj + 0x7C) == 0x1E) {
        play_sound(2, 0x28, obj);
        p = func_8002C938();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x35;
            p[2] = 1;
            *(u8**)(p + 0x80) = obj;
        }
    }
    lim = D_800FB680_ovl09;
    n = *(u16*)(obj + 0x7C) + 1;
    *(u16*)(obj + 0x7C) = n;
    if ((s16)n >= lim) {
        obj[5] = D_800FAD58_ovl09[obj[0x96]][obj[0x97]++];
        obj[6] = 0;
    }
    animate_object(obj);
    apply_object_motion(obj);
}
