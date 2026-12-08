#include "types.h"
#include "mmx5/ovl53.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"

extern u8 D_80091C44;
extern u8 D_800FAF9C_ovl53[];
extern u8 D_800FB39C_ovl53[];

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
