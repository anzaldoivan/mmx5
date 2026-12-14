#include "types.h"
#include "mmx5/weapon.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"

void func_800490BC(WeaponObj* obj) {
    PlayerObj* g;
    s32 hit;

    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    g = &g_Player;
    hit = (s8)g->unkD3 != 0;
    if ((s8)g->unkD4 != 0) {
        hit = 1;
    }
    if ((s8)g->weapon != 5) {
        hit = 1;
    }
    if ((s8)g->unk96 == 0xE) {
        hit = 1;
    }
    if (hit != 0) {
        obj->ext.weapon_05.unk8C = 100;
        obj->base.unk4 = 2;
    }
    ((void (*)(u8*))D_80077120[(*(s8*)&obj->base.unk4)])(obj);
    if ((*(s8*)&obj->base.unk4) != 2) {
        obj->ext.weapon_05.unk8C++;
        if (obj->ext.weapon_05.unk8C >= 100) {
            obj->ext.weapon_05.unk8C = 100;
        }
        if (obj->base.unk2 == 0 &&
            (obj->ext.weapon_05.unk8C == 4 || obj->ext.weapon_05.unk8C == 8)) {
            player_spawn_weapon(1, (*(s8*)&obj->base.id),
                                D_800770E8.s[obj->ext.weapon_05.unk8D]
                                            [((volatile u8*)obj)[0x8C] >> 2],
                                obj); // !FAKE: volatile forces the byte reload
        }
    }
}

void func_80049200(WeaponObj* obj) {
    s32 t;

    animate_object(obj);
    t = obj->ext.weapon_05.unk92 + 1;
    obj->ext.weapon_05.unk92 = t;
    if (*(s8*)&obj->base.unk5 == 0) {
        move_object(obj);
        obj->base.on_screen = 1;
        if (obj->base.y_pos.i.hi - g_camera_y.s >= 0x141) {
            obj->base.on_screen = 0;
            if (*(s16*)&obj->ext.weapon_05.unk92 >= 0x12D) {
                obj->base.unk4 = 2;
                return;
            }
            obj->unk50 = 0;
            obj->base.unk5++;
        }
    } else if ((s16)((s16)t % 60) == 0) {
        u8* d;
        s32 r;

        play_sound(1, 0x10, obj);
        obj->unk50 = D_800770AC;
        r = random_byte();
        d = background_objects.u;
        obj->base.x_pos.i.hi = *(u16*)(d + 0xA) + (r % 150) * 2 + 0xA;
        obj->base.y_pos.i.hi = *(u16*)(d + 0xE) - 0x50;
        obj->base.unk5--;
    }
}
