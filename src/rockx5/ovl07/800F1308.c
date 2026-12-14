#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/object.h"

void ride_chaser_shot_follow_scroll_ovl07(WeaponObj* arg0) {
    u8* p = background_objects.u;

    if (*(s8*)(p + 4) == 1) {
        arg0->base.x_pos.i.hi += *(s16*)(p + 0xA) - *(s16*)(p + 0x16);
        arg0->base.y_pos.i.hi += *(s16*)(p + 0xE) - *(s16*)(p + 0x1A);
    }
}

extern void ride_chaser_shot_follow_scroll_ovl07(WeaponObj* obj);
extern void func_80044F78(void* arg0);

void func_800F1358_ovl07(u8* obj) {
    ride_chaser_shot_follow_scroll_ovl07(obj);
    animate_object(obj);
    move_object(obj);
    if (is_off_screen(obj, 0x20, 0x20) != 0) {
        goto done; // !FAKE: goto kept for the matching branch layout
    }
    if (*(s8*)(obj + 0x98) != 0) {
        *(s32*)(obj + 0x68) = 0;
        obj[4] = 2;
        obj[3] = 0;
        return;
    }
    if (obj[0x70] == 0) {
        ((s32(*)())func_8002F8FC)(obj);
        if (obj[0x70] == 0) {
            goto move; // !FAKE: goto kept for the matching branch layout
        }
    }
    func_80044F78(obj);
    obj[4] = 2;
move:
    func_8002D9EC(obj, 0x10, 0x10);
    return;
done:
    obj[4] = 2;
    obj[3] = 0;
}

void ride_chaser_shot_despawn_ovl07(WeaponObj* arg0) {
    u8* p;

    p = arg0->ext.weapon_ovl07_1.unk7C;
    p[0x98]--;
    ZeroObjectState();
}
