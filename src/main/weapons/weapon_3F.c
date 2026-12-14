#include "types.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/weapon.h"

extern void func_80017348(u8* a0, s32 a1, s32 a2);

void func_8004BB18(WeaponObj* obj) {
    PlayerObj* d = &g_Player;
    u8* p;
    u8* p2;
    s32 q;
    s32 one;

    if (*(s8*)&obj->base.unk4 == 0) {
        one = 1;
        obj->base.on_screen = one;
        obj->unk68 = D_80077258;
        obj->unk50 = D_8007725C;
        p = D_1F80001C.bytes;
        *(u8**)&obj->unk3C = p + *(s32*)(p + 0x20);
        p2 = D_1F800014;
        q = *(s32*)(p2 + 0xC);
        obj->unk30 = D_8007B3D8;
        obj->unk40 = 0x520;
        obj->unk42 = 0x7802;
        obj->unk16 = one;
        obj->unk38 = p2 + q;
        if (obj->unk15 == 0) {
            obj->base.x_pos.i.hi = d->x_pos.u.hi - 0x18;
        } else {
            obj->base.x_pos.i.hi = d->x_pos.u.hi + 0x18;
        }
        obj->base.y_pos.i.hi = d->y_pos.u.hi + 6;
        obj->unk24 = 0xFFF80000;
        obj->unk20 = 0;
        set_animation(obj, 3);
        obj->unk48 = 0xFF;
        obj->unk49 = 0;
        func_80017348(obj, 0x140, 0x20);
        obj->base.unk4++;
        goto tail; // !FAKE: goto kept for the matching branch layout
    }
    if (is_off_screen(obj, 0x10, 0x20, d) == 0 &&
        obj->ext.weapon_3F.unk98 == 0 && obj->unk70 == 0) {
        ((s32(*)())func_8002F8FC)(obj);
        if (obj->unk70 == 0) {
            animate_object(obj);
            move_object(obj);
            goto tail; // !FAKE: goto kept for the matching branch layout
        }
    }
    ZeroObjectState(obj);
    return;
tail: // !FAKE: shared tail placed last, as the target lays it out
    func_8002D9EC(obj, 0x10, 0x20);
}
