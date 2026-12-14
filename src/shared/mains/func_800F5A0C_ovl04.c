#include "types.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/ovl04.h"

void func_800F5A0C_ovl04(MainObj* arg0) {
    u8 t = arg0->ext.main_23.unk8D;

    if (t == 0) {
        arg0->base.unk7++;
        return;
    }
    arg0->ext.main_23.unk8D = t - 1;
}

void func_800F5A38_ovl04(MainObj* obj) {
    obj->ext.main_38.unk8A = 0x3C;
    set_animation(obj, 3);
    obj->base.unk4 = 1;
    obj->base.unk7 = 0;
    if (*(s8*)&obj->base.unk5 != 2) {
        obj->ext.main_38.unk91 = random_byte() & 0xF;
        if (obj->ext.main_38.unk91 < 5) {
            obj->ext.main_38.unk91 = 0;
        } else if (obj->ext.main_38.unk91 < 8) {
            obj->ext.main_38.unk91 = 1;
        } else if (obj->ext.main_38.unk91 < 11) {
            obj->ext.main_38.unk91 = 2;
        } else {
            obj->ext.main_38.unk91 = 3;
        }
        obj->ext.main_38.unk90 = -1;
        obj->ext.main_38.unk92 = 0;
        obj->ext.main_38.unk8D = 0;
        obj->ext.main_38.unk8F = 0;
        obj->ext.main_38.unk7E = 0x250;
        obj->base.unk5 = 4;
        obj->base.unk6 = 0;
        return;
    }
    if (*(s8*)&obj->base.unk6 >= 4) {
        obj->base.unk6 = 3;
    }
}

void func_800F5B20_ovl04(MainObj* arg0) {
    s32 res;

    res = func_80031DD0(arg0);
    if (arg0->unk45 == 0x40) {
        play_sound(2, 0x81, arg0);
    }
    arg0->collision_data = D_80074EE0;
    if (res < 0) {
        arg0->base.unk4 = 2;
        arg0->base.unk5 = 0;
        arg0->unk42 &= 0x7FFF;
        g_Player.no_damage = 1;
        return;
    }
    animate_object(arg0);
    ((void (*)(u8*))D_80101C0C_ovl04[*(s8*)&arg0->base.unk7])(arg0);
    damage_player(arg0);
    func_8002D9EC(arg0, 0x80, 0x80);
}

void func_800F5BEC_ovl04(MainObj* arg0) {
    arg0->base.unk5 = 0;
    arg0->base.unk6 = 0;
}

void func_800F5BF8_ovl04(MainObj* obj) {
    start_player_event(0x14, g_Player.facing);
    obj->base.unk5++;
    set_animation(obj, 0x1C);
    obj->ext.main_23.unk7C = 0x7F;
    obj->ext.main_23.unk7E = 0x19;
    obj->ext.main_23.unk89 = 0x19;
    animate_object(obj);
    is_on_screen(obj);
}

extern u8* alloc_class3_slot(void);

void func_800F5C64_ovl04(MainObj* obj) {
    EffectObj* p;

    animate_object(obj);
    if (--obj->ext.main_23.unk7C == 0) {
        obj->base.unk5++;
        p = alloc_class3_slot();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0x1A;
            p->base.x_pos.i.hi = obj->base.x_pos.i.hi;
            p->base.y_pos.i.hi = obj->base.y_pos.i.hi;
            obj->ext.main_23.unk80 = p;
        }
    }
    ((s32(*)())is_on_screen)(obj);
    if (--obj->ext.main_23.unk7E == -1) {
        obj->unk42 ^= 0x8000;
        *(s8*)&obj->ext.main_23.unk89 -= 5;
        obj->ext.main_23.unk7E = (*(s8*)&obj->ext.main_23.unk89 < 6)
                                     ? 5
                                     : *(s8*)&obj->ext.main_23.unk89;
    }
}

void func_800F5D48_ovl04(MainObj* obj) {
    s8* child;
    u8* base;

    animate_object(obj);
    child = obj->ext.main_23.unk80;
    obj->base.on_screen = 0;
    if (child[0] != 0) {
        if (child[7] == 0) {
            if (--obj->ext.main_23.unk7E == -1) {
                obj->ext.main_23.unk7E = 5;
                obj->unk42 ^= 0x8000;
            }
            is_on_screen(obj);
        }
    } else {
        base = g_playthrough_state.u;
        if (((s8*)base)[0xC] != 0xC) {
            base[0xF] = 0x10;
        } else {
            ((s8*)base)[0xF] = -0x80;
            base[((s8*)base)[0x1D] + 0x2C] = 1;
            base[0x1D] += 9;
        }
        ZeroObjectState(obj);
    }
}
