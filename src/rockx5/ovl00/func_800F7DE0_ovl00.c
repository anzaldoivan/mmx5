#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "addr.h"

extern s32 func_8002B5B4(s32);

void func_800F7DE0_ovl00(Class4Obj* a0) {
    s32 r;
    s32 r2;
    u32* t;
    u8 b;
    s32 sum;
    s32 one;

    a0->ext.class4_ovl00_4.unk40 = D_80098118[func_8002B5B4(0x8A)] >> 7;
    r = func_8002B5B4(0x8A) *
        2; // !FAKE: *4 split as *2 *2 keeps the sll in s0 after the call
    r2 = func_8002B5B4(0x8A);
    a0->ext.class4_ovl00_4.unk42 =
        ((r * 2 + 0x18) % 16) | (((r2 + 6) / 4 + 0x1E0) << 6);
    r = func_8002B5B4(0x8A);
    t = D_1F800020.u32s;
    one = 1;
    b = (*(u8*)&a0->base.unk2);
    sum = (s32)t + t[r];
    a0->ext.class4_ovl00_4.unk14 = one;
    a0->ext.class4_ovl00_4.unk16 = 0x31;
    a0->base.on_screen = one;
    a0->ext.class4_ovl00_4.unk15 = 0;
    a0->ext.class4_ovl00_4.unk47 = b;
    a0->ext.class4_ovl00_4.unk20 = 0;
    a0->ext.class4_ovl00_4.unk24 = 0;
    a0->ext.class4_ovl00_4.unk28 = 0;
    a0->ext.class4_ovl00_4.unk2C = 0;
    a0->base.unk4++;
    a0->base.unk5 = 0;
    a0->ext.class4_ovl00_4.unk3C = sum;
    is_on_screen(a0, one, sum, b);
}
