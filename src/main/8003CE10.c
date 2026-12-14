#include "types.h"
#include "mmx5/object.h"

void player_clear_dash(PlayerObj* arg0) {
    arg0->unk84 = 0;
    *(u8*)((u8*)arg0 + 0x86) = 0;
    if (arg0->unk8C > 0) {
        arg0->unk8C = -1;
    }
}

extern void refresh_player_palette(u8* obj);

void player_clear_attack(PlayerObj* obj) {
    obj->attacking = 0;
    *(u8*)((u8*)obj + 0x8F) = 0;
    *(u8*)((u8*)obj + 0x90) = 0;
    obj->unk91 = 0;
    obj->unk92 = 0;
    *(u8*)((u8*)obj + 0xA2) = 0;
    refresh_player_palette(obj);
}

extern void refresh_player_palette(u8* obj);

void player_clear_dash_and_attack(Class5Obj* obj) {
    obj->ext.class5_main_5.unk84 = 0;
    obj->ext.class5_main_5.unk86 = 0;
    obj->ext.class5_main_5.unk8C = 0;
    obj->ext.class5_main_5.unk8E = 0;
    obj->ext.class5_main_5.unk8F = 0;
    obj->ext.class5_main_5.unk90 = 0;
    obj->ext.class5_main_5.unk91 = 0;
    obj->ext.class5_main_5.unk92 = 0;
    obj->ext.class5_main_5.unkA2 = 0;
    refresh_player_palette(obj);
}
