#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"

#define func_800EF4FC_ovl11 func_800F7B2C_ovl29
#define func_800EF534_ovl11 func_800F7E24_ovl29

void func_800EF4FC_ovl11(void* arg0);
void func_800EF534_ovl11(u8* arg0);
#define func_800EF410_ovl11 func_800F7DE4_ovl29
#include "shared/visuals/func_800EF410_ovl11.c"
#undef func_800EF410_ovl11
#undef func_800EF4FC_ovl11
#undef func_800EF534_ovl11

extern s32 is_far_off_screen(u8* a0);

void func_800F7E24_ovl29(u8* obj) {
    if (is_far_off_screen(obj) == 0) {
        ((s32(*)())apply_object_motion)(obj);
        obj[3] ^= 1;
        if (obj[3] != 0) {
            is_on_screen(obj);
        }
    } else {
        ZeroObjectState(obj);
    }
}
