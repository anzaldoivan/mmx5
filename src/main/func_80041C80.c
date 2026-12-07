#include "types.h"
#include "mmx5/globals.h"
#include "include_asm.h"
#include "mmx5/version.h"

extern s32 get_weapon_energy_cost(void*, s8);
extern void player_clear_dash(u8*);
extern void func_8003CF74(u8*, s32);
extern void refresh_player_palette(u8* obj);
extern void func_80043678(u8* obj);

#if VERSION < VER_US
#define DASH_SOUND 0xA
#else
#define DASH_SOUND 0x7
#endif

s32 func_80041C80(u8* obj) {
    u16 flags;
    s32 go;
    s32 t;
    s32 m;

    if (!(obj[0xC9] & 0x20)) {
        return 0;
    }
    if (*(s8*)(obj + 0xA6) == 0) {
        t = get_weapon_energy_cost(obj, 2);
        if (*(s16*)(obj + 0xAC) < t) {
            return 0;
        }
        if (*(s8*)(obj + 0x8E) != 0) {
            return 0;
        }
        flags = *(u16*)(obj + 0x80);
        m = flags & 0x40;
        go = m != 0;
        if (*(s8*)(obj + 0x93) == 2 && (flags & 0x20)) {
            go = 1;
        }
        if (go != 0) {
            obj[0x93] = 2;
            obj[0x156] = 1;
            obj[0x8E] = 1;
            obj[0xCB] = 0;
            obj[0x8C] = 0;
            player_clear_dash(obj);
            func_8003B33C(obj, 0x67);
            func_8003CF74(obj, DASH_SOUND);
            obj[0x61] = 0;
            obj[0xA4] = 0;
            refresh_player_palette(obj);
            obj[0x67] = 1;
            obj[0x7A] = 1;
            *(s16*)(obj + 0xAC) =
                *(u16*)(obj + 0xAC) - get_weapon_energy_cost(obj, 2);
            obj[0x5] = 0x3A;
            obj[0x6] = 0;
            func_80043678(obj);
            return 1;
        }
    }
    return 0;
}
