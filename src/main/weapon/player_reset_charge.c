#include "types.h"
#include "mmx5/object.h"

extern void stop_sound(u8, u8);
extern void clear_flash_palette(Class5Obj* obj);

void player_reset_charge(Class5Obj* obj) {
    stop_sound(1, 7);
    clear_flash_palette(obj);
    obj->ext.class5_main_9.unk9B = 0;
    obj->ext.class5_main_9.unk9C = 0;
    obj->ext.class5_main_9.unk9D = 0;
    obj->ext.class5_main_9.unk9E = 0;
}
