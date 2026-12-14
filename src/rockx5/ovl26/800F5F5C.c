#include "types.h"
#include "mmx5/ovl26.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"

#define D_8007BD4C D_800FA238_ovl26

#define func_800532E0 func_800F5F5C_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F5F98_ovl26(u8* a0) {
    if (*(s16*)(a0 + 0x90) != 0) {
        *(s16*)(a0 + 0x90) -= 1;
        return;
    }
    a0[6]++;
}

void func_800F5FC4_ovl26(u8* obj) {
    animate_object(obj);
    if (*(s8*)(obj + 0x45) == 1) {
        move_object(obj);
        if (*(s16*)(obj + 0xE) <=
            D_800F9F24_ovl26.p[obj[0x94]][*(s8*)(obj + 2)].lo) {
            *(s16*)(obj + 0xE) =
                D_800F9F24_ovl26.p[obj[0x94]][*(s8*)(obj + 2)].lo;
            set_animation(obj, 0);
            obj[6]++;
        }
    }
}

#define func_800F5CB8_ovl26 func_800F6054_ovl26
#include "shared/shots/func_800F5CB8_ovl26.c"
#undef func_800F5CB8_ovl26

void func_800F609C_ovl26(u8* obj) {
    s32 n;

    animate_object(obj);
    if (((s8*)*(u8**)(obj + 0x7C))[7] == 0x10) {
        obj[6]++;
        if (obj[0x94] < 3) {
            n = ((s8*)obj)[2];
            n++;
        } else {
            n = ((s8*)obj)[2];
            if (n >= 8) {
                return;
            }
            n++;
        }
        *(s16*)(obj + 0x90) = n * 35;
    }
}

void func_800F6124_ovl26(u8* obj) {
    animate_object(obj);
    if (*(s16*)(obj + 0x90) != 0) {
        *(s16*)(obj + 0x90) -= 1;
        return;
    }
    if (obj[0x94] < 3) {
        obj[5] = 0;
        play_sound(2, 0x5E, obj);
        set_animation(obj, 1);
    } else {
        obj[5] = 5;
        if (*(s8*)(obj + 2) < 8) {
            set_animation(obj, 1);
            play_sound(2, 0x5E, obj);
        }
    }
    obj[6] = 0;
    if ((*(u8**)(obj + 0x7C))[0x96]) {
        *(s32*)(obj + 0x20) = 0x60000;
    } else {
        *(s32*)(obj + 0x20) = 0xFFFA0000;
    }
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x2C) = 0;
    (*(u8**)(obj + 0x7C))[0x97] = 0;
}

#define D_8007BD4C D_800FA244_ovl26

#define func_800532E0 func_800F61FC_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F6238_ovl26(u8* obj) {
    animate_object(obj);
    if ((*(u8**)(obj + 0x7C))[0x93] == 0) {
        obj[4] = 2;
    }
}

#define func_800F5CB8_ovl26 func_800F6278_ovl26
#include "shared/shots/func_800F5CB8_ovl26.c"
#undef func_800F5CB8_ovl26

void func_800F62C0_ovl26(u8* obj) {
    s32 speed;
    s32 n;

    if ((*(u8**)(obj + 0x7C))[0x96] == 0) {
        speed = 0x60000;
    } else {
        speed = -0x60000;
    }
    animate_object(obj);
    obj[6]++;
    n = ((s8*)obj)[2];
    if (n < 8) {
        *(s16*)(obj + 0x90) = (n + 1) * 35;
        *(s32*)(obj + 0x20) = speed;
    } else {
        *(s16*)(obj + 0x90) = (n - 7) * 35;
        *(s32*)(obj + 0x20) = -speed;
    }
}

void func_800F6364_ovl26(u8* obj) {
    animate_object(obj);
    if (*(s16*)(obj + 0x90) != 0) {
        (*(s16*)(obj + 0x90))--;
    } else {
        set_animation(obj, 1);
        play_sound(2, 0x5E, obj);
        obj[6]++;
    }
}

#include "shared/ovl26/func_800F63CC_ovl26.c"

void func_800F6414_ovl26(u8* obj) {
    s32 speed;
    s8 idx;

    if (*(u8*)(*(u8**)(obj + 0x7C) + 0x96) == 0) {
        speed = 0x60000;
    } else {
        speed = -0x60000;
    }
    animate_object(obj);
    if (*(s8*)(*(u8**)(obj + 0x7C) + 7) == 0) {
        obj[6]++;
        idx = *(s8*)(obj + 2);
        if (idx < 8) {
            *(s16*)(obj + 0x90) = (idx + 1) * 35;
            *(s32*)(obj + 0x20) = -speed;
        } else {
            *(s16*)(obj + 0x90) = (idx - 7) * 35;
            *(s32*)(obj + 0x20) = 0;
        }
    }
}

void func_800F64D0_ovl26(u8* obj) {
    animate_object(obj);
    if (*(s16*)(obj + 0x90) != 0) {
        (*(s16*)(obj + 0x90))--;
        return;
    }
    if (*(s8*)(obj + 2) < 8) {
        set_animation(obj, 1);
        play_sound(2, 0x5E, obj);
    }
    obj[6]++;
}

#define func_800F63CC_ovl26 func_800F6548_ovl26
#include "shared/ovl26/func_800F63CC_ovl26.c"
#undef func_800F63CC_ovl26

#define func_800F5D00_ovl26 func_800F6590_ovl26
#include "shared/shots/func_800F5D00_ovl26.c"
#undef func_800F5D00_ovl26

#define D_8007BD4C D_800FA258_ovl26

#define func_800532E0 func_800F6600_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F663C_ovl26(u8* obj) {
    func_80031DD0(obj);
    damage_player(obj);
    D_800FA288_ovl26[(signed char)obj[5]](obj);
    func_8002D9EC(obj, 0x60, 0x60);
}

#define D_800EEBA0_ovl00 func_800F669C_ovl26
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
