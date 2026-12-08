#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"

void blink_marker_init_ovl09(u8* obj) {
    s32 n = (s8)obj[2];

    switch (n) {
    case 1:
    case 2:
        set_animation(obj, n + 1);
        break;
    case 3:
        is_on_screen(obj);
        break;
    }
    obj[0x54] = 0;
    obj[4]++;
}

void blink_marker_main_ovl09(u8* p) {
    if (((s8*)p)[0x54] != 0) {
        p[4]++;
    }
    if (((s8*)p)[2] == 0) {
        if ((p[3] ^= 1) != 0) {
            is_on_screen(p);
        }
    } else {
        animate_object(p);
        is_on_screen(p);
    }
}

void blink_marker_despawn_ovl09(u8* obj) {
    obj[0x54] = 0;
    ZeroObjectState(obj);
}
