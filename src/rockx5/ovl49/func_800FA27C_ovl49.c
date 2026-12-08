#include "types.h"
#include "mmx5/ovl49.h"
#include "mmx5/globals.h"

extern u8 D_80091C44;
extern u8 D_800FBBC4_ovl49[];
extern u8 D_800FBFC4_ovl49[];

void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800FA27C_ovl49(Ovl45State* arg0) {
    if (D_80091C44 == 0) {
        background_objects.bg[0].x_pos.val = 0x2000000;
        background_objects.bg[0].y_pos.val = 0x3000000;
        background_objects.bg[0].unk3 = 1;
        background_objects.bg[0].pad4C[0] = 1;
        background_objects.bg[1].x_pos.val = 0;
        background_objects.bg[1].y_pos.val = 0x3000000;
        background_objects.bg[1].unk3 = 1;
        background_objects.bg[1].pad4C[0] = 1;
        background_objects.bg[2].x_pos.val = 0;
        background_objects.bg[2].y_pos.val = 0x3000000;
        background_objects.bg[2].unk3 = 1;
        background_objects.bg[2].pad4C[0] = 1;
        arg0->unk4 = 0;
        func_8002C3CC(D_800FBBC4_ovl49, D_800FB9C4_ovl49.u, 0x100, 0, 0x50);
        ((s32(*)())load_palette)(0xA0, D_800FBBC4_ovl49, 0x10);
        func_8002C3CC(D_800FBFC4_ovl49, D_800FBDC4_ovl49.u, 0x100,
                      0x50 - arg0->unk4, 0x50);
        ((s32(*)())load_palette)(0xE0, D_800FBFC4_ovl49, 0x10);
        arg0->unk1++;
    }
}
