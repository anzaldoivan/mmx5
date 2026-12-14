#include "types.h"
#include "mmx5/globals.h"

void cutscene_actor_wait_ovl21(u8* obj) {
    if (g_scene_page == 7) {
        obj[4] = 3;
        *(s16*)(obj + 0x42) = 0x7848;
    }
    is_on_screen(obj);
}
