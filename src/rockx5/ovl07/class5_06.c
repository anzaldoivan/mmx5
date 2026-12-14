#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl07.h"

void func_800F31E8_ovl07(Class5Obj* arg0) {
    if (g_difficulty.u[1] & 1) {
        arg0->base.unk4 = 2;
    }
    D_801010D8_ovl07[(*(signed char*)&arg0->base.unk4)](arg0);
}

extern int despawn_placement_object();
extern s32 hitboxes_overlap(u8*, u8*);

void func_800F323C_ovl07(Class5Obj* arg0) {
    PlayerObj* pl = &g_Player;
    u8* p = (u8*)pl;

    if ((s8)pl->ride_state != 0) {
        p = D_800D1DC0.u;
        if (((s8*)p)[5] == 0) {
            p += 0xB0;
        }
    }
    if (hitboxes_overlap(arg0, p) != 0) {
        play_sound(5, 0x23, 0);
        g_playthrough_state.u[0x26]++;
        arg0->base.unk4++;
    }
    animate_object(arg0);
    if (is_off_screen(arg0, 0x40, 0x40) == 0) {
        func_8002D9EC(arg0, 0x20, 0x20);
        return;
    }
    despawn_placement_object(arg0);
}

#define D_800EEBA0_ovl00 func_800F330C_ovl07
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00

void func_800F332C_ovl07(Class5Obj* obj) {
    obj->unk5C = 0;
    obj->unk60 = 4;
    obj->unk61 = 0;
    obj->unk58 = D_80074EE0;
    obj->unk14 = g_Player.bg_offset;
    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    *(u16*)(D_1F80004C.bytes + 0x80) = obj->base.x_pos.u.hi;
    *(u16*)(D_1F80004C.bytes + 0x82) = obj->base.y_pos.u.hi;
    obj->unk20 = 0;
    obj->unk24 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->unk67 = 0;
    obj->unk30 = D_80101114_ovl07;
    obj->unk16 = 1;
    *(s32*)&obj->unk68 = 0;
    obj->unk15 = 0;
    D_1F80004C.bytes[0x84] = 0;
    if (obj->base.unk2 == 0) {
        set_animation(obj, 0);
        obj->unk54.p = D_801010F0_ovl07;
        obj->unk50 = D_801010EC_ovl07;
        obj->base.unk5 = 4;
        obj->unk20 = -0x8000;
    } else {
        set_animation(obj, 1);
        obj->unk54.p = D_801010E8_ovl07;
        obj->unk50 = D_801010E4_ovl07;
        obj->base.unk5 = 2;
        obj->unk24 = 0x8000;
    }
    obj->base.unk6 = 0;
    obj->base.unk4++;
}
