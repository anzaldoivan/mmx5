#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/ovl04.h"

void func_800F664C_ovl04(ShotObj* obj) {
    s32 x;

    obj->base.unk4 = 1;
    x = obj->base.x_pos.val;
    obj->base.unk6 = 0;
    obj->unk20 = 0;
    obj->unk28 = 0;
    obj->unk24 = 0;
    obj->unk2C = 0;
    obj->unk18.w = x;
    obj->unk1C.w = obj->base.y_pos.val;
    obj->unk14 = g_Player.bg_offset;
    obj->ext.shot_ovl04_2.unk93 = 0;
    obj->unk71 = 0;
    switch (obj->base.unk2) {
    case 0:
        obj->unk16 = 6;
        obj->unk60 = 6;
        obj->base.unk5 = 2;
        obj->unk5C = 1;
        obj->unk54.p = 0;
        obj->unk50 = D_80101CE8_ovl04;
        obj->unk68 = D_80101CEC_ovl04;
        obj->unk15 = (x >= g_Player.x_pos.val) << 6;
        obj->ext.shot_ovl04_2.unk91 = 7;
        obj->ext.shot_ovl04_2.unk88 = 0;
        set_animation(obj, 10);
        break;
    case 1:
        obj->unk16 = 4;
        obj->base.unk5 = 5;
        obj->unk5C = 4;
        obj->unk60 = 8;
        obj->unk68 = 0;
        obj->unk54.p = D_80101CF4_ovl04;
        obj->unk50 = D_80101CF0_ovl04;
        obj->ext.shot_ovl04_2.unk88 = 0;
        set_animation(obj, 9);
        break;
    case 2:
        obj->base.on_screen = 0;
        obj->base.unk5 = 6;
        obj->unk60 = 0x7F;
        obj->unk68 = 0;
        obj->unk54.p = 0;
        obj->unk50 = D_80101CF8_ovl04;
        break;
    }
    obj->unk67 = 0;
    obj->unk58 = D_80074DA0;
    obj->ext.shot_ovl04_2.unk8E = 7;
    obj->ext.shot_ovl04_2.unk8F = 0;
    obj->ext.shot_ovl04_2.unk90 = 0;
    obj->ext.shot_ovl04_2.unk92 = 0;
}

void func_800F67F0_ovl04(ShotObj* obj) {
    s8 st;
    s8 v;
    u8 f;

    st = obj->base.unk2;
    if (st == 1) {
        if (func_80031DD0(obj) < 0 || (obj->ext.shot_ovl04_2.unk7C)[4] == 2) {
            ((s32(*)())func_8004FD24)(obj);
            obj->base.unk4 = 2;
            return;
        }
    } else if (st == 0) {
        v = (obj->ext.shot_ovl04_2.unk7C)[4];
        if (v == 2) {
            obj->ext.shot_ovl04_2.unk8F = 8;
            set_animation(obj, 0xE);
            obj->base.unk4 = v;
            return;
        }
    } else if (st == 2) {
        s8 w = (obj->ext.shot_ovl04_2.unk7C)[4];
        if (w == 2) {
            obj->base.unk4 = w;
            return;
        }
    }
    damage_player(obj);
    f = obj->unk71 | obj->unk70;
    obj->unk71 = f;
    obj->ext.shot_ovl04_2.unk93 = f;
    D_80101D24_ovl04[*(s8*)&obj->base.unk5](obj);
    if (obj->base.unk2 != 2) {
        if (is_off_screen(obj, 0x20, 0x20) == 0) {
            is_on_screen(obj);
        } else {
            obj->base.unk4 = 2;
        }
        if ((*(u32*)&obj->base.unk4 & 0xFFFF00) == 0x20200) {
            obj->base.on_screen = 0;
        }
    } else {
        if (is_off_screen(obj, 0x80, 0x20) != 0) {
            ZeroObjectState(obj);
        }
    }
}

void func_800F697C_ovl04(ShotObj* obj) {
    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    func_8002FB58(obj);
    D_80101D40_ovl04[*(s8*)&obj->base.unk4](obj);
    obj->unk71 = 0;
}
