#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/movement.h"

#define D_800EEBA0_ovl00 func_800F62BC_ovl10
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

static inline u8 func_800F62DC_ovl10_check(u8* obj) {
    PlayerObj* d = &g_Player;

    if (d->unkCA == 0) {
        if (damage_player(obj) == 0) {
            return 0;
        }
        if (d->unkCA != 0) {
            return 1;
        }
    }
    return 0;
}

void func_800F62DC_ovl10(ShotObj* obj) {
    u8* parent = obj->ext.shot_27.unk7C;
    u8* child;
    PlayerObj* d;

    switch (parent[0x47]) {
    case 0x9E:
    case 0xA2:
        play_sound(2, 0x2A, obj);
        obj->ext.shot_27.unk8C = 8;
        obj->ext.shot_27.unk8D = 2;
        obj->ext.shot_27.unk8E = 0x30;
        obj->ext.shot_27.unk8F = 4;
        set_animation(obj, 0x18);
        break;
    case 0xA1:
    case 0xA3:
        obj->ext.shot_27.unk8C = -0x10;
        obj->ext.shot_27.unk8D = 2;
        obj->ext.shot_27.unk8E = 0x50;
        obj->ext.shot_27.unk8F = 4;
        set_animation(obj, 0x18);
        break;
    case 0x76:
    case 0x7F:
        obj->ext.shot_27.unk8C = -0x60;
        obj->ext.shot_27.unk8D = 2;
        (*(s8*)&obj->ext.shot_27.unk8E) = -0x60;
        obj->ext.shot_27.unk8F = 4;
        set_animation(obj, 4);
        break;
    default:
        obj->base.on_screen = 0;
        obj->base.unk4 = 2;
        return;
    }
    obj->unk50 = (u8*)obj + 0x8C;

    if (func_800F62DC_ovl10_check(obj) == 0) {
        return;
    }
    parent[7] = 2;
    obj->base.unk5 = 1;
    child = func_8002D1A4();
    if (child != 0) {
        child[0] = 0x41;
        child[1] = 0x27;
        child[2] = 5;
        child[4] = 0xE;
        *(s32*)(child + 0x24) = 0;
        child[0x15] = g_Player.facing;
        *(s32*)(child + 8) = g_Player.x_pos.val;
        *(s32*)(child + 0xC) = obj->base.y_pos.val;
        *(u16*)(child + 0x40) = *(u16*)(parent + 0x40);
        *(u16*)(child + 0x42) = obj->unk42 & 0x7FFF;
        *(s32*)(child + 0x30) = *(s32*)(parent + 0x30);
        *(s32*)(child + 0x3C) = *(s32*)(parent + 0x3C);
        child[0x14] = obj->unk14;
        *(u8**)(child + 0x7C) = obj;
    }
    d = &g_Player;
    d->y_pos.val = *(s32*)(child + 0xC);
}

#include "shared/shots/func_800F64E4_ovl10.c"

#define D_800EEBA0_ovl00 func_800F70E0_ovl10
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
