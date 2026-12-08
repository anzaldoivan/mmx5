#include "types.h"
#include "mmx5/graphics.h"
#include "include_asm.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"

extern u8 D_800FD700_ovl27[];
extern u8 D_800FD704_ovl27[];
extern u8 D_800FD708_ovl27[];

void func_800FA4E8_ovl27(u8* obj) {
    set_animation(obj, 0x13);
    *(u8**)(obj + 0x68) = D_800FD700_ovl27;
    *(u8**)(obj + 0x50) = D_800FD708_ovl27;
    *(u8**)(obj + 0x54) = D_800FD704_ovl27;
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s16*)(obj + 0x7C) = 0x50;
    obj[6]++;
}

/* func_800FA550_ovl27: hub match, decompdecomp workspace 814f8ac71 */

void func_800FA550_ovl27(u8* obj) {
    if (*(s32*)(obj + 0x24) > 0) {
        if (g_Player.y_pos.i.hi < *(s16*)(obj + 0xE)) {
            goto done; // !FAKE: goto kept for the matching branch layout
        }
    } else if (g_Player.y_pos.i.hi > *(s16*)(obj + 0xE)) {
        goto done; // !FAKE: goto kept for the matching branch layout
    }
    *(s16*)(obj + 0x7C) = 0x50;
    obj[6]++;
    return;
done:
    move_object(obj);
}

void func_800FA5C0_ovl27(u8* obj) {
    s16 t;

    t = --*(s16*)(obj + 0x7C);
    if (t == 0) {
        set_animation(obj, 0x19);
        *(s32*)(obj + 0x24) = 0;
        if (g_Player.x_pos.i.hi < *(s16*)(obj + 0xA)) {
            play_sound(2, 0x66, obj);
            *(s32*)(obj + 0x20) = -0x20000;
            obj[6]++;
        } else {
            play_sound(2, 0x66, obj);
            *(s32*)(obj + 0x20) = 0x20000;
            obj[6]++;
        }
    }
}

void func_800FA65C_ovl27(u8* a0) {
    s32 hit;

    if (*(s32*)(a0 + 0x20) > 0) {
        hit = a0[0x70] & 1;
    } else {
        hit = a0[0x70] & 2;
    }
    if (hit) {
        *(s32*)(a0 + 0x20) = 0;
        *(s32*)(a0 + 0x24) = 0;
        *(s16*)(a0 + 0x7C) = 0x50;
        a0[6] = 1;
    } else {
        move_object(a0);
    }
}
