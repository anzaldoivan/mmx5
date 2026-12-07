#include "types.h"
#include "mmx5/globals.h"

extern void (*D_800FA3A4_ovl29[])(u8*);
extern u8 g_player_no_damage;
extern u8 D_80074EE0[];
extern u8 D_80075A20[];

void func_800F3EB8_ovl29(u8* obj) {
    s32 r;

    r = func_80031DD0(obj);
    if (r < 0) {
        obj[4] = 2;
        obj[5] = 0;
        obj[6] = 0;
        *(u16*)(obj + 0x42) &= 0x7FFF;
        g_player_no_damage = 1;
        func_8002D9EC(obj, 0x40, 0x40);
        return;
    }
    if (r > 0 && r != 0x7F) {
        if ((u32)(r - 0x19) < 2) {
            obj[0x8A] = 2;
        } else {
            obj[0x8A] = 0x1E;
        }
        *(u8**)(obj + 0x58) = D_80074EE0;
        if (r == 8 || r == 0x11) {
            obj[5] = 0xE;
            obj[6] = 0;
            obj[0x8A] = 0xFF;
        }
    }
    if (obj[0x8A] != 0) {
        if (obj[0x8A]-- & 2) {
            *(u16*)(obj + 0x42) |= 0x8000;
        } else {
            *(u16*)(obj + 0x42) &= 0x7FFF;
        }
        if (obj[0x8A] == 0) {
            *(u8**)(obj + 0x58) = D_80075A20;
            *(u16*)(obj + 0x42) &= 0x7FFF;
        }
    }
    D_800FA3A4_ovl29[(s8)obj[5]](obj);
    func_8002FB58(obj);
    damage_player(obj);
}
