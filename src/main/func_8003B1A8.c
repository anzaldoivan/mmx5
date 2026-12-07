#include "types.h"
#include "mmx5/globals.h"

extern void start_xa_bgm(s32, s32);
extern void start_player_beam_out(u8* obj);
extern void func_8003CE64(u8* obj);
extern void set_stand_animation_by_hp(u8* obj);
extern void func_8003EC00(u8* obj);
extern void func_8003ED10(u8* obj);

void func_8003B1A8(u8* obj) {
    u8* base;
    u8 flags;

    func_8003CE64(obj);
    func_8003EC00(obj);
    base = g_playthrough_state.u;
    flags = base[0xF];
    base[0x1C] = 1;
    if (flags & 0x10) {
        set_stand_animation_by_hp(obj);
        func_8003ED10(obj);
        if (((s8*)obj)[2] == 0) {
            start_xa_bgm(0, 0x7F);
        } else {
            start_xa_bgm(1, 0x7F);
            obj[0x93] = 0;
        }
        obj[5] = 0x19;
        obj[6] = 0;
        return;
    }
    if (flags & 0x40) {
        obj[4] = 3;
        obj[5] = 0;
        obj[6] = 0;
        return;
    }
    func_8003B33C(obj, 3);
    func_8003ED10(obj);
    if (((s8*)obj)[2] != 0) {
        obj[0x93] = 0;
    }
    start_player_beam_out(obj);
}
