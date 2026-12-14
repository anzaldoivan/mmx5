#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl18.h"

#define D_8007BD4C D_800F7DAC_ovl18

#define func_800532E0 func_800F4F40_ovl18
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800EEE74_ovl03 func_800F4F7C_ovl18
#define func_800EEEB8_ovl03 func_800F4FC0_ovl18
#define func_800EEFB4_ovl03 func_800F50BC_ovl18
#define func_800EF00C_ovl03 func_800F5114_ovl18
#include "shared/mains/func_800EEE74_ovl03.c"
#undef func_800EEE74_ovl03
#undef func_800EEEB8_ovl03
#undef func_800EEFB4_ovl03
#undef func_800EF00C_ovl03

#define D_800EEC60_ovl00 func_800F514C_ovl18
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define func_800EF04C_ovl03 func_800F5154_ovl18
#include "shared/mains/func_800EF04C_ovl03.c"
#undef func_800EF04C_ovl03

extern u8* func_8002D33C(u8* p, s32 backward);

void func_800F519C_ovl18(u8* obj) {
    u8* p;

    if (--*(s16*)(obj + 0x7C) == 0x5A) {
        *(s32*)(obj + 0x28) = -*(s32*)(obj + 0x28);
        *(s32*)(obj + 0x2C) = -*(s32*)(obj + 0x2C);
    }
    if (--*(s16*)(obj + 0x7C) == 0) {
        if (obj[0x80] < 5) {
            *(s16*)(obj + 0x7C) = 0xB4;
            *(s32*)(obj + 0x28) = 0;
            *(s32*)(obj + 0x2C) = 0;
            *(s32*)(obj + 0x20) = 0;
            *(s32*)(obj + 0x24) = 0;
            set_animation(obj, 0);
            obj[5] = 2;
        } else {
            *(s32*)(obj + 0x20) = 0;
            *(s32*)(obj + 0x24) = 0x20000;
            set_animation(obj, 3);
            obj[5] = 4;
            *(u8**)(obj + 0x84) = 0;
        }
    }
    if (!(*(u16*)(obj + 0x7C) & 3)) {
        p = func_8002D33C(*(u8**)(obj + 0x84), 0);
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0xE;
            *(u8**)(p + 0x50) = obj;
            *(s32*)(p + 8) = *(s32*)(obj + 8);
            *(s32*)(p + 0xC) = *(s32*)(obj + 0xC);
            p[2] = obj[0x45];
            *(u8**)(obj + 0x84) = p;
        }
    }
    animate_object(obj);
    apply_object_motion(obj);
}
