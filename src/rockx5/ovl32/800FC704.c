#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl32.h"
#include "mmx5/ovl04.h"
#include "mmx5/title.h"
#include "mmx5/sound.h"

#define D_8007BD4C D_800FE538_ovl32

#define func_800532E0 func_800FC704_ovl32
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800FC740_ovl32(u8* obj) {
    u8 flags;
    s32 vx;

    flags = obj[0x93];
    if (!(flags & 8)) {
        *(u8**)(obj + 0x50) = D_800FE510_ovl32;
        *(u8**)(obj + 0x68) = D_800FE518_ovl32;
        obj[5] = 4;
        obj[6] = 0;
        if (*(s32*)(obj + 0x20) > 0) {
            obj[0x15] = 0;
        } else {
            obj[0x15] = 0x40;
        }
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x24) = 0xFFFE0000;
        *(u16*)(obj + 0xE) += 3;
        set_animation(obj, 0xD);
        *(u8**)(obj + 0x68) = D_800FE518_ovl32;
        obj[0x67] = 0;
    } else {
        vx = *(s32*)(obj + 0x20);
        if ((vx < 0 && (flags & 2)) || (vx > 0 && (flags & 1))) {
            obj[0x8F] = 8;
            set_animation(obj, 0xE);
            obj[4] = 2;
        }
    }
    animate_object(obj);
    move_object(obj);
}

#define D_80101CDC_ovl04 D_800FE508_ovl32
#define D_80101CEC_ovl04 D_800FE518_ovl32
#define func_800F6C0C_ovl04 func_800FC840_ovl32
#define func_800F6CC0_ovl04 func_800FC8F4_ovl32
#define func_800F6CF8_ovl04 func_800FC92C_ovl32
#define func_800F6D44_ovl04 func_800FC978_ovl32
#include "shared/class5/func_800F6C0C_ovl04.c"
#undef func_800F6C0C_ovl04
#undef D_80101CDC_ovl04
#undef func_800F6CC0_ovl04
#undef func_800F6CF8_ovl04
#undef func_800F6D44_ovl04
#undef D_80101CEC_ovl04

#define D_8007BD4C D_800FE544_ovl32

#define func_800532E0 func_800FCA30_ovl32
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F6E38_ovl04 func_800FCA6C_ovl32
#include "shared/class5/func_800F6E38_ovl04.c"
#undef func_800F6E38_ovl04

void func_800FCAAC_ovl32(Class5Obj* o) {
    Class5Obj* p;
    u8 s;

    o->base.unk4 = 1;
    o->base.unk5 = 2;
    o->unk24 = 0;
    o->base.active = 0x41;
    o->ext.class5_07.unkA2 = 1;
    o->unk14 = g_Player.bg_offset;
    o->unk54.p = D_800FE578_ovl32;
    o->unk50 = 0;
    o->unk16 = 5;
    o->unk61 = 0;
    o->unk60 = 6;
    o->unk75 = 1;
    o->ext.class5_07.unk83 = 0;
    o->unk65 = 0;
    o->unk58 = D_800767E0;
    if (o->base.unk2 >= 100) {
        o->unk15 = 0x40;
        set_animation(o, 0x18);
        o->unk66 = 0;
        o->base.unk6 = 3;
        return;
    }
    o->unk15 = 0;
    if (((Class5Obj*)o->ext.class5_07.unk7C)->ext.class5_07.unk90 > 0) {
        set_animation(o, 0x12);
        o->unk68 = &D_800FE58C_ovl32[o->ext.class5_07.unk82][o->base.unk2].v;
        if (g_stage.s != 12) {
            o->base.y_pos.u.hi =
                D_800FE58C_ovl32[o->ext.class5_07.unk82][o->base.unk2].h;
        } else {
            o->base.y_pos.u.hi =
                D_800FE58C_ovl32[o->ext.class5_07.unk82][o->base.unk2].h + 16;
        }
        o->base.unk6 = 1;
        if (o->ext.class5_07.unk82 == 4) {
            switch (o->base.unk2) {
            case 2:
            case 5:
            case 8:
                set_animation(o, 0x14);
                o->unk60 = 0x7F;
                o->unk50 = D_800FE57C_ovl32;
                if (g_Player.armor == 3) {
                    o->unk60 = 6;
                    o->unk68 = D_800FE580_ovl32;
                } else {
                    o->unk60 = 0x7F;
                    o->unk68 = 0;
                }
                s = g_Player.armor;
                if (s == 2) {
                    o->unk50 = 0;
                    p = func_8002D1A4();
                    if (p != 0) {
                        p->base.active = 0x41;
                        p->base.id = 0x22;
                        p->base.unk2 = s;
                        p->ext.class5_07.unk7C = o;
                    }
                }
                break;
            }
        }
        if (o->ext.class5_07.unk82 == 6) {
            switch (o->base.unk2) {
            case 14:
            case 17:
            case 20:
            case 28:
            case 30:
                set_animation(o, 0x14);
                o->unk60 = 0x7F;
                o->unk50 = D_800FE57C_ovl32;
                if (g_Player.armor == 3) {
                    o->unk60 = 6;
                    o->unk68 = D_800FE580_ovl32;
                    if (o->base.unk2 == 30) {
                        o->unk68 = D_800FE588_ovl32;
                    }
                    if (o->base.unk2 == 28) {
                        o->unk68 = 0;
                    }
                } else {
                    o->unk60 = 0x7F;
                    o->unk68 = 0;
                }
                s = g_Player.armor;
                if (s == 2) {
                    o->unk50 = 0;
                    p = func_8002D1A4();
                    if (p != 0) {
                        p->base.active = 0x41;
                        p->base.id = 0x22;
                        p->base.unk2 = s;
                        p->ext.class5_07.unk7C = o;
                    }
                }
                break;
            }
        }
        if (o->ext.class5_07.unk82 == 7) {
            switch (o->base.unk2) {
            case 2:
            case 5:
            case 8:
            case 26:
            case 28:
                set_animation(o, 0x14);
                o->unk50 = D_800FE57C_ovl32;
                if (g_Player.armor == 3) {
                    o->unk60 = 6;
                    o->unk68 = D_800FE580_ovl32;
                    if (o->base.unk2 == 28) {
                        o->unk68 = D_800FE588_ovl32;
                    }
                    if (o->base.unk2 == 26) {
                        o->unk68 = 0;
                    }
                } else {
                    o->unk60 = 0x7F;
                    o->unk68 = 0;
                }
                s = g_Player.armor;
                if (s == 2) {
                    o->unk50 = 0;
                    p = func_8002D1A4();
                    if (p != 0) {
                        p->base.active = 0x41;
                        p->base.id = 0x22;
                        p->base.unk2 = s;
                        p->ext.class5_07.unk7C = o;
                    }
                }
                break;
            }
        }
    } else {
        set_animation(o, 0x16);
        o->unk68 = &D_800FE58C_ovl32[o->ext.class5_07.unk82][o->base.unk2].v;
        if (g_stage.s != 12) {
            o->base.y_pos.u.hi =
                D_800FE58C_ovl32[o->ext.class5_07.unk82][o->base.unk2].h;
        } else {
            o->base.y_pos.u.hi =
                D_800FE58C_ovl32[o->ext.class5_07.unk82][o->base.unk2].h + 16;
        }
        o->base.unk6 = 0;
    }
}

#define D_80101D60_ovl04 D_800FE58C_ovl32
#define D_801026A0_ovl04 D_800FEECC_ovl32
#define D_801026B4_ovl04 D_800FEEE0_ovl32
#define func_800F64F8_ovl04 func_800FDE10_ovl32
#define func_800F73B4_ovl04 func_800FCFE8_ovl32
#define func_800F7738_ovl04 func_800FD36C_ovl32
#include "shared/class5/func_800F73B4_ovl04.c"
#undef func_800F73B4_ovl04
#undef D_80101D60_ovl04
#undef D_801026A0_ovl04
#undef D_801026B4_ovl04
#undef func_800F64F8_ovl04
#undef func_800F7738_ovl04

#define D_800EFA68_ovl21 D_800FEED4_ovl32

#define func_800EF26C_ovl21 func_800FD500_ovl32
#include "shared/class4/func_800EF26C_ovl21.c"
#undef func_800EF26C_ovl21
