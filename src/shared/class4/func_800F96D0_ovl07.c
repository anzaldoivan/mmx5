#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl07.h"

void func_800F96D0_ovl07(u8* o) {
    u8* p;
    s32 t;
    s32 a;
    s32 b;
    s32 n;

    D_1F80004C.bytes[0x8A] = 0x30;
    o[0x60] = 4;
    o[0x5C] = 0;
    o[0x61] = 0;
    *(u8**)(o + 0x58) = D_80075D40;
    if (g_playthrough_state.s[0xC] != 0xC) {
        *(s16*)(o + 0x40) = (*D_80098118 >> 7) + 0xB0;
        *(s16*)(o + 0x42) = 0x7CCC;
        load_palette(0x13C, D_1F800030, 4);
    } else {
        *(s16*)(o + 0x40) = (*D_80098118 >> 7) + 0x210;
        p = D_1F80009C;
        n = *(s32*)p;
        *(s16*)(o + 0x42) = 0x7CCC;
        *(u8**)(o + 0x3C) = p + n;
    }
    t = g_Player.bg_offset;
    *(s32*)(o + 0x20) = 0;
    *(u8**)(o + 0x30) = D_80101B10_ovl07;
    o[0x16] = 5;
    *(u8**)(o + 0x54) = D_80101808_ovl07;
    *(u8**)(o + 0x50) = D_80101804_ovl07;
    a = *(s32*)(o + 0x8);
    b = *(s32*)(o + 0xC);
    *(s32*)(o + 0x24) = 0;
    *(s32*)(o + 0x28) = 0;
    *(s32*)(o + 0x2C) = 0;
    o[0x67] = 0;
    *(u8**)(o + 0x68) = D_80101814_ovl07;
    o[0x15] = 0;
    o[0x14] = t;
    *(s32*)(o + 0x18) = a;
    *(s32*)(o + 0x1C) = b;
    D_1F80004C.bytes[0x89] = 0;
    D_1F80004C.bytes[0x8B] = 0;
    D_1F80004C.bytes[0x8C] = 0;
    D_1F80004C.bytes[0x8D] = 0;
    D_1F80004C.bytes[0x8E] = 2;
    D_1F80004C.bytes[0x8F] = 0;
    D_1F80004C.bytes[0x88] = 0;
    D_1F80004C.bytes[0x96] = 0;
    D_1F80004C.bytes[0x95] = 0;
    D_1F80004C.bytes[0x97] = 0;
    D_1F80004C.bytes[0x93] = 0xFF;
    D_1F80004C.bytes[0x94] = 0xFF;
    o[0x3] = 0;
    o[0x65] = 0;
    set_animation(o, 2);
    if (g_playthrough_state.s[0xC] != 0xC) {
        D_80102014_ovl07 = 0;
        D_80102016_ovl07 = 0;
    } else {
        D_80102014_ovl07 = -0x1B60;
        D_80102016_ovl07 = -0x440;
    }
    o[0x4] = 1;
    o[0x5] = 2;
    o[0x6] = 0;
}

#define SCR D_1F80004C.bytes
extern void func_800FB3A4_ovl07(u8* a0);
extern void func_800FB5A4_ovl07(u8* a0);

void func_800F991C_ovl07(Class4Obj* obj) {
    s32 r;
    u8 t;
    u8* p;

    obj->ext.class4_22.unk18 = obj->base.x_pos.val;
    obj->ext.class4_22.unk1C = obj->base.y_pos.val;
    D_80101C24_ovl07[*(signed char*)&obj->base.unk5](obj);
    func_800FB3A4_ovl07(obj);
    func_800FB5A4_ovl07(obj);
    if (SCR[0x89] == 0) {
        return;
    }
    damage_player(obj);
    r = func_80031DD0(obj);
    if (r < 0) {
        g_Player.no_damage = 1;
        obj->base.unk4 = 2;
        obj->base.unk5 = 0;
        return;
    }
    if (r > 0 && r != 0x7F) {
        obj->ext.class4_22.unk58 = D_80074EE0;
        if ((u32)(r - 0x19) < 2) {
            SCR[0x88] = 2;
        } else {
            SCR[0x88] = 0x1E;
        }
        if (r == 4 || r == 0xD || r == 0x23) {
            obj->base.unk5 = 0xB;
            obj->base.unk6 = 0;
        }
    }
    p = SCR;
    t = p[0x88];
    if (t != 0) {
        p[0x88] = t + 0xFF;
        if (t & 2) {
            obj->ext.class4_22.unk42 |= 0x8000;
        } else {
            obj->ext.class4_22.unk42 &= 0x7FFF;
        }
        if (SCR[0x88] == 0) {
            obj->ext.class4_22.unk58 = D_80075D40;
            obj->ext.class4_22.unk42 &= 0x7FFF;
        }
    }
}
