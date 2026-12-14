#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/ovl26.h"

#define D_8007BD4C D_800FA170_ovl26

#define func_800532E0 func_800F4848_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F4884_ovl26(u8* obj) {
    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x24) = 0;
    animate_object(obj);
    obj[6]++;
}

void func_800F48BC_ovl26(u8* obj) {
    animate_object(obj);
    if (*(signed char*)(obj + 0x45) != 0) {
        *(s16*)(obj + 0x7C) = 0x1E;
        obj[6]++;
    }
}

void func_800F4900_ovl26(Obj* o) {
    if (--o->timer != 0) {
        return;
    }
    switch (D_1F80004C.scr2074->unk94) {
    case 0:
        set_animation(o, 0xC);
        break;
    case 1:
        set_animation(o, 0x1C);
        break;
    case 2:
        set_animation(o, 0x1F);
        break;
    case 3:
        set_animation(o, 0x22);
        break;
    case 4:
        set_animation(o, 0x25);
        break;
    case 5:
        set_animation(o, 0x28);
        break;
    case 6:
        set_animation(o, 0x2B);
        break;
    case 7:
        set_animation(o, 0x2E);
        break;
    }
    o->timer = 20;
    o->step++;
}

void func_800F4A24_ovl26(u8* obj) {
    animate_object(obj);
    if (--*(s16*)(obj + 0x7C) == 0) {
        *(s16*)(obj + 0x7C) = 0x1E;
        obj[6]++;
    }
}

void func_800F4A74_ovl26(Obj* o) {
    animate_object(o);
    if (--o->timer != 0) {
        return;
    }
    switch (D_1F80004C.scr2074->unk94) {
    case 0:
        set_animation(o, 0xD);
        break;
    case 1:
        set_animation(o, 0x1D);
        break;
    case 2:
        set_animation(o, 0x20);
        break;
    case 3:
        set_animation(o, 0x23);
        break;
    case 4:
        set_animation(o, 0x26);
        break;
    case 5:
        set_animation(o, 0x29);
        break;
    case 6:
        set_animation(o, 0x2C);
        break;
    case 7:
        set_animation(o, 0x2F);
        break;
    }
    o->step++;
}

void func_800F4B98_ovl26(u8* obj) {
    u8* p;

    animate_object(obj);
    if (((s8*)obj)[0x45] != 0) {
        p = *(u8**)(D_1F80004C.bytes + 0x80);
        if (p[0x8F] == 0) {
            p[0x92] = 0;
            (*(u8**)(D_1F80004C.bytes + 0x80))[0x8C] = 0;
            obj[6]++;
        }
    }
}

#define D_800EEBA0_ovl00 func_800F4C1C_ovl26
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F4C3C_ovl26(u8* obj) {
    animate_object(obj);
    if (*(signed char*)(obj + 0x45) != 0) {
        *(s16*)(obj + 0x7C) = 0x3C;
        obj[6]++;
    }
}

void func_800F4C80_ovl26(u8* obj) {
    if (--*(s16*)(obj + 0x7C) == 0) {
        set_animation(obj, 0xD);
        obj[6]++;
    }
}

void func_800F4CD4_ovl26(u8* obj) {
    animate_object(obj);
    if (((s8*)obj)[0x45] != 0) {
        (*(u8**)(D_1F80004C.bytes + 0x80))[0x92] = 0;
        ZeroObjectState(obj);
    }
}

#define D_8007BD4C D_800FA1A0_ovl26

#define func_800532E0 func_800F4D20_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F4D5C_ovl26(u8* obj) {
    animate_object(obj);
    D_1F80004C.bytes[0x94] = (u32)random_byte() % 3;
    *(s16*)(obj + 0x7C) = 0;
    *(s16*)(obj + 0x7E) = 0x1E;
    obj[7] = 0;
    obj[6]++;
}

void func_800F4DD0_ovl26(u8* a0) {
    u8* s;

    animate_object(a0);
    s = D_1F80004C.bytes;
    if (s[0x97] == 1) {
        s[0x97] = 0;
        set_animation(a0, 6);
        a0[6]++;
    }
}

void func_800F4E2C_ovl26(u8* obj) {
    animate_object(obj);
    if (*(signed char*)(obj + 7) == 0x20) {
        obj[7] = 0;
        obj[6]++;
    }
}

#include "shared/ovl26/func_800F4E70_ovl26.c"

#define D_8007BD4C D_800FA1B4_ovl26

#define func_800532E0 func_800F4F0C_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F4F48_ovl26(u8* obj) {
    animate_object(obj);
    D_1F80004C.bytes[0x94] = (u32)random_byte() % 3 + 3;
    *(s16*)(obj + 0x7C) = 0;
    *(s16*)(obj + 0x7E) = 30;
    obj[7] = 0;
    obj[6]++;
}

#define G D_1F80004C.bytes

void func_800F4FC0_ovl26(u8* obj) {
    animate_object(obj);
    if (G[0x97] == 1) {
        set_animation(obj, 6);
        obj[6]++;
    }
}
#undef G

#define G D_1F80004C.bytes

void func_800F5018_ovl26(u8* obj) {
    animate_object(obj);
    if (G[0x97] == 0) {
        obj[6]++;
    }
}
#undef G

void func_800F5068_ovl26(u8* obj) {
    animate_object(obj);
    if (*(s8*)(obj + 7) == 0x20) {
        *(s16*)(obj + 0x7C) = 0x78;
        obj[6]++;
    }
}

#include "shared/ovl26/func_800F50AC_ovl26.c"

void func_800F50FC_ovl26(u8* obj) {
    animate_object(obj);
    if (*(s8*)(obj + 7) == 0x10) {
        *(s16*)(obj + 0x7C) = 0x78;
        obj[6]++;
    }
}

#define func_800F50AC_ovl26 func_800F5140_ovl26
#include "shared/ovl26/func_800F50AC_ovl26.c"
#undef func_800F50AC_ovl26

void func_800F5190_ovl26(u8* obj) {
    animate_object(obj);
    if ((signed char)obj[7] == 0x10) {
        obj[7] = 0;
        obj[6]++;
    }
}

#define func_800F4E70_ovl26 func_800F51D4_ovl26
#include "shared/ovl26/func_800F4E70_ovl26.c"
#undef func_800F4E70_ovl26

#define D_8007BD4C D_800FA1DC_ovl26

#define func_800532E0 func_800F5270_ovl26
#include "shared/main/func_800532E0.c"
#include "mmx5/ovl26.h"
#undef func_800532E0
#undef D_8007BD4C

void func_800F52AC_ovl26(u8* obj) {
    animate_object(obj);
    set_animation(obj, 0x11);
    obj[6]++;
}

void func_800F52E8_ovl26(u8* p) {
    animate_object(p);
    if (*(s8*)(p + 0x45) == 1) {
        *(s32*)(p + 0x2C) = 0x1000;
        *(s32*)(p + 0x24) = 0;
        p[0x60] = 0x18;
        *(u8**)(p + 0x68) = D_800F9620_ovl26;
        *(u8**)(p + 0x50) = D_800F962C_ovl26;
        p[6]++;
    }
}

extern void start_pad_vibration(s32);
extern void func_8002A600(s32, s32, s32);

void func_800F5350_ovl26(u8* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if (obj[0x70] & 8) {
        start_pad_vibration(5);
        play_sound(2, 0x63, obj);
        func_8002A600(0x1E, 4, 1);
        if (obj[0x15] != 0) {
            *(s32*)(obj + 0x20) = 0x30000;
        } else {
            *(s32*)(obj + 0x20) = -0x30000;
        }
        obj[6]++;
        set_animation(obj, 0x13);
    }
}

extern s32 func_8002A5C4(s32, s32, s32);

void func_800F53E8_ovl26(u8* obj) {
    u8* p;

    animate_object(obj);
    move_object(obj);
    if (obj[0x70] & 3) {
        play_sound(2, 0x63, obj);
        p = D_800F9F04_ovl26;
        func_80028B18(0, 0x8B0, 0x11D0, p);
        func_80028B18(0, 0xA60, 0x11D0, p + 8);
        D_8009A244 = 1;
        set_animation(obj, 0x12);
        func_8002A5C4(0x32, 8, 1);
        *(s16*)(obj + 0x7C) = 0x5A;
        obj[6]++;
    }
}

void func_800F54A8_ovl26(u8* obj) {
    u8* p;

    animate_object(obj);
    if (--*(s16*)(obj + 0x7C) == 0) {
        p = D_800F9F14_ovl26;
        func_80028B18(0, 0x8B0, 0x11D0, p);
        func_80028B18(0, 0xA60, 0x11D0, p + 8);
        D_8009A244 = 1;
        obj[5] = 0xB;
        obj[6] = 0;
        *(s16*)(obj + 0x7E) = 3;
    }
}

#define D_800EEC60_ovl00 func_800F553C_ovl26
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

void func_800F5544_ovl26(u8* p) {
    D_800FA1F4_ovl26[*(s8*)(p + 6)](p);
    if (p[0x47] == 0x29) {
        *(u8**)(p + 0x50) = D_800F962C_ovl26;
    } else {
        *(u8**)(p + 0x50) = D_800F9630_ovl26;
    }
    if (p[0x70] & 8) {
        p[0x67] = 0;
    } else {
        if (*(s32*)(p + 0x24) < 0) {
            *(s8*)(p + 0x67) = -1;
        } else {
            *(s8*)(p + 0x67) = 1;
        }
    }
}

void func_800F55E0_ovl26(u8* obj) {
    set_animation(obj, 0x14);
    obj[6]++;
}

#include "shared/ovl26/func_800F5614_ovl26.c"

extern void start_pad_vibration(s32);
extern void func_8002A600(s32, s32, s32);
extern u8* func_8002C938();

void func_800F5668_ovl26(u8* obj) {
    u8* p;
    u8 b;

    animate_object(obj);
    apply_object_motion(obj);
    if (obj[0x70] & 8) {
        start_pad_vibration(5);
        play_sound(2, 0x63, obj);
        p = func_8002C938();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x3A;
            p[2] = 2;
            *(s32*)(p + 0x3C) = *(s32*)(obj + 0x3C);
            *(s16*)(p + 0x40) = *(s16*)(obj + 0x40);
            *(s32*)(p + 0x30) = *(s32*)(obj + 0x30);
            *(s16*)(p + 0x42) = *(s16*)(obj + 0x42) & 0x7FFF;
            p[0x5C] = obj[0x5C];
            b = obj[0x15];
            p[0x15] = b;
            if (b == 0) {
                *(s16*)(p + 0xA) = *(s16*)(obj + 0xA) + 0xE;
            } else {
                *(s16*)(p + 0xA) = *(s16*)(obj + 0xA) - 0xE;
            }
            *(s16*)(p + 0xE) = *(s16*)(obj + 0xE) - 0x1E;
            *(u8**)(p + 0x80) = obj;
            D_1F80004C.bytes[0x92] = 1;
        }
        func_8002A600(0x32, 4, 1);
        set_animation(obj, 0x12);
        obj[6]++;
    }
}

void func_800F57A0_ovl26(u8* obj) {
    if (D_1F80004C.bytes[0x92] == 0) {
        animate_object(obj);
        if (--*(s16*)(obj + 0x7E) != 0) {
            obj[6] = 0;
        } else {
            obj[6]++;
            set_animation(obj, 0x14);
        }
    }
}

void func_800F5818_ovl26(u8* obj) {
    s32 x;
    s32 v;
    u8 n;

    animate_object(obj);
    if (*(s8*)(obj + 0x45) == 1) {
        if (*(s16*)(obj + 0xA) < 0x990) {
            x = *(s32*)(obj + 8);
            v = 0x40;
            obj[0x15] = v;
            v = 0x9100000 - x;
            v = ((((0x9100000 - x) < 0) ? (x - 0x9100000) : (0x9100000 - x)) +
                 1) /
                108;
            *(s32*)(obj + 0x20) = -v;
        } else {
            x = *(s32*)(obj + 8);
            obj[0x15] = 0;
            v = ((((0xA100000 - x) < 0) ? (x - 0xA100000) : (0xA100000 - x)) +
                 1) /
                108;
            *(s32*)(obj + 0x20) = v;
        }
        do {
            *(s32*)(obj + 0x24) = 0x2C000;
            n = obj[6];
            *(s32*)(obj + 0x28) = 0;
            *(s32*)(obj + 0x2C) = 0xD00;
        } while (0); // !FAKE: keeps the obj[6] load above the stores
        obj[6] = n + 1;
    }
}

#define func_800F5614_ovl26 func_800F5938_ovl26
#include "shared/ovl26/func_800F5614_ovl26.c"
#undef func_800F5614_ovl26

extern void start_pad_vibration(s32);
extern void func_8002A600(s32, s32, s32);
extern u8* func_8002C938();

void func_800F598C_ovl26(u8* obj) {
    u8* p;
    u8 b;
    u16 e;

    animate_object(obj);
    apply_object_motion(obj);
    if (obj[0x70] & 8) {
        start_pad_vibration(5);
        play_sound(2, 0x63, obj);
        p = func_8002C938();
        if (p != 0) {
            p[0] = 0x41;
            p[1] = 0x3A;
            p[2] = 2;
            *(s32*)(p + 0x3C) = *(s32*)(obj + 0x3C);
            *(s16*)(p + 0x40) = *(s16*)(obj + 0x40);
            *(s32*)(p + 0x30) = *(s32*)(obj + 0x30);
            *(s16*)(p + 0x42) = *(s16*)(obj + 0x42) & 0x7FFF;
            p[0x5C] = obj[0x5C];
            b = obj[0x15];
            p[0x15] = b;
            if (b == 0) {
                *(s16*)(p + 0xA) = *(s16*)(obj + 0xA) + 0xE;
            } else {
                *(s16*)(p + 0xA) = *(s16*)(obj + 0xA) - 0xE;
            }
            e = *(u16*)(obj + 0xE);
            *(u8**)(p + 0x80) = obj;
            *(s16*)(p + 0xE) = e - 0x1E;
            D_1F80004C.bytes[0x92] = 1;
        }
        func_8002A600(0x32, 4, 1);
        obj[6]++;
        set_animation(obj, 0x14);
    }
}

void func_800F5AC0_ovl26(u8* obj) {
    if (D_1F80004C.bytes[0x92] == 0) {
        animate_object(obj);
        if ((s8)obj[0x45] == 1) {
            *(u8**)(obj + 0x50) = D_800F9628_ovl26;
            obj[0x60] = 0x20;
            *(s32*)(obj + 0x20) = 0;
            *(s32*)(obj + 0x28) = 0;
            *(s32*)(obj + 0x24) = 0x2C000;
            *(s32*)(obj + 0x2C) = 0xD00;
            obj[6]++;
        }
    }
}

void func_800F5B48_ovl26(u8* obj) {
    animate_object(obj);
    apply_object_motion(obj);
    if (*(s16*)(obj + 0xA) < 0x990) {
        D_1F80004C.bytes[0x96] = 1;
        if (*(s16*)(obj + 0xA) < 0x910) {
            *(s16*)(obj + 0xA) += 1;
        } else if (*(s16*)(obj + 0xA) > 0x910) {
            *(s16*)(obj + 0xA) -= 1;
        }
    } else {
        D_1F80004C.bytes[0x96] = 0;
        if (*(s16*)(obj + 0xA) < 0xA10) {
            *(s16*)(obj + 0xA) += 1;
        } else if (*(s16*)(obj + 0xA) > 0xA10) {
            *(s16*)(obj + 0xA) -= 1;
        }
    }
    if (*(s16*)(obj + 0xE) < 0x123D) {
        *(s32*)(obj + 0x68) = 0;
        set_animation(obj, 0x16);
        obj[6]++;
    }
}

void func_800F5C18_ovl26(u8* obj) {
    animate_object(obj);
    if (*(s8*)(obj + 0x45) == 1) {
        obj[5] = 4;
        obj[6] = 0;
    }
}

#define D_800EEC60_ovl00 func_800F5C54_ovl26
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
