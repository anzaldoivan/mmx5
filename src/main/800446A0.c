#include "types.h"
#include "mmx5/globals.h"

extern void func_800392E4();
#define D_800EEBA0_ovl00 func_800446A0
#define func_8002D720 func_800392E4
#include "shared/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void player_enter_land(void);
extern void player_set_animation_frame(u8* obj, s32 arg1, s32 arg2);

void func_800446C0(u8* obj) {
    if (obj[0x89] & 8) {
        obj[0x8E] = 0;
        player_enter_land();
    } else if (*(signed char*)(obj + 0x46) == 0) {
        player_set_animation_frame(obj, 0xB, 4);
        obj[0x8E] = 0;
        obj[5] = 7;
        obj[6] = 0;
    }
}
