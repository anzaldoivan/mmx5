#include "types.h"
#include "mmx5/object.h"

void ride_armor_missile_despawn_ovl06(WeaponObj* obj) {
    u8* p = obj->ext.weapon_ovl06_2.unk7C;

    p[0x7F] ^= 1 << obj->base.unk2;
    ZeroObjectState(obj);
}
