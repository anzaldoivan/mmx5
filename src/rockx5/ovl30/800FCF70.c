#include "types.h"
#include "mmx5/system.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/ovl01.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl30.h"

#define func_800FA3D8_ovl27 func_800FCF70_ovl30
#include "shared/ovl27/func_800FA3D8_ovl27.c"
#undef func_800FA3D8_ovl27

#define D_800FD630_ovl01 D_800FD818_ovl30
#define func_800FB348_ovl01 func_800FCF80_ovl30
#define D_800FDBEC_ovl01 D_800FDDD4_ovl30
#define D_800FDC0C_ovl01 D_800FDDF4_ovl30
#define func_800FB418_ovl01 func_800FD050_ovl30
#include "shared/ovl01/func_800FB348_ovl01.c"
#undef func_800FB348_ovl01
#undef D_800FD630_ovl01
#undef func_800FB418_ovl01
#undef D_800FDBEC_ovl01
#undef D_800FDC0C_ovl01

#define func_800EF4FC_ovl11 func_800FB570_ovl30
#define func_800EF534_ovl11 func_800FB7A4_ovl30

void func_800EF4FC_ovl11(void* arg0);
void func_800EF534_ovl11(void* arg0);
#define func_800EF410_ovl11 func_800FD21C_ovl30
#include "shared/visuals/func_800EF410_ovl11.c"
#include "mmx5/ovl30.h"
#undef func_800EF410_ovl11
#undef func_800EF4FC_ovl11
#undef func_800EF534_ovl11

void func_800FD25C_ovl30(u8* obj) {
    obj[4] = 1;
    obj[3] = 1;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    *(u16*)(obj + 0x42) &= 0x7FFF;
    *(u16*)(obj + 0xE) += (s8)D_800FDE34_ovl30[((s8*)obj)[2] * 2 + 1];
    obj[0x60] = 4;
    *(s32*)(obj + 0x24) = 0;
    if (obj[0x15] == 0) {
        *(s32*)(obj + 0x20) = -0x30000;
        *(u16*)(obj + 0xA) -= 0x30;
    } else {
        *(s32*)(obj + 0x20) = 0x30000;
        *(u16*)(obj + 0xA) += 0x30;
    }
    switch (((s8*)obj)[2]) {
    case 0:
        *(u8**)(obj + 0x58) = D_80074E40;
        play_sound(2, 10, obj);
        set_animation(obj, 5);
        break;
    case 1:
        *(u8**)(obj + 0x58) = D_80074E40;
        play_sound(2, 10, obj);
        set_animation(obj, 5);
        *(s32*)(obj + 0x24) = 0xC000;
        break;
    case 2:
        *(u8**)(obj + 0x58) = D_80074E40;
        play_sound(2, 10, obj);
        set_animation(obj, 5);
        *(s32*)(obj + 0x24) = 0x18000;
        break;
    case 3:
    case 4:
        play_sound(2, 11, obj);
        set_animation(obj, 4);
        obj[0x60] = 6;
        break;
    }
    obj[0x16] = 0;
    if (((s8*)obj)[2] < 3) {
        *(u8**)(obj + 0x68) = D_800FDE28_ovl30;
    }
    obj[0x5C] = 1;
    *(u8**)(obj + 0x50) = *(u8**)(obj + 0x54) =
        D_800FDE14_ovl30 + ((s8*)obj)[2] * 4;
}

#define D_800F4844_ovl05 D_800FDE40_ovl30

#define func_800EEA80_ovl05 func_800FD43C_ovl30
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define func_800FB840_ovl01 func_800FD478_ovl30
#include "shared/shots/func_800FB840_ovl01.c"
#undef func_800FB840_ovl01

#define D_800EEBA0_ovl00 func_800FD548_ovl30
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define func_800FB930_ovl01 func_800FD568_ovl30
#include "shared/shots/func_800FB930_ovl01.c"
#undef func_800FB930_ovl01

#define D_800F4844_ovl05 D_800FDE4C_ovl30

#define func_800EEA80_ovl05 func_800FD680_ovl30
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define func_800FBA84_ovl01 func_800FD6BC_ovl30
#include "shared/shots/func_800FBA84_ovl01.c"
#undef func_800FBA84_ovl01

#define D_800EEBA0_ovl00 func_800FD740_ovl30
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
