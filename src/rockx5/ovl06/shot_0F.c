#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/system.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl06.h"

#define D_800F4FC8_ovl05 D_800FE99C_ovl06

#define func_800EF244_ovl05 func_800F6200_ovl06
#include "shared/mains/func_800EF244_ovl05.c"
#include "mmx5/ovl06.h"
#undef func_800EF244_ovl05
#undef D_800F4FC8_ovl05

void func_800F625C_ovl06(ShotObj* obj) {
    obj->base.unk4 = 1;
    obj->unk16 = 5;
    obj->unk60 = 4;
    obj->unk5C = 2;
    obj->unk58 = D_80074DA0;
    obj->ext.shot_0F.unk8C = 7;
    obj->unk68 = D_800FE97C_ovl06;
    obj->unk54.p = D_800FE984_ovl06;
    obj->unk50 = D_800FE980_ovl06;
    obj->unk67 = 0;
    obj->ext.shot_0F.unk8E = 0;
    obj->base.unk5 = 0;
    obj->unk15 = 0x40;
    obj->unk18.w = obj->base.x_pos.val;
    obj->unk1C.w = obj->base.y_pos.val;
    obj->unk20 = obj->unk20 * 0x30;
    obj->unk24 = obj->unk24 << 5;
    set_animation(obj, 4);
    if (obj->base.unk2 != 0) {
        obj->unk54.p = D_800FE988_ovl06;
        obj->unk50 = D_800FE988_ovl06;
        obj->unk20 = 0;
        obj->unk24 = 0;
    } else {
        play_sound(2, 0x1C, obj);
    }
}

#define D_800EEBA0_ovl00 func_800F6358_ovl06
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern s32 func_8002B5B4(s32);

void func_800F6378_ovl06(u8* a0) {
    s32 r;
    s32 r2;
    u8 k;
    u32* t;

    a0[0] = 0x41;
    a0[4]++;
    a0[0x14] = g_Player.bg_offset;
    *(u16*)(a0 + 0x40) = D_80098118[func_8002B5B4(0x8B)] >> 7;
    r = func_8002B5B4(0x8B);
    t = D_1F800020.u32s;
    *(s32*)(a0 + 0x3C) = (s32)t + t[r];
    r = func_8002B5B4(0x8B);
    r2 = func_8002B5B4(0x8B);
    *(s16*)(a0 + 0x42) = ((r * 4 + 0x18) % 16) | (((r2 + 6) / 4 + 0x1E0) << 6);
    a0[0x16] = 7;
    k = a0[2];
    a0[0x61] = 0;
    a0[0xA2] = 1;
    a0[0x75] = 1;
    a0[0x76] = 0;
    a0[0x47] = k;
    if ((s8)k >= 8) {
        a0[0x5C] = 0x20;
        a0[0x47] = 8;
        *(u8**)(a0 + 0x68) = D_800FEABC_ovl06;
        *(u8**)(a0 + 0x54) = D_800FEAB8_ovl06;
        *(u8**)(a0 + 0x58) = D_800750C0;
        a0[4]++;
        *(s16*)(a0 + 0x82) = g_camera_x_max_bound;
    } else {
        a0[0x5C] = 4;
        *(u8**)(a0 + 0x68) = D_800FEA78_ovl06 + (s8)k * 16;
        *(u8**)(a0 + 0x54) = D_800FEA38_ovl06 + (s8)k * 16;
        a0[0x65] = 0;
        *(u8**)(a0 + 0x58) = D_800767E0;
        a0[0] |= 8;
    }
}

void func_800F652C_ovl06(ShotObj* arg0) {
    s32 n;
    s32 i;
    s32 x;
    u8* p;
    Class4Obj* o;

    n = 4;
    if (arg0->base.unk2 == 2) {
        n = 6;
    }
    if (arg0->base.unk2 >= 8) {
        p = background_objects.u;
        *(u16*)(p + 0x24) = arg0->ext.shot_0F.unk82;
        x = arg0->base.unk2;
        n = 8;
        if (x == 8) {
            *(s16*)(p + 0x26) = 0x4F0;
        } else if (x == 9) {
            *(s16*)(p + 0x26) = 0x770;
        } else {
            *(s16*)(p + 0x26) = 0xA00;
        }
    }
    for (i = 0; i < n; i++) {
        o = func_8002D27C();
        if (o != 0) {
            o->base.active = 0x41;
            o->base.id = 0x21;
            o->ext.class4_ovl06_1.unk15 = random_byte() & 0x40;
            o->base.unk2 = (*(u8*)&arg0->base.unk2);
            o->base.x_pos.val =
                arg0->base.x_pos.val + D_800FE9F8_ovl06[random_byte() & 7];
            o->base.y_pos.val =
                arg0->base.y_pos.val + D_800FEA18_ovl06[random_byte() & 7];
            o->ext.class4_ovl06_1.unk3C = arg0->unk3C;
            o->ext.class4_ovl06_1.unk40 = arg0->unk40;
            o->ext.class4_ovl06_1.unk42 = arg0->unk42 & 0x7FFF;
            o->ext.class4_ovl06_1.unk14 = g_Player.bg_offset;
        }
        if (i & 1) {
            func_8004FD90(arg0, 1, 0xF, 0xF);
        }
    }
    ZeroObjectState(arg0);
}
