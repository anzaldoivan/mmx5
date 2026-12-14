#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"

void func_800FA09C_ovl27(MainObj* obj) {
    if (--obj->ext.main_ovl27_1.unk7C == 0) {
        play_sound(0, 0xE, 0);
        obj->ext.main_ovl27_1.unk7C = 2;
    }
    if ((s8)++obj->unk5C >= g_boss_bar_size) {
        ((s32(*)())func_8003D2C4)();
        obj->base.unk6++;
    }
}
