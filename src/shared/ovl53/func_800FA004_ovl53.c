#include "types.h"
#include "mmx5/ovl53.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/object.h"

void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800FA004_ovl53(Ovl45State* arg0) {
    if (D_80091C44 == 0) {
        background_objects.bg[1].x_pos.i.hi = 0;
        background_objects.bg[1].y_pos.i.hi = 0x100;
        background_objects.bg[1].unk3 = 1;
        background_objects.bg[1].pad4C[0] = 1;
        background_objects.bg[2].x_pos.i.hi = 0;
        background_objects.bg[2].y_pos.i.hi = 0x100;
        background_objects.bg[2].unk3 = 1;
        background_objects.bg[2].pad4C[0] = 1;
        arg0->unk4 = 0;
        func_8002C3CC(D_800FAF9C_ovl53, D_800FAD9C_ovl53, 0x100, 0, 0x1E);
        load_palette(0x60, D_800FAF9C_ovl53, 0x10);
        func_8002C3CC(D_800FB39C_ovl53, D_800FB19C_ovl53, 0x100,
                      0x1E - arg0->unk4, 0x1E);
        load_palette(0x70, D_800FB39C_ovl53, 0x10);
        play_sound(2, 0x54, 0);
        arg0->unk1++;
    }
}

extern void func_8002C3CC(void*, void*, s32, s32, s32);
extern void func_8002C1C8(void);

void func_800FA104_ovl53(u8* arg0) {
    u8* p;
    Class6Obj* o;

    if (D_80091C44 == 0) {
        if (++*(s16*)(arg0 + 4) > 0x3C) {
            p = background_objects.u;
            *(s16*)(p + 0xA) = 0;
            *(s16*)(p + 0xE) = 0x100;
            p[0x3] = 1;
            p[0x4C] = 1;
            *(s16*)(p + 0x5E) = 0;
            *(s16*)(p + 0x62) = 0x100;
            p[0x57] = 1;
            p[0xA0] = 1;
            func_8002C3CC(D_800FAF9C_ovl53, D_800FAD9C_ovl53, 0x100, 0x3C,
                          0x3C);
            load_palette(0x60, D_800FAF9C_ovl53, 0x10);
            func_8002C3CC(D_800FB39C_ovl53, D_800FB19C_ovl53, 0x100, 0, 0x3C);
            load_palette(0x70, D_800FB39C_ovl53, 0x10);
            o = alloc_class6_slot();
            if (o != 0) {
                o->base.active = 1;
                o->base.id = 9;
                o->ext.class6_ovl53_1.unk36 = 0x11;
                o->ext.class6_ovl53_1.unk34 = 0x7FFF;
                o->base.unk2 = 1;
                o->ext.class6_ovl53_1.unk38 = 0x28;
            }
            *(s16*)(arg0 + 4) = 1;
            arg0[1]++;
            D_80093E66 = 0;
            D_8009A42C = 0;
            D_800D50DC = 0;
            func_8002C1C8();
        }
    }
}
