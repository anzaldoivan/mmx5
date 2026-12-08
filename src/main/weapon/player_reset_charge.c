#include "types.h"

extern void stop_sound(s32, s32);
extern void clear_flash_palette(u8* obj);

void player_reset_charge(u8* obj) {
    stop_sound(1, 7);
    clear_flash_palette(obj);
    obj[0x9B] = 0;
    obj[0x9C] = 0;
    obj[0x9D] = 0;
    obj[0x9E] = 0;
}
