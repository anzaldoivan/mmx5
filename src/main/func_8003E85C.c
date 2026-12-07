#include "types.h"

extern void refresh_player_palette(u8* obj);
extern void func_8003CEDC(u8* arg0, s32 arg1);
extern s32 func_8003E96C(u8* p);
extern void func_8003EA98(u8* p);
extern void player_reset_charge(u8* p);
extern s32 player_set_charge_flash(u8* p, s32 i);
extern void update_buster_charge(u8* p);

void func_8003E85C(u8* p) {
    s8 st;

    if (((s8*)p)[2] != 0) {
        return;
    }
    if (((s8*)p)[0xF0] != 0) {
        return;
    }
    if (((s8*)p)[0xF3] != 0) {
        return;
    }
    st = ((s8*)p)[5];
    if (st == 0) {
        return;
    }
    if (st == 1) {
        return;
    }
    if (st == 0x19) {
        return;
    }
    if (st == 0x18) {
        return;
    }
    if (((s8*)p)[0xD5] != 0) {
        return;
    }
    if (func_8003E96C(p) != 0) {
        player_reset_charge(p);
        if (((s8*)p)[0xA2] != 0) {
            func_8003CEDC(p, 0x32);
        } else {
            refresh_player_palette(p);
        }
        return;
    }
    if (!(*(s32*)(p + 0xFC) & 0x1000)) {
        func_8003EA98(p);
        update_buster_charge(p);
        if (player_set_charge_flash(p, 0) == 0) {
            player_set_charge_flash(p, 1);
        }
    }
}
