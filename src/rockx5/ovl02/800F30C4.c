#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/ovl02.h"

#define D_8007BD4C D_800F48A8_ovl02

#define func_800532E0 func_800F30C4_ovl02
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800EFAAC_ovl03 func_800F3100_ovl02
#include "shared/ovl03/func_800EFAAC_ovl03.c"
#undef func_800EFAAC_ovl03

#define func_800EEF2C_ovl18 func_800F312C_ovl02
#include "shared/ovl18/func_800EEF2C_ovl18.c"
#include "mmx5/ovl02.h"
#undef func_800EEF2C_ovl18

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_800F3158_ovl02(u8* obj) {
    animate_object(obj);
    if (((s8*)obj)[0x46] == 0) {
        set_animation(obj, 1);
        obj[5] = 3;
        obj[6] = 0;
        func_8002D9EC(obj, 0x20, 0x20);
        *(u8**)(obj + 0x68) = D_800F47C0_ovl02;
        *(u8**)(obj + 0x54) = D_800F47BC_ovl02;
        *(u8**)(obj + 0x50) = D_800F47B8_ovl02;
    } else if (D_8009A420_as_s32 & 1) {
        obj[3] = 0;
    } else {
        func_8002D9EC(obj, 0x20, 0x20);
    }
}
#undef D_8009A420_as_s32

void func_800F3204_ovl02(u8* arg0) {
    D_800F48B4_ovl02[(signed char)arg0[6]](arg0);
    func_8002D9EC(arg0, 0x20, 0x20);
}

void func_800F3258_ovl02(u8* obj) {
    apply_object_motion(obj);
    if (*(s32*)(obj + 0x24) > 0x20000) {
        *(s32*)(obj + 0x2C) = 0;
    }
    if (obj[0x70] & 8) {
        play_sound(5, 8, obj);
        set_animation(obj, 2);
        obj[0x67] = 0;
        obj[6]++;
    }
}

void func_800F32D0_ovl02(u8* obj) {
    animate_object(obj);
    if (*(s8*)(obj + 0x46) == 0) {
        set_animation(obj, 3);
        obj[5] = 4;
        obj[6] = 0;
        obj[0x60] = 0x7F;
    }
}

#define D_8007BD4C D_800F48BC_ovl02

#define func_800532E0 func_800F3320_ovl02
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F335C_ovl02(u8* obj) {
    animate_object(obj);
    func_8002D9EC(obj, 0x20, 0x20);
    if (D_800D1C26 == 0) {
        *(s32*)(obj + 0x50) = 0;
        *(s32*)(obj + 0x54) = 0;
        *(s16*)(obj + 0x7C) = 0;
        obj[6]++;
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_800F33BC_ovl02(u8* obj) {
    animate_object(obj);
    *(s16*)(obj + 0x7C) += 1;
    if (*(s16*)(obj + 0x7C) >= 0x1F) {
        obj[3] = 0;
        obj[4]++;
    } else if (D_8009A420_as_s32 & 1) {
        obj[3] = 0;
    } else {
        func_8002D9EC(obj, 0x20, 0x20);
    }
}
