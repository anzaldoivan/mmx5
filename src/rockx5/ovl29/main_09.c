#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/ovl03.h"
#include "mmx5/ovl11.h"
#include "mmx5/ovl29.h"

void func_800F26A8_ovl29(MainObj* a0) {
    a0->ext.main_00.unk7C = 0x28;
    a0->base.unk6 = 1;
}

extern s32 func_8002E024(void*, void*);
extern void set_velocity_from_angle(void*, s32);

void func_800F26BC_ovl29(MainObj* arg0) {
    s32 v;

    if (arg0->ext.main_00.unk7C == 0) {
        set_velocity_from_angle(arg0, func_8002E024(arg0, &g_Player));
        if (arg0->unk15 == 0) {
            v = arg0->x_speed;
            if (v < 0) {
                goto set; // !FAKE: goto kept for the matching branch layout
            }
            arg0->ext.main_00.unk7C = 0x3C;
        } else {
            v = arg0->x_speed;
            if (v > 0) {
            set:
                arg0->ext.main_00.unk88 = v;
                arg0->ext.main_00.unk8C = arg0->y_speed;
                set_animation(arg0, 2);
                arg0->base.unk5 = 4;
                arg0->base.unk6 = 2;
            } else {
                arg0->ext.main_00.unk7C = 0x3C;
            }
        }
        arg0->x_speed = 0;
        arg0->y_speed = 0;
    } else {
        arg0->ext.main_00.unk7C = arg0->ext.main_00.unk7C - 1;
    }
}

#define func_800EF46C_ovl03 func_800F277C_ovl29
#include "shared/ovl03/func_800EF46C_ovl03.c"
#undef func_800EF46C_ovl03

#define D_800F9760_ovl11 D_800F9700_ovl29
#define D_800F9764_ovl11 D_800F9704_ovl29
#define D_800F9768_ovl11 D_800F9708_ovl29
#define D_800F9854_ovl11 D_800F97F4_ovl29
#define func_800F05E8_ovl11 func_800F2788_ovl29
#define D_800F988C_ovl11 D_800F982C_ovl29
#define D_800F98A8_ovl11 D_800F9848_ovl29
#define fortress_cannon_check_fall_ovl11 fortress_cannon_check_fall_ovl29
#define func_800F075C_ovl11 func_800F28FC_ovl29
#include "shared/class4/func_800F05E8_ovl11.c"
#undef func_800F05E8_ovl11
#undef D_800F9760_ovl11
#undef D_800F9764_ovl11
#undef D_800F9768_ovl11
#undef D_800F9854_ovl11
#undef func_800F075C_ovl11
#undef D_800F988C_ovl11
#undef D_800F98A8_ovl11
#undef fortress_cannon_check_fall_ovl11

#define D_800F9570_ovl03 D_800F9834_ovl29

#define func_800EECC0_ovl03 func_800F2A10_ovl29
#include "shared/mains/func_800EECC0_ovl03.c"
#undef func_800EECC0_ovl03
