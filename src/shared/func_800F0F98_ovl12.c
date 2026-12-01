#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/version.h"

extern u8 D_80091C44;

void func_800F0F98_ovl12(u8* obj) {
    if (D_80091C44 == 0) {
#if VERSION < VER_US
        play_sound(2, 0x40, obj);
#endif
        set_animation(obj, 12);
        obj[5]++;
    }
    func_8002D9EC(obj, 0x40, 0x40);
}
