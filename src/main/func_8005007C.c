#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "addr.h"

#define FX(p, type, off) (*(type*)((u8*)(p) + (off)))

void func_8005007C(VisualObj* arg0) {
    u8* s;
    s32 x;

    arg0->base.on_screen = 1;
    x = arg0->base.unk2 + 4;
    arg0->ext.visual_01.unk38 = 0;
    s = D_1F80001C.bytes;
    arg0->ext.visual_01.unk3C = s + FX(s, s32, 0x8);
    arg0->ext.visual_01.unk30 = (u8*)&D_8007B724;
    arg0->ext.visual_01.unk40 = 0;
    arg0->ext.visual_01.unk42 = (x % 16) | ((x / 16 + 0x1E0) << 6);
    set_animation(arg0, 0);
    if (arg0->ext.visual_01.unk5C != 0xFF) {
        play_sound(0, arg0->ext.visual_01.unk5C, arg0);
    }
    arg0->base.unk4++;
    is_on_screen(arg0);
}
