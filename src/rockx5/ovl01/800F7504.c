#include "types.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

extern u8 g_player_dark_hold_state;
extern void (*D_800FD2E4_ovl01[])(u8*);
extern s32 func_8004FC64(u8* a0);

void func_800F7504_ovl01(u8* obj) {
    if (*(s8*)(*(u8**)(obj + 0x7C) + 4) != 5) {
        if (g_player_dark_hold_state == 0) {
            D_800FD2E4_ovl01[*(s8*)(obj + 5)](obj);
            animate_object(obj);
        }
        damage_player(obj);
        if (func_80031DD0(obj) >= 0) {
            if (obj[0x70] != 0 ||
                (((s32(*)())func_8002F8FC)(obj), obj[0x70] != 0)) {
                func_8004FC64(obj);
                obj[4] = 3;
                return;
            }
            if (is_off_screen(obj, 0x60, 0x20) == 0) {
                func_8002D9EC(obj, 0x50, 0x10);
                return;
            }
        }
    }
    obj[4] = 3;
}

#define D_800EEBA0_ovl00 func_800F75FC_ovl01
#define func_8002D720 clear_object_slot
#include "shared/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
