#include "types.h"
#include "mmx5/ovl00.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

extern s32 func_8002DFB0(void);

void func_800F6D58_ovl00(s32 arg0) {
    u8* p;
    s16 y;

    y = D_800FB46C_ovl00.r[arg0][6] += D_800FB46C_ovl00.r[arg0][5];
    if (!(func_8002DFB0() & 1)) {
        p = alloc_class6_slot();
        if (p != 0) {
            p[0] = 1;
            p[1] = 0x11;
            *(s16*)(p + 8) = (D_800FB46C_ovl00.r[arg0][2] + y) >> 4;
            *(s16*)(p + 0xA) = (background_objects.bg[0].x_pos.i.hi -
                                background_objects.bg[1].x_pos.i.hi) +
                               D_800FB46C_ovl00.r[arg0][0];
            *(s16*)(p + 0xE) = D_800FB46C_ovl00.r[arg0][1];
        }
    }
    if (!(func_8002DFB0() & 1)) {
        p = alloc_class6_slot();
        if (p != 0) {
            p[0] = 1;
            p[1] = 0x11;
            *(s16*)(p + 8) = D_800FB46C_ovl00.r[arg0][3];
            *(s16*)(p + 8) = (D_800FB46C_ovl00.r[arg0][3] + y) >> 4;
            *(s16*)(p + 0xA) = (background_objects.bg[0].x_pos.i.hi -
                                background_objects.bg[1].x_pos.i.hi) +
                               D_800FB46C_ovl00.r[arg0][0];
            *(s16*)(p + 0xE) = D_800FB46C_ovl00.r[arg0][1];
        }
    }
    if (!(func_8002DFB0() & 1)) {
        p = alloc_class6_slot();
        if (p != 0) {
            p[0] = 1;
            p[1] = 0x11;
            *(s16*)(p + 8) = (D_800FB46C_ovl00.r[arg0][4] + y) >> 4;
            *(s16*)(p + 0xA) = (background_objects.bg[0].x_pos.i.hi -
                                background_objects.bg[1].x_pos.i.hi) +
                               D_800FB46C_ovl00.r[arg0][0];
            *(s16*)(p + 0xE) = D_800FB46C_ovl00.r[arg0][1];
        }
    }
}
