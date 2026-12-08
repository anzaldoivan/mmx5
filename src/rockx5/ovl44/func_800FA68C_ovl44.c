#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"

extern u8 D_80091C44;

void func_800FA68C_ovl44(u8* arg0) {
    u8* p;

    if (D_80091C44 == 0) {
        play_sound(2, 0x4B, 0);
        p = background_objects.u;
        *(s16*)(p + 0xB6) = 0x100;
        p[0xF4] = 1;
        open_message_box(0x14, 0xFF, 0);
        arg0[1]++;
    }
}
