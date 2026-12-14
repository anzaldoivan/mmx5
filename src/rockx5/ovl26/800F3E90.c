#include "types.h"
#include "mmx5/ovl26.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"

#include "shared/ovl26/func_800F3E90_ovl26.c"

extern u8* alloc_class3_slot(void);

void func_800F3EC8_ovl26(u8* a0) {
    u8* g;
    EffectObj* p;

    if (D_800D1C0F == 0 && g_Player.action == 0x14) {
        g = background_objects.u;
        *(s32*)(a0 + 0x90) = (s8)g[0x48];
        g[0x48] = 1;
        g[0x47] = 2;
        start_player_event(0x1D, 0x40);
        p = alloc_class3_slot();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 0x18;
            *(u8**)(D_1F80004C.bytes + 0x84) = p;
        }
        *(s16*)(a0 + 0x7C) = 0xA0;
        a0[6]++;
    }
}

extern s32 func_80044DE0();

void func_800F3F78_ovl26(u8* a0) {
    u8* g;

    if (func_80044DE0(a0) == 0) {
        g = background_objects.u;
        *(s16*)(g + 0x26) = 0x8B0;
        if ((s8)++a0[0x5C] == g_boss_bar_size) {
            D_1F80004C.bytes[0x95] = g_boss_bar_size;
            g[0x48] = 8;
            *(s32*)(a0 + 0x8C) = 0;
            *(s32*)(a0 + 0x90) = 0;
            D_1F80004C.bytes[0x8D] = 1;
            ((s32(*)())func_8003D2C4)();
            a0[6]++;
        }
    }
}

void func_800F4014_ovl26(u8* obj) {
    D_1F80004C.bytes[0x94] = (u32)random_byte() % 3;
    *(s16*)(obj + 0x7C) = 0;
    *(s16*)(obj + 0x7E) = 1;
    obj[6]++;
}

void func_800F407C_ovl26(u8* o) {
    u8* c;

    if (--*(s16*)(o + 0x7E) == 0 && (c = func_8002D1A4()) != 0) {
        c[0] = 0x41;
        c[1] = 0x17;
        c[2] = o[0x7C];
        c[0x15] = 0;
        *(u16*)(c + 0x40) = *(u16*)(o + 0x40);
        *(u16*)(c + 0x42) = *(u16*)(o + 0x42) & 0x7FFF;
        *(s32*)(c + 0x30) = *(s32*)(o + 0x30);
        *(s32*)(c + 0x3C) = *(s32*)(o + 0x3C);
        *(s16*)(c + 0xA) = 0x8A0;
        *(u16*)(c + 0xE) =
            D_800F9F24_ovl26.h[D_1F80004C.bytes[0x94]][*(s16*)(o + 0x7C) * 2];
        *(s32*)(c + 0x20) = 0x60000;
        *(s32*)(c + 0x28) = 0;
        *(s32*)(c + 0x24) = 0;
        *(s32*)(c + 0x2C) = 0;
        *(u8**)(c + 0x7C) = o;
        c[0x94] = D_1F80004C.bytes[0x94];
        if (*(s16*)(o + 0x7C) == 0xF) {
            o[6]++;
            return;
        }
        *(s16*)(o + 0x7C) += 1;
        *(s16*)(o + 0x7E) = 0x23;
    }
}

void func_800F41A0_ovl26(u8* arg0) {
    if (((s8*)arg0)[7] == 0x10) {
        arg0[7] = 0;
        arg0[6]++;
    }
}

void func_800F41C8_ovl26(u8* o) {
    if (*(s8*)(o + 7) == 2) {
        o[5] = 3;
        o[6] = 0;
    }
}

#define D_8007BD4C D_800FA12C_ovl26

#define func_800532E0 func_800F41E8_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F4224_ovl26(u8* obj) {
    set_animation(obj, 0x19);
    animate_object(obj);
    obj[6]++;
}

void func_800F4260_ovl26(u8* obj) {
    animate_object(obj);
    if (((s8*)obj)[0x45] == 1) {
        *(s32*)(obj + 0x54) = 0;
        *(u8**)(obj + 0x50) = D_800F9628_ovl26;
        set_animation(obj, 7);
        *(s32*)(obj + 0x24) = 0x40000;
        obj[6]++;
    }
}

void func_800F42C0_ovl26(u8* obj) {
    move_object(obj);
    animate_object(obj);
    if (*(s16*)(obj + 0xE) < 0x123D) {
        *(s32*)(obj + 0x24) = 0;
        obj[6]++;
        set_animation(obj, 0xF);
    }
}

void func_800F4318_ovl26(u8* obj) {
    u8* scr;

    animate_object(obj);
    if (obj[0x47] == 0x31) {
        scr = D_1F80004C.bytes;
        if (scr[0x93] != 0) {
            scr[0x93] = 0;
        }
    }
    if (((s8*)obj)[0x45] == 1) {
        obj[5] = (((s8*)obj)[0x5C] >= g_boss_bar_size / 2 ||
                  (u32)(random_byte() & 0xF) < 8)
                     ? 5
                     : 10;
        obj[6] = 0;
    }
}

#define D_8007BD4C D_800FA13C_ovl26

#define func_800532E0 func_800F43C8_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F4404_ovl26(u8* o) {
    animate_object();
    *(s16*)(o + 0x7C) = 0x3C;
    o[6]++;
}

void func_800F443C_ovl26(u8* obj) {
    animate_object(obj);
    if (--*(s16*)(obj + 0x7C) == 0) {
        set_animation(obj, 0x1A);
        obj[6]++;
    }
}

void func_800F4494_ovl26(u8* obj) {
    u8* child;

    animate_object(obj);
    if (obj[0x47] == 0x31 && D_1F80004C.bytes[0x93] == 0) {
        child = func_8002D1A4();
        if (child != 0) {
            child[0] = 0x41;
            child[1] = 0x17;
            child[2] = 0x11;
            *(u16*)(child + 0x40) = *(u16*)(obj + 0x40);
            *(u16*)(child + 0x42) = *(u16*)(obj + 0x42) & 0x7FFF;
            *(s32*)(child + 0x30) = *(s32*)(obj + 0x30);
            *(s32*)(child + 0x3C) = *(s32*)(obj + 0x3C);
            if (D_1F80004C.bytes[0x96] == 0) {
                child[0x15] = 0;
                *(u16*)(child + 0xA) = 0xA10;
            } else {
                child[0x15] = 0x40;
                *(u16*)(child + 0xA) = 0x910;
            }
            *(s32*)(child + 0xC) = *(s32*)(obj + 0xC);
            *(u8**)(child + 0x7C) = obj;
        }
        D_1F80004C.bytes[0x93] = 1;
    }
    if (*(s8*)(obj + 0x45) == 1) {
        set_animation(obj, 7);
        *(s32*)(obj + 0x2C) = 0x4000;
        *(s32*)(obj + 0x24) = 0;
        obj[6]++;
        D_800FA683_ovl26 = 0;
    }
}

void func_800F45CC_ovl26(u8* obj) {
    apply_object_motion(obj);
    animate_object(obj);
    if (D_800FA683_ovl26 == 0 && *(s16*)(obj + 0xE) >= 0x1240) {
        D_800FA683_ovl26 = 1;
    }
    if (*(s16*)(obj + 0xE) >= 0x1260) {
        *(s32*)(obj + 0x24) = 0;
        obj[6]++;
        set_animation(obj, 8);
        *(s32*)(obj + 0x54) = 0;
        *(s32*)(obj + 0x50) = 0;
    }
}

void func_800F4658_ovl26(u8* obj) {
    u8 state;

    animate_object(obj);
    if (*(s8*)(obj + 0x45) == 1) {
        if (*(s8*)(obj + 0x5C) >= g_boss_bar_size / 2 ||
            (u32)(random_byte() & 0xF) < 8) {
            state = 8;
        } else {
            state = 9;
        }
        obj[5] = state;
        obj[6] = 0;
    }
}

#define D_8007BD4C D_800FA150_ovl26

#define func_800532E0 func_800F46D8_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

extern u8* func_8002C938();

void func_800F4714_ovl26(u8* obj) {
    u8* child;

    animate_object(obj);
    child = func_8002C938();
    if (child != 0) {
        child[0] = 0x41;
        child[1] = 0x3A;
        child[2] = 1;
        *(s32*)(child + 0x3C) = *(s32*)(obj + 0x3C);
        *(u16*)(child + 0x40) = *(u16*)(obj + 0x40);
        *(s32*)(child + 0x30) = *(s32*)(obj + 0x30);
        *(u16*)(child + 0x42) = *(u16*)(obj + 0x42) & 0x7FFF;
        child[0x5C] = obj[0x5C];
        *(u16*)(child + 0xA) = *(u16*)(obj + 0xA);
        *(u16*)(child + 0xE) = *(u16*)(obj + 0xE);
        child[0x15] = obj[0x15];
        *(u8**)(child + 0x80) = obj;
    }
    obj[6]++;
}

void func_800F47D0_ovl26(u8* obj) {
    animate_object(obj);
    if (D_1F80004C.bytes[0x92] == 0) {
        obj[5] = 4;
        obj[6] = 0;
    }
}

#define D_800EEC60_ovl00 func_800F4818_ovl26
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800EEC60_ovl00 func_800F4820_ovl26
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800EEC60_ovl00 func_800F4828_ovl26
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800EEC60_ovl00 func_800F4830_ovl26
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800EEC60_ovl00 func_800F4838_ovl26
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800EEC60_ovl00 func_800F4840_ovl26
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
