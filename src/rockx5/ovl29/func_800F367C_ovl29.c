#include "types.h"
#include "mmx5/system.h"
#include "mmx5/globals.h"

extern u8 D_800FA2E0_ovl29[][6];

void func_800F367C_ovl29(u8* obj) {
    u32 r;
    u8 b;

    if (g_Player.x_pos.i.hi > *(s16*)(obj + 0xA)) {
        obj[0x15] = 0x40;
    } else {
        obj[0x15] = 0;
    }
    r = random_byte() & 0xF;
    obj[0x8E] = 0;
    if (g_boss_bar_size / 2 < *(s8*)(obj + 0x5C)) {
        if (r < 7) {
            obj[0x8D] = 0;
        } else {
            obj[0x8D] = 1;
        }
    } else if (r < 3) {
        obj[0x8D] = 2;
    } else if (r < 6) {
        obj[0x8D] = 3;
    } else if (r < 8) {
        obj[0x8D] = 4;
    } else {
        obj[0x8D] = 5;
    }
    b = D_800FA2E0_ovl29[obj[0x8D]][obj[0x8E]];
    obj[6] = 0;
    obj[0x8E]++;
    obj[5] = b;
    animate_object(obj);
    func_8002D9EC(obj, 0x40, 0x40);
}
