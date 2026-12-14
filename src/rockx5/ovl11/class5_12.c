#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/system.h"
#include "mmx5/ovl11.h"

#define D_800EFA68_ovl21 D_800F9C58_ovl11

#define func_800EF26C_ovl21 func_800F47BC_ovl11
#include "shared/class4/func_800EF26C_ovl21.c"
#undef func_800EF26C_ovl21
#undef D_800EFA68_ovl21

extern void func_80032F70(Class5Obj*);
extern s32 func_800326BC(Class5Obj*);
extern s32 func_8003240C(Class5Obj*);
extern void func_8003258C(Class5Obj*);

void func_800F4808_ovl11(Class5Obj* obj) {
    func_80032F70(obj);
    func_80033024(obj);
    D_800F9C64_ovl11[(s8)obj->base.unk5](obj);
    func_800326BC(obj);
    func_8002D9EC(obj, 0x60, 0x60);
    if (g_Player.unkF8 == 0) {
        func_8003240C(obj);
    }
    func_8003258C(obj);
}

#define D_800EEBA0_ovl00 func_800F4894_ovl11
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

void func_800F48B4_ovl11(Class5Obj* arg0) {
    if (g_Player.x_pos.i.hi >= 0x798) {
        ((s32(*)())start_player_event)(0x1D, 0x40);
        arg0->base.unk5 = 5;
    }
}

extern void stop_sound(u8, u8);
extern void start_pad_vibration(s32);

void func_800F48F8_ovl11(Class5Obj* a0) {
    if (D_800D1C28[1] < 3) {
        stop_sound(5, 0x1C);
    }
    if (a0->unk72 & 0xB) {
        start_pad_vibration(6);
        play_sound(5, 0x1C, a0);
        a0->base.unk5 = 6;
    }
}

extern void start_pad_vibration(s32);

void func_800F4968_ovl11(Class5Obj* arg0) {
    PlayerObj* p = &g_Player;
    u8* r;

    if (p->x_pos.i.hi >= 0xE21) {
        u8* q = background_objects.u;
        arg0->ext.class5_12.unk83 = 0x1E;
        arg0->ext.class5_12.unk87 = 1;
        *(s16*)(q + 0x26) = 0xDC0;
        *(s16*)(q + 0x28) = 0x4B0;
        *(s16*)(q + 0x2A) = 0x4B0;
        arg0->base.unk5 = 7;
        start_pad_vibration(6);
        play_sound(5, 0x1A, arg0);
    }
    r = background_objects.u;
    if (p->y_pos.i.hi < *(s16*)(r + 0xE) - 4) {
        p->y_pos.i.hi = *(s16*)(r + 0xE) - 4;
    }
}

#define D_8007BD4C D_800F9C8C_ovl11

#define func_800532E0 func_800F4A20_ovl11
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

void func_800F4A5C_ovl11(Class5Obj* arg0) {
    PlayerObj* p;

    ((void (*)(u8*))D_800F9C9C_ovl11[(s8)arg0->base.unk6])(arg0);
    p = &g_Player;
    if (p->y_pos.i.hi < g_camera_y.s + 4) {
        p->y_pos.i.hi = g_camera_y.s + 4;
    }
}

#define D_800EEC60_ovl00 func_800F4AC4_ovl11
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800EEC60_ovl00 func_800F4ACC_ovl11
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

void func_800F4AD4_ovl11(Class5Obj* arg0) {
    u8* p;

    if (g_Player.x_pos.i.hi >= 0x849) {
        ((s32(*)())start_player_event)(0x14, 0x40);
        p = background_objects.u;
        *(s16*)(p + 0x26) = 0x780;
        *(s16*)(p + 0x28) = 0x780;
        *(s16*)(p + 0x2A) += 0x2B;
        arg0->base.unk6 = 1;
    }
}

extern void start_pad_vibration(s32);

void func_800F4B38_ovl11(Class5Obj* a0) {
    u8* p = background_objects.u;

    if (*(s16*)(p + 0xE) == 0x2FB) {
        *(s16*)(p + 0x2E) = 0x80;
        a0->ext.class5_12.unk83 = 0x1E;
        start_pad_vibration(6);
        play_sound(5, 0x1A, a0);
        a0->base.unk6 = 2;
    }
}

void func_800F4B9C_ovl11(Class5Obj* p) {
    p->ext.class5_12.unk83--;
    if ((p->ext.class5_12.unk83 & 1) == 0) {
        (p->base.y_pos.i.hi)++;
        if (((volatile u8*)p)[0x83] == 0) { // !FAKE: volatile forces the reload
            play_sound(5, 0x1D, p);
            p->base.unk6 = 3;
            func_8003D2C4();
        }
    } else {
        (p->base.y_pos.i.hi)--;
    }
}

void func_800F4C20_ovl11(Class5Obj* p) {
    if (p->ext.class5_12.unk84 == 0) {
        if ((--p->ext.class5_12.unk83 & 1) == 0) {
            (p->base.y_pos.i.hi)++;
            if (((volatile u8*)p)[0x83] ==
                0) { // !FAKE: volatile forces the lbu 0x83 reload
                p->base.unk6 = p->ext.class5_12.unk87;
                play_sound(5, 0x1D, p);
            }
        } else {
            (p->base.y_pos.i.hi)--;
        }
    } else {
        p->ext.class5_12.unk84--;
    }
    if (p->ext.class5_12.unk84 == 1) {
        play_sound(5, 0x1A, p);
    }
}

void func_800F4CD4_ovl11(Class5Obj* p) {
    if (D_800D1C26 == 1) {
        p->ext.class5_12.unk87 = 3;
        p->ext.class5_12.unk84 = 0x78;
        p->ext.class5_12.unk83 = 0x1E;
        p->base.unk6 = 0;
    }
}

void func_800F4D0C_ovl11(Class5Obj* p) {
    if (D_800D1C26 == 2) {
        p->ext.class5_12.unk87 = 5;
        p->ext.class5_12.unk84 = 0x78;
        p->ext.class5_12.unk83 = 0x1E;
        p->base.unk6 = 0;
    }
}

void func_800F4D44_ovl11(u8* obj) {
    obj[7] = 1;
    switch ((s8)obj[2]) {
    case 0:
        obj[0x47] = random_byte() % 7;
        break;
    case 1:
        obj[0x47] = D_800F9CF4_ovl11[random_byte() % 11];
        break;
    case 2:
        obj[0x47] = random_byte() % 5;
        break;
    case 3:
        obj[0x47] = random_byte() % 3;
        break;
    case 4:
        obj[0x47] = D_800F9D00_ovl11[random_byte() % 11];
        break;
    }
    obj[0x16] = 1;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0x5000;
    *(u16*)(obj + 0x42) &= 0x7FFF;
    *(s32*)(obj + 0x20) = D_800F9CB4_ovl11[random_byte() & 7];
    *(s32*)(obj + 0x24) = D_800F9CD4_ovl11[random_byte() & 7];
    obj[4]++;
}
