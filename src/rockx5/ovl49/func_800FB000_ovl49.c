#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"

extern void func_8002C1C8(void);

extern u8 D_80093E66;
extern u8 D_8009A42C;
extern u8 D_800D50DC;

void func_800FB000_ovl49(u8* arg0) {
    u8* p;
    Spawn800FB000* o;
    s32 t;

    t = *(u16*)(arg0 + 4) + 1;
    *(u16*)(arg0 + 4) = t;
    if ((s16)t >= 0x1F) {
        D_80093E66 = 0;
        D_8009A42C = 0;
        D_800D50DC = 0;
        func_8002C1C8();
        p = background_objects.u;
        p[3] = 0;
        *(s32*)(p + 0x5C) = 0x02000000;
        *(s32*)(p + 0x60) = 0x02000000;
        p[0xA0] = 1;
        p[0x57] = 1;
        p[0xAB] = 0;
        *(u16*)(arg0 + 4) = 0;
        o = alloc_class6_slot();
        if (o != 0) {
            o->unk1 = 9;
            o->unk36 = 0x11;
            o->unk0 = 1;
            o->unk34 = 0x7FFF;
            o->unk2 = 2;
            o->unk38 = 0x1E;
        }
        play_sound(2, 0x4D, 0);
        *(u16*)(arg0 + 4) = 1;
        arg0[1]++;
    }
}
