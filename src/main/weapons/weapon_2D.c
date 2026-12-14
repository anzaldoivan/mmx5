#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/system.h"
#include "mmx5/ovl05.h"
#include "mmx5/weapon.h"

#define D_800F4844_ovl05 D_80076EBC

#define func_800EEA80_ovl05 func_80045BA0
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

void func_80045BDC(WeaponObj* obj) {
    PlayerObj* p = &g_Player;

    if (p->action != 0x25) {
        ZeroObjectState(obj);
    }
    if (*(s8*)&obj->base.unk4 == 0) {
        obj->base.unk4++;
        obj->base.on_screen = 0;
        obj->unk64 = 1;
        obj->unk50 = D_80076E70;
        obj->unk15 = 0;
        obj->ext.weapon_2D.unk98 = 0;
        obj->ext.weapon_2D.unk8C = 0;
        if (p->facing != 0) {
            obj->base.x_pos.u.hi = p->x_pos.u.hi + 0x16;
        } else {
            obj->base.x_pos.u.hi = p->x_pos.u.hi - 0x16;
        }
        obj->base.y_pos.u.hi = p->y_pos.u.hi;
        return;
    }
    if (p->unk45 == 0) {
        ZeroObjectState(obj);
        return;
    }
    if (!(D_8009A420_as_s32 & 3)) {
        obj->unk64++;
    }
    if (obj->ext.weapon_2D.unk98 != 0) {
        obj->ext.weapon_2D.unk98 = 0;
        if (++obj->ext.weapon_2D.unk8C >= 8) {
            ZeroObjectState(obj);
        }
    }
}
#undef D_8009A420_as_s32

#define D_800F4844_ovl05 D_80076EA0

#define func_800EEA80_ovl05 func_80045D08
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

void func_80045D44(u8* arg0, u8* arg1, s8 arg2) {
    s16 dx;
    s16 dy;
    s32 i;

    i = arg1[0x47] * 2;
    if (D_80078C80[arg1[0x17]] == 0) {
        dx = D_8007A438[i];
        dy = D_8007A438[i + 1];
    } else {
        dx = D_8007A638[i];
        dy = D_8007A638[i + 1];
    }
    if (arg0[0x15] != 0) {
        *(s16*)(arg0 + 0xA) = *(s16*)(arg1 + 0xA) - dx;
        *(s16*)(arg0 + 0xA) -= D_80076ECC[arg2].lo;
    } else {
        *(s16*)(arg0 + 0xA) = dx + *(s16*)(arg1 + 0xA);
        *(s16*)(arg0 + 0xA) += D_80076ECC[arg2].lo;
    }
    *(s16*)(arg0 + 0xE) = dy + *(s16*)(arg1 + 0xE);
    *(s16*)(arg0 + 0xE) += D_80076ECC[arg2].hi;
}

s32 func_80045E2C(void) {
    s32 r;

    r = 0x7802;
    if (g_Player.parts & 0x300) {
        r = 0x7844;
    }
    return r;
}

/* Adapted from mmx6 @c1c892d src/shared/rock_00/func_801EE458.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/weapons/weapon_00_lemon.c:lemon_main, AGPL-3.0; proven shared with X6 by exact signature e25d4c5c1482 (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
#define ANIMATED_OBJECT(object) ((X4_Obj*)(object))
#define BASE_OBJECT(object) ((X4_Obj*)(object))
void func_80045ED4(WeaponObj*);
void func_80045F30(WeaponObj*);
void func_80046030(WeaponObj* arg0);

void func_80045E50(X4_Obj* arg0) {
    if (is_off_screen(BASE_OBJECT(arg0), 0xC, 8) == 0) {
        animate_object(ANIMATED_OBJECT(arg0));
        if (((WeaponObj*)arg0)->ext.weapon_2D.unk98 == 0) {
            func_80045ED4(ANIMATED_OBJECT(arg0));
            func_8002D9EC(BASE_OBJECT(arg0), 0xC, 8);
            return;
        }
        func_80045F30(arg0);
        return;
    }
    func_80046030(arg0);
}
#undef M2C_FIELD
#undef ANIMATED_OBJECT
#undef BASE_OBJECT

extern void func_80044F78(void* arg0);
extern void func_80046030(WeaponObj* arg0);

void func_80045ED4(WeaponObj* a0) {
    move_object(a0);
    if (a0->unk70 == 0) {
        ((s32(*)())func_8002F8FC)(a0);
        if (a0->unk70 == 0) {
            return;
        }
    }
    func_80044F78(a0);
    func_80046030(a0);
}

extern void func_80046030(WeaponObj* arg0);

void func_80045F30(WeaponObj* p) {
    *(s32*)&p->unk50 = 0;
    *(s32*)&p->unk68 = 0;
    if (p->ext.weapon_2D.unk98 > 0) {
        func_80046030(p);
        return;
    }
    p->unk20 = -p->unk20;
    if (random_byte() & 1) {
        p->unk24 = 0x40CCB;
    } else {
        p->unk24 = -0x40CCB;
    }
    p->base.unk4 = 2;
    p->base.unk5 = 0;
    p->unk15 ^= 0x40;
    func_8002D9EC(p, 12, 8);
}

/* Adapted from mmx6 @c1c892d src/shared/rock_00/func_801EE5D4.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/weapons/weapon_00_lemon.c:lemon_deflected, AGPL-3.0; proven shared with X6 by exact signature 9c5292152b2a (see THIRD_PARTY.md). */
#define ANIMATED_OBJECT(object) ((X4_Obj*)(object))
#define BASE_OBJECT(object) ((X4_Obj*)(object))
#define MOVING_OBJECT(object) ((X4_Obj*)(object))
void func_80046030(WeaponObj* arg0);

void func_80045FCC(X4_Obj* arg0) {
    if (is_off_screen(BASE_OBJECT(arg0), 0xC, 8) == 0) {
        animate_object(ANIMATED_OBJECT(arg0));
        move_object(MOVING_OBJECT(arg0));
        func_8002D9EC(BASE_OBJECT(arg0), 0xC, 8);
        return;
    }
    func_80046030(arg0);
}
