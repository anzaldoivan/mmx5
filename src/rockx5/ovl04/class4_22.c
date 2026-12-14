#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "addr.h"

#define func_800EF4FC_ovl11 func_800F3700_ovl04
#define func_800EF534_ovl11 func_800F3754_ovl04

void func_800EF4FC_ovl11(u8* arg0);
void func_800EF534_ovl11(u8* arg0);
#define func_800EF410_ovl11 func_800F36C0_ovl04
#include "shared/visuals/func_800EF410_ovl11.c"
#undef func_800EF410_ovl11
#undef func_800EF4FC_ovl11
#undef func_800EF534_ovl11

#define func_800F0484_ovl11 func_800F3700_ovl04
#define func_800F04D8_ovl11 func_800F3754_ovl04
#include "shared/class4/class4_22_ovl11.c"
#include "mmx5/ovl04.h"
#undef func_800F0484_ovl11
#undef func_800F04D8_ovl11

extern s32 func_8002B5B4(s32);
extern u8* find_free_visual_obj(void);
extern s32 func_8002DFB0(void);

void func_800F3864_ovl04(u8* o) {
    VisualObj* p;
    Class4Obj* q;
    s32 r;

    if (*(s16*)(o + 0x7C) < 0x78) {
        *(s16*)(o + 0x7C) += 1;
    } else {
        o[5] = 4;
    }
    if ((o[0x7C] & 7) == 0) {
        p = find_free_visual_obj();
        if (p != 0) {
            p->base.active = 0x21;
            p->base.id = 4;
            p->base.unk2 = 0;
            p->base.unk4 = 0;
            p->base.unk5 = 0;
            p->base.unk6 = 0;
            p->base.x_pos.i.hi = func_8002DFB0() % 80 + 0x1230;
            p->base.y_pos.i.hi = func_8002DFB0() % 128 + 0x3F8;
            p->ext.visual_ovl04_1.unk15 = 0;
            p->ext.visual_ovl04_1.unk14 = 0;
            p->ext.visual_ovl04_1.unk16 = 1;
        }
        q = func_8002D27C();
        if (q != 0 && *(s16*)(o + 0x7C) < 0x3C) {
            q->base.active = 0x41;
            q->base.id = 0x31;
            q->ext.class4_22.unk15 = random_byte() & 0x40;
            q->base.unk2 = 2;
            q->base.x_pos.i.hi = func_8002DFB0() % 80 + 0x1230;
            q->base.y_pos.i.hi = func_8002DFB0() % 128 + 0x3F8;
            q->ext.class4_22.unk40 = D_80098118[func_8002B5B4(0x92)] >> 7;
            q->ext.class4_22.unk3C =
                (s32)D_1F800020.s32s + D_1F800020.s32s[func_8002B5B4(0x92)];
            r = func_8002B5B4(0x92);
            q->ext.class4_22.unk42 =
                ((r * 4 + 0x18) % 16) |
                (((func_8002B5B4(0x92) + 6) / 4 + 0x1E0) << 6);
            q->ext.class4_22.unk14 = g_Player.bg_offset;
        }
    }
}

void func_800F3AC0_ovl04(u8* obj) {
    u8 t;

    obj[0x5C] = 1;
    *(u8**)(obj + 0x30) = D_801017A8_ovl04;
    *(u8**)(obj + 0x58) = D_800757A0;
    obj[0x60] = 0;
    obj[0x61] = 0;
    obj[0x15] = 0;
    t = g_Player.bg_offset;
    obj[0x16] = 6;
    *(u8**)(obj + 0x54) = D_80101778_ovl04;
    *(u8**)(obj + 0x50) = D_80101778_ovl04;
    *(u8**)(obj + 0x68) = D_80101774_ovl04;
    obj[0x4] = 1;
    obj[0x5] = 2;
    *(s16*)(obj + 0x7C) = 0;
    obj[0x14] = t;
    *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
    *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
    set_animation(obj, 0);
}

extern s32 func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F3B5C_ovl04(Class4Obj* obj) {
    if (func_80031DD0(obj) < 0) {
        func_8004FD24(obj);
        func_8004D4F4(8, D_801017BC_ovl04, obj);
        obj->base.unk5 = 3;
        obj->base.on_screen = 0;
    } else {
        D_801017D0_ovl04[*(signed char*)&obj->base.unk5](obj);
        if (*(signed char*)&obj->base.unk5 == 2) {
            is_on_screen(obj);
        }
    }
}

#define D_800EEBA0_ovl00 func_800F3BEC_ovl04
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800F3C0C_ovl04
#define func_8002D720 animate_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F3C2C_ovl04(Class4Obj* obj) {
    func_80028B18(0, 0x1240, 0x400, D_8010177C_ovl04);
    D_8009A244 = 1;
    obj->base.unk4 = 2;
}
