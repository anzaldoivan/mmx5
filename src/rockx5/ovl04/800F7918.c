#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/sound.h"

#define D_800EEBA0_ovl00 func_800F7918_ovl04
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/ovl04/func_800F7938_ovl04.c"

#define D_800EEC60_ovl00 func_800F7A2C_ovl04
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#include "shared/ovl04/func_800F7A34_ovl04.c"
#include "mmx5/ovl04.h"

extern s32 func_8002B5B4(s32);

void func_800F7B40_ovl04(u8* obj) {
    s32 a;
    s32 b;
    s32 c;
    s32 t;
    s32 k;
    s32 m;
    u8* p0;
    PlayerObj* p11;

    *(u8**)(obj + 0x30) = D_8010295C_ovl04;
    *(s16*)(obj + 0x40) = D_80098118[func_8002B5B4(0x1E)] >> 7;
    a = func_8002B5B4(0x1E);
    b = func_8002B5B4(0x1E);
    *(s16*)(obj + 0x42) = ((a * 4 + 0x18) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
    c = func_8002B5B4(0x1E);
    *(s32*)(obj + 0x3C) = (s32)D_1F800020.u32s + D_1F800020.u32s[c];
    *(u16*)(obj + 0x54) = 0xFFFF;
    obj[0x14] = 0;
    obj[0x16] = 0;
    obj[0x15] = 0;
    switch (*(s8*)(obj + 2)) {
    case 0:
        t = random_byte() * 2;
        p0 = background_objects.u;
        *(s16*)(obj + 0xA) = *(u16*)(p0 + 0xA) + t % 320;
        *(s16*)(obj + 0xE) = *(u16*)(p0 + 0xE) + 0xF0;
        *(s32*)(obj + 0x20) = 0;
        if ((u8)((u32)random_byte() % 3) == 2) {
            set_animation(obj, 0x30);
            *(s32*)(obj + 0x24) = 0x20000;
        } else {
            *(s32*)(obj + 0x24) = 0x10000;
            set_animation(obj, 0x31);
        }
        *(s32*)(obj + 0x24) += random_byte() << 7;
        obj[5] = 0;
        break;
    case 1:
    case 2:
        *(s32*)(obj + 0x20) = 0xFFFC0000;
        *(s32*)(obj + 0x28) = -0x8000;
        *(s32*)(obj + 0x24) = 0x8000;
        *(s32*)(obj + 0x2C) = 0;
        if (*(s8*)(obj + 2) == 1) {
            set_animation(obj, (u8)((u32)random_byte() % 12) + 0x20);
        } else {
            set_animation(obj, 0x2F);
        }
        obj[5] = 1;
        break;
    case 3:
        *(s32*)(obj + 0x20) = 0xFFFF0000;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x24) = 0x10000;
        *(s32*)(obj + 0x2C) = 0x1000;
        set_animation(obj, (u8)((u32)random_byte() % 12) + 0x20);
        obj[5] = 2;
        break;
    case 4:
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x24) = 0x10000;
        set_animation(obj, 0x2F);
        obj[5] = 0;
        break;
    case 5:
        *(s32*)(obj + 0x20) = 0x10000;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x24) = 0x10000;
        *(s32*)(obj + 0x2C) = 0x1000;
        set_animation(obj, (u8)((u32)random_byte() % 12) + 0x20);
        obj[5] = 2;
        break;
    case 6:
    case 8:
        do {
            *(s32*)(obj + 0x24) = 0x20000;
            k = 0x1000;
        } while (0); // !FAKE: fence keeps the 0x1000 li beside the 0x24 store
        m = 2;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x2C) = k;
        obj[5] = m;
        set_animation(obj, (u8)((u32)random_byte() % 12) + 0x20);
        break;
    case 7:
        if (random_byte() & 4) {
            if ((u8)((u32)random_byte() % 3) == 2) {
                set_animation(obj, 0x30);
                *(s32*)(obj + 0x24) = 0x20000;
            } else {
                set_animation(obj, 0x31);
                *(s32*)(obj + 0x24) = 0x10000;
            }
            *(s32*)(obj + 0x24) += random_byte() << 7;
            obj[5] = 3;
        } else {
            *(s32*)(obj + 0x24) = 0x10000;
            set_animation(obj, 0x2F);
            obj[5] = 3;
        }
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x2C) = 0;
        break;
    case 9:
    case 10:
        break;
    case 11:
        p11 = &g_Player;
        *(s16*)(obj + 0xE) = p11->y_pos.u.hi - 0x12;
        if (p11->facing == 0) {
            *(s16*)(obj + 0xA) = p11->x_pos.u.hi - 0xC;
        } else {
            *(s16*)(obj + 0xA) = p11->x_pos.u.hi + 0xC;
        }
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x24) = 0x10000;
        set_animation(obj, 0x33);
        obj[5] = 0;
        break;
    }
    obj[4]++;
}

extern void func_8003240C(Class5Obj* a0);
extern void func_8003258C(Class5Obj* a0);
extern void func_800326BC(Class5Obj* a0);
extern s32 func_80032F70(Class5Obj* a0);

void func_800F7FBC_ovl04(u8* obj) {
    u8* p = *(u8**)(obj + 0x7C);
    s32 m;
    u8* g;

    *(u16*)(obj + 0xA) = *(u16*)(p + 0xA);
    *(u16*)(obj + 0xE) = *(u16*)(p + 0xE);
    if (g_Player.character == 0) {
        if (func_80032F70(obj) != 0) {
            g_playthrough_state.u[0x27] |= 1;
        }
    } else if ((s8)obj[2] < 0x10) {
        if (func_80031DD0(obj) != 0) {
            g_playthrough_state.u[0x27] |= 1;
        }
    }
    func_8003240C(obj);
    func_800326BC(obj);
    if ((s8)p[2] == 0x10) {
        func_8003258C(obj);
    }
    g = g_playthrough_state.u;
    if ((s8)p[2] >= 0x10) {
        m = g[0x2A] & 8;
    } else {
        m = g[0x2A] & 4;
    }
    if (m != 0) {
        obj[4]++;
    }
}

extern u8* func_8002CA10(u8* obj, s32 arg1);
extern u8* func_8002D210();
extern void start_pad_vibration();
extern s32 func_8002B5B4(s32);

static inline void func_800F80CC_ovl04_spawn(u8* obj, s32 n) {
    u8* p = func_8002CA10(obj, 0);
    if (p != 0) {
        p[0] = 0x41;
        p[1] = 0x1E;
        p[2] = n;
        *(u8**)(p + 0x80) = obj;
    }
}

static inline void func_800F80CC_ovl04_spawn2(u8* obj) {
    u8* p = func_8002D210();
    if (p != 0) {
        *(u8**)(p + 0x7C) = obj;
        p[1] = 9;
        p[2] = obj[2];
        p[0] = 1;
    }
}

static inline void func_800F80CC_ovl04_rand(u8* obj) {
    s32 a;
    s32 b;

    *(s16*)(obj + 0x40) = D_80098118[func_8002B5B4(0x1E)] >> 7;
    a = func_8002B5B4(0x1E);
    b = func_8002B5B4(0x1E);
    *(s16*)(obj + 0x42) = ((a * 4 + 0x18) % 16) | (((b + 6) / 4 + 0x1E0) << 6);
    *(s32*)(obj + 0x3C) =
        (s32)D_1F800020.u32s + D_1F800020.u32s[func_8002B5B4(0x1E)];
}

void func_800F80CC_ovl04(u8* obj) {
    switch (((s8*)obj)[2]) {
    case 0: {
        Class4Obj* p;

        *(s16*)(obj + 0xA) = 0x3C1;
        *(s16*)(obj + 0xE) = 0x96;
        D_80103090_ovl04 = 0x5F0;
        D_80103092_ovl04 = 0x2B8;
        func_800F80CC_ovl04_spawn(obj, 2);
        func_800F80CC_ovl04_spawn(obj, 3);
        func_800F80CC_ovl04_spawn(obj, 4);
        func_800F80CC_ovl04_spawn(obj, 5);
        func_800F80CC_ovl04_spawn(obj, 6);
        func_800F80CC_ovl04_spawn(obj, 7);
        func_800F80CC_ovl04_spawn(obj, 8);
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x18;
            p->base.unk2 = 0;
            p->ext.class4_ovl04_4.unk50 = obj;
        }
        *(s16*)(obj + 0x42) = 0;
        D_8009A29E = 0;
        play_sound(5, 4, 0);
        D_800D1C2C = 1;
        start_pad_vibration(2);
        break;
    }
    case 1: {
        u8* g;

        g = g_playthrough_state.u;
        g[0x27] = 0;
        g[0x2A] = 0;
        g[0x28] = 0;
        g[0x29] = 0;
        g[0x2B] = 0;
        if (((s8*)g)[0x1D] == 2) {
            *(s16*)(obj + 0xA) = 0x77E;
            obj[5] = 1;
            *(s32*)(obj + 0x84) = 0;
            obj[0x8C] = 0;
        } else {
            *(s16*)(obj + 0xA) = 0x1B0;
            if (((s8*)g)[0x2C] != 1) {
                play_sound(5, 4, 0);
            }
            start_pad_vibration(2);
        }
        *(s16*)(obj + 0xE) = 0x168;
        D_80103090_ovl04 = 0x5F0;
        D_80103092_ovl04 = 0x2B8;
        *(s16*)(obj + 0x42) = 0;
        *(u8**)(obj + 0x58) = D_80076920;
        *(u8**)(obj + 0x54) = D_80102A78_ovl04;
        func_800F80CC_ovl04_spawn(obj, 2);
        func_800F80CC_ovl04_spawn(obj, 3);
        func_800F80CC_ovl04_spawn(obj, 4);
        func_800F80CC_ovl04_spawn(obj, 5);
        func_800F80CC_ovl04_spawn(obj, 6);
        func_800F80CC_ovl04_spawn(obj, 7);
        func_800F80CC_ovl04_spawn(obj, 8);
        func_800F80CC_ovl04_spawn2(obj);
        D_8009A29E = 0;
        obj[0x15] = 0;
        break;
    }
    case 2:
        obj[0x5C] = 0x7F;
        obj[0x60] = 6;
        *(u8**)(obj + 0x30) = D_8010295C_ovl04;
        obj[0x16] = 0x22;
        *(u8**)(obj + 0x58) = D_80076920;
        *(u8**)(obj + 0x54) = D_80102A7C_ovl04;
        *(u8**)(obj + 0x50) = D_80102A80_ovl04;
        func_800F80CC_ovl04_rand(obj);
        obj[0x15] = 0;
        obj[5] = 2;
        set_animation(obj, 0);
        obj[0x93] = 0x30;
        *(s16*)(obj + 0x88) = 0x18;
        *(s16*)(obj + 0x8A) = 2;
        break;
    case 3:
        obj[0x5C] = 0x50;
        obj[0x60] = 6;
        *(u8**)(obj + 0x30) = D_8010295C_ovl04;
        obj[0x16] = 5;
        *(u8**)(obj + 0x58) = D_800755C0;
        *(u8**)(obj + 0x54) = D_80102A84_ovl04;
        *(u8**)(obj + 0x50) = D_80102A88_ovl04;
        func_800F80CC_ovl04_rand(obj);
        obj[0x15] = 0;
        obj[5] = 2;
        set_animation(obj, 1);
        *(s16*)(obj + 0x88) = 0x14;
        *(s16*)(obj + 0x8A) = -0x3E;
        obj[0x92] = 1;
        break;
    case 4:
        obj[0x5C] = 0x50;
        obj[0x60] = 6;
        *(u8**)(obj + 0x30) = D_8010295C_ovl04;
        obj[0x16] = 5;
        *(u8**)(obj + 0x58) = D_800755C0;
        *(u8**)(obj + 0x54) = D_80102A8C_ovl04;
        *(u8**)(obj + 0x50) = D_80102A90_ovl04;
        func_800F80CC_ovl04_rand(obj);
        obj[0x15] = 0;
        obj[5] = 2;
        set_animation(obj, 2);
        *(s16*)(obj + 0x88) = 0x22;
        *(s16*)(obj + 0x8A) = 0x15;
        obj[0x92] = 2;
        break;
    case 5:
    case 6:
    case 7:
    case 8:
        obj[0x5C] = 0x10;
        obj[0x60] = 6;
        *(u8**)(obj + 0x30) = D_8010295C_ovl04;
        obj[0x16] = 4;
        *(u8**)(obj + 0x58) = D_800750C0;
        *(u8**)(obj + 0x54) = D_80102A94_ovl04;
        *(u8**)(obj + 0x50) = D_80102A98_ovl04;
        func_800F80CC_ovl04_rand(obj);
        obj[0x15] = 0;
        obj[5] = 2;
        if (((s8*)obj)[2] == 5) {
            *(s16*)(obj + 0x88) = 0x30;
            *(s16*)(obj + 0x8A) = -0x48;
            obj[0x92] = 1;
            obj[0x93] = 1;
            set_animation(obj, 3);
        } else if (((s8*)obj)[2] == 6) {
            *(s16*)(obj + 0x88) = 0x40;
            *(s16*)(obj + 0x8A) = -0x20;
            obj[0x92] = 1;
            obj[0x93] = 2;
            set_animation(obj, 4);
        } else if (((s8*)obj)[2] == 7) {
            *(s16*)(obj + 0x88) = 0x39;
            *(s16*)(obj + 0x8A) = 0x2A;
            obj[0x92] = 2;
            obj[0x93] = 4;
            set_animation(obj, 5);
        } else {
            *(s16*)(obj + 0x88) = 0x22;
            *(s16*)(obj + 0x8A) = 0x4B;
            obj[0x92] = 2;
            obj[0x93] = 8;
            set_animation(obj, 6);
        }
        break;
    case 9: {
        u8* g;
        u8* q;

        g = g_playthrough_state.u;
        g[0x27] = 0;
        g[0x2A] = 0;
        g[0x28] = 0;
        g[0x29] = 0;
        g[0x2B] = 0;
        q = background_objects.u;
        *(s32*)(obj + 0x84) = 0;
        obj[0x8C] = 0;
        obj[0x90] = 0x40;
        obj[0x91] = 0x40;
        *(s16*)(obj + 0xA) = *(u16*)(q + 0xA) + 0x180;
        *(s16*)(obj + 0xE) = *(u16*)(q + 0xE) + 0x58;
        D_80103090_ovl04 = 0x240;
        D_80103092_ovl04 = 0x298;
        *(s16*)(obj + 0x42) = 0;
        func_800F80CC_ovl04_spawn(obj, 0xA);
        func_800F80CC_ovl04_spawn(obj, 0xB);
        func_800F80CC_ovl04_spawn(obj, 0xC);
        func_800F80CC_ovl04_spawn(obj, 0xD);
        func_800F80CC_ovl04_spawn(obj, 0xE);
        func_800F80CC_ovl04_spawn(obj, 0xF);
        func_800F80CC_ovl04_spawn2(obj);
        q[0xA6] = 0;
        play_sound(2, 0x13, obj);
        start_pad_vibration(2);
        obj[0x8D] = 0;
        obj[0x15] = 0;
        break;
    }
    case 10:
        obj[0x5C] = 0x40;
        obj[0x60] = 6;
        *(u8**)(obj + 0x30) = D_8010295C_ovl04;
        obj[0x16] = 5;
        *(u8**)(obj + 0x58) = D_80076920;
        *(u8**)(obj + 0x54) = D_80102AA4_ovl04;
        *(u8**)(obj + 0x50) = D_80102AA8_ovl04;
        func_800F80CC_ovl04_rand(obj);
        obj[0x15] = 0;
        obj[5] = 2;
        set_animation(obj, 0x2C);
        break;
    case 11:
        obj[0x5C] = 0x40;
        obj[0x60] = 6;
        *(u8**)(obj + 0x30) = D_8010295C_ovl04;
        obj[0x16] = 5;
        *(u8**)(obj + 0x58) = D_80076920;
        *(u8**)(obj + 0x54) = D_80102AAC_ovl04;
        *(u8**)(obj + 0x50) = D_80102AB0_ovl04;
        func_800F80CC_ovl04_rand(obj);
        obj[0x15] = 0;
        obj[5] = 2;
        set_animation(obj, 0x2D);
        break;
    case 12:
    case 13:
    case 14:
    case 15:
        obj[0x5C] = 0x10;
        obj[0x60] = 6;
        *(u8**)(obj + 0x30) = D_8010295C_ovl04;
        obj[0x16] = 4;
        *(u8**)(obj + 0x58) = D_800750C0;
        *(u8**)(obj + 0x54) = D_80102AB4_ovl04;
        *(u8**)(obj + 0x50) = D_80102AB8_ovl04;
        func_800F80CC_ovl04_rand(obj);
        obj[0x15] = 0;
        obj[5] = 2;
        if (((s8*)obj)[2] == 0xC) {
            *(s16*)(obj + 0x88) = -0x25;
            *(s16*)(obj + 0x8A) = -0x28;
            obj[0x92] = 1;
            obj[0x93] = 0x11;
            set_animation(obj, 0xD);
        } else if (((s8*)obj)[2] == 0xD) {
            *(s16*)(obj + 0x88) = -0x20;
            *(s16*)(obj + 0x8A) = 0;
            obj[0x92] = 1;
            obj[0x93] = 0x22;
            set_animation(obj, 0xE);
        } else if (((s8*)obj)[2] == 0xE) {
            *(s16*)(obj + 0x88) = -0x20;
            *(s16*)(obj + 0x8A) = 0x48;
            obj[0x92] = 2;
            obj[0x93] = 0x44;
            set_animation(obj, 0xF);
        } else {
            *(s16*)(obj + 0x88) = -0x31;
            *(s16*)(obj + 0x8A) = 0x68;
            obj[0x92] = 2;
            ((s8*)obj)[0x93] = -0x78;
            set_animation(obj, 0x10);
        }
        break;
    case 16: {
        g_playthrough_state.u[0x27] = 0;
        g_playthrough_state.u[0x2A] = 0;
        g_playthrough_state.u[0x28] = 0;
        g_playthrough_state.u[0x29] = 0;
        g_playthrough_state.u[0x2B] = 0;
        obj[0x5C] = 0x7F;
        obj[0x60] = 6;
        *(s16*)(obj + 0xA) = 0x1360;
        *(s16*)(obj + 0xE) = 0x500;
        D_80103090_ovl04 = 0x420;
        D_80103092_ovl04 = 0x250;
        *(s16*)(obj + 0x42) = 0;
        *(u8**)(obj + 0x58) = D_80076920;
        *(u8**)(obj + 0x54) = D_80102ABC_ovl04;
        *(u8**)(obj + 0x30) = D_8010295C_ovl04;
        obj[0x16] = 5;
        func_800F80CC_ovl04_rand(obj);
        func_800F80CC_ovl04_spawn(obj, 0x11);
        func_800F80CC_ovl04_spawn(obj, 0x12);
        func_800F80CC_ovl04_spawn(obj, 0x13);
        func_800F80CC_ovl04_spawn(obj, 0x14);
        func_800F80CC_ovl04_spawn(obj, 0x15);
        func_800F80CC_ovl04_spawn(obj, 0x16);
        func_800F80CC_ovl04_spawn(obj, 0x17);
        func_800F80CC_ovl04_spawn2(obj);
        D_8009A29E = 0;
        play_sound(2, 0x13, obj);
        start_pad_vibration(2);
        obj[0x8D] = 0;
        obj[0x15] = 0;
        break;
    }
    case 17:
        obj[0x5C] = 0x7F;
        obj[0x60] = 6;
        *(u8**)(obj + 0x30) = D_8010295C_ovl04;
        obj[0x16] = 0x22;
        *(u8**)(obj + 0x58) = D_80076920;
        *(u8**)(obj + 0x54) = D_80102AC0_ovl04;
        *(u8**)(obj + 0x50) = D_80102AC4_ovl04;
        func_800F80CC_ovl04_rand(obj);
        obj[0x15] = 0;
        obj[5] = 2;
        set_animation(obj, 0x16);
        break;
    case 18:
        obj[0x5C] = 0x10;
        *(u8**)(obj + 0x30) = D_8010295C_ovl04;
        obj[0x16] = 0x22;
        *(u8**)(obj + 0x58) = D_800755C0;
        *(u8**)(obj + 0x54) = D_80102AC8_ovl04;
        func_800F80CC_ovl04_rand(obj);
        obj[0x15] = 0;
        obj[5] = 2;
        set_animation(obj, 0x14);
        *(s16*)(obj + 0x88) = -0x1C;
        *(s16*)(obj + 0x8A) = -4;
        break;
    case 19:
        *(u8**)(obj + 0x30) = D_8010295C_ovl04;
        obj[0x16] = 0x22;
        func_800F80CC_ovl04_rand(obj);
        obj[0x15] = 0;
        obj[5] = 2;
        *(s16*)(obj + 0x88) = 0x14;
        *(s16*)(obj + 0x8A) = -0x26;
        set_animation(obj, 0x15);
        break;
    case 20:
    case 21:
    case 22:
    case 23:
        obj[0x5C] = 0x10;
        *(u8**)(obj + 0x30) = D_8010295C_ovl04;
        obj[0x16] = 0x22;
        *(u8**)(obj + 0x58) = D_800750C0;
        *(u8**)(obj + 0x54) = D_80102ACC_ovl04;
        func_800F80CC_ovl04_rand(obj);
        obj[0x15] = 0;
        obj[5] = 2;
        if (((s8*)obj)[2] == 0x14) {
            *(s16*)(obj + 0x88) = -0x5E;
            *(s16*)(obj + 0x8A) = 0x20;
            obj[0x93] = 1;
            set_animation(obj, 0x18);
        } else if (((s8*)obj)[2] == 0x15) {
            *(s16*)(obj + 0x88) = -0x24;
            *(s16*)(obj + 0x8A) = 0x20;
            obj[0x93] = 2;
            set_animation(obj, 0x19);
        } else if (((s8*)obj)[2] == 0x16) {
            *(s16*)(obj + 0x88) = 0x16;
            *(s16*)(obj + 0x8A) = 0x20;
            obj[0x93] = 4;
            set_animation(obj, 0x1A);
        } else {
            *(s16*)(obj + 0x88) = 0x4F;
            *(s16*)(obj + 0x8A) = 0x20;
            obj[0x93] = 8;
            set_animation(obj, 0x1B);
        }
        break;
    }
    obj[4]++;
}

void func_800F96C4_ovl04(u8* obj) {
    u8* g;
    u8* h;
    s8 m;

    g = g_playthrough_state.u;
    m = g[0x28] & obj[0x93];
    if (m != 0) {
        obj[0x94] = m >> 4;
        if (obj[0x94] == 3) {
            g[0x2B] = 1;
        }
        if ((s8)obj[5] == 2) {
            set_animation(obj, D_80102B98_ovl04[obj[0x94]]);
        } else {
            set_animation(obj, D_80102B9C_ovl04[obj[0x94]]);
        }
        obj[0x96] = 0xFF;
        obj[0x95] = ~obj[0x93];
        obj[6]++;
    }
    h = g_playthrough_state.u;
    if (*(s8*)(h + 0x28) == 0) {
        m = h[0x29] & obj[0x93];
        if (m != 0) {
            obj[0x94] = m >> 4;
            if (obj[0x94] == 3) {
                h[0x2B] = 1;
            }
            if ((s8)obj[5] == 2) {
                set_animation(obj, D_80102B98_ovl04[obj[0x94]]);
            } else {
                set_animation(obj, D_80102B9C_ovl04[obj[0x94]]);
            }
            obj[0x95] = 0xFF;
            obj[0x96] = ~obj[0x93];
            obj[6]++;
        }
    }
}

extern u8* func_8002C938();
extern u8* func_8002D210();

void func_800F984C_ovl04(u8* obj) {
    u8 state;
    u8* p;
    u8* q;

    animate_object(obj);
    if (*(s8*)(obj + 0x45) & 0x80) {
        state = obj[0x94];
        obj[0x45] &= 0x7F;
        switch (state) {
        case 1:
            if (random_byte() & 0x40) {
                p = func_8002C938();
                if (p != 0) {
                    p[1] = 3;
                    p[2] = 0x12;
                    p[0] = 0x41;
                    *(s16*)(p + 0xA) = *(s16*)(obj + 0xA) - 0x30;
                    *(s16*)(p + 0xE) = *(s16*)(obj + 0xE);
                }
                obj[0x8D] = 0;
                obj[6] += 2;
            } else {
                p = func_8002C938();
                if (p != 0) {
                    p[1] = 3;
                    p[2] = 0x20;
                    p[0] = 0x41;
                    *(s16*)(p + 0xA) = *(s16*)(obj + 0xA) - 0x30;
                    *(s16*)(p + 0xE) = *(s16*)(obj + 0xE);
                }
                p = func_8002C938();
                if (p != 0) {
                    p[1] = 3;
                    p[2] = 0x21;
                    p[0] = 0x41;
                    *(s16*)(p + 0xA) = *(s16*)(obj + 0xA) - 0x30;
                    *(s16*)(p + 0xE) = *(s16*)(obj + 0xE);
                }
                p = func_8002C938();
                if (p != 0) {
                    p[1] = 3;
                    p[2] = 0x22;
                    p[0] = 0x41;
                    *(s16*)(p + 0xA) = *(s16*)(obj + 0xA) - 0x30;
                    *(s16*)(p + 0xE) = *(s16*)(obj + 0xE);
                }
                obj[6] += 1;
            }
            break;
        case 2:
            q = func_8002D210();
            if (q != 0) {
                q[1] = 4;
                q[2] = state;
                q[0] = 0x41;
                *(s16*)(q + 0xA) = *(s16*)(obj + 0xA) - 0x30;
                *(s16*)(q + 0xE) = *(s16*)(obj + 0xE);
            }
            obj[6] += 1;
            break;
        case 3:
            if (obj[0x95] == 0xFF) {
                obj[0x8D] = 0;
                obj[6] += 3;
            } else {
                // !FAKE: writes the byte after the s8 at 0x800D1C2A
                (&g_select_slot)[1] = 2;
                q = func_8002D1A4();
                if (q != 0) {
                    q[0] = 0x41;
                    q[1] = 0xB;
                    *(u8**)(q + 0x7C) = obj;
                    q[2] = 1;
                }
                q = func_8002D1A4();
                if (q != 0) {
                    q[0] = 0x41;
                    q[1] = 0xB;
                    *(u8**)(q + 0x7C) = obj;
                    q[2] = state;
                }
                obj[6] += 4;
            }
            break;
        }
    }
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

static inline u8* func_800F9AE0_spawn(u8* obj) {
    u8* p;

    p = func_8002D1A4();
    if (p != 0) {
        p[0] = 0x41;
        p[1] = 0xB;
        *(u8**)(p + 0x7C) = obj;
        p[2] = 0;
    }
    return p;
}

void func_800F9AE0_ovl04(u8* obj) {
    u8* p;
    PlayerObj* d;
    u8* e;
    s32 ang;
    s8 f;
    s8 st;

    animate_object(obj);
    f = *(s8*)(obj + 0x45);
    if (f & 0x80) {
        obj[0x45] &= 0x7F;
        p = func_800F9AE0_spawn(obj);
        if (p != 0) {
            d = &g_Player;
            ang = ratan2(d->y_pos.i.hi - *(s16*)(obj + 0xE),
                         d->x_pos.i.hi - *(s16*)(obj + 0xA));
            *(s32*)(p + 0x20) = rcos(ang);
            *(s32*)(p + 0x24) = -rsin(ang);
        }
    } else if (f == 1) {
        st = *(s8*)(obj + 2);
        if (st == 5) {
            set_animation(obj, 3);
        } else if (st == 6) {
            set_animation(obj, 4);
        } else if (st == 7) {
            set_animation(obj, 5);
        } else if (st == 8) {
            set_animation(obj, 6);
        }
        e = g_playthrough_state.u;
        e[0x28] &= obj[0x95];
        e[0x29] &= obj[0x96];
        obj[5]--;
    }
    func_8002D9EC(obj, 0x10, 0x10);
}

void func_800F9C68_ovl04(u8* obj) {
    u8* g = g_playthrough_state.u;
    s32 t;
    s8 k;

    g[0x28] &= ~obj[0x93];
    g[0x29] &= ~obj[0x93];
    t = *(s32*)(obj + 0x84) + 1;
    *(s32*)(obj + 0x84) = t;
    if (t >= 0x78) {
        k = obj[2];
        if (k == 5) {
            set_animation(obj, 3);
        } else if (k == 6) {
            set_animation(obj, 4);
        } else if (k == 7) {
            set_animation(obj, 5);
        } else if (k == 8) {
            set_animation(obj, 6);
        }
        obj[0x5C] = 0x10;
        *(u8**)(obj + 0x54) = D_80102A94_ovl04;
        *(u8**)(obj + 0x50) = D_80102A98_ovl04;
        obj[5] = 2;
        return;
    }
    if (t >= 0x3C) {
        if (t & 1) {
            k = obj[2];
            if (k == 5) {
                set_animation(obj, 3);
            } else if (k == 6) {
                set_animation(obj, 4);
            } else if (k == 7) {
                set_animation(obj, 5);
            } else if (k == 8) {
                set_animation(obj, 6);
            }
        } else {
            k = obj[2];
            if (k == 5) {
                set_animation(obj, 8);
            } else if (k == 6) {
                set_animation(obj, 0x34);
            } else if (k == 7) {
                set_animation(obj, 0x35);
            } else if (k == 8) {
                set_animation(obj, 0x36);
            }
        }
        obj[3] = 1;
        return;
    }
    if (t & 1) {
        obj[3] = 0;
        return;
    }
    obj[3] = 1;
}

void func_800F9E84_ovl04(u8* obj) {
    u8* parent;
    u8* g;
    s32 r;
    s8 k;
    s32 f;

    obj[0x8E] = obj[5];
    parent = *(u8**)(obj + 0x80);
    *(s16*)(obj + 0xA) = *(s16*)(parent + 0xA) + *(s16*)(obj + 0x88);
    *(s16*)(obj + 0xE) = *(s16*)(parent + 0xE) + *(s16*)(obj + 0x8A);
    ((void (*)(u8*))D_80102BD0_ovl04[(s8)obj[5]])(obj);
    damage_player(obj);
    r = func_80031DD0(obj);
    if (r < 0) {
        ((s32(*)())func_8004FD24)(obj);
        obj[5] = 4;
        obj[3] = 0;
        *(s32*)(obj + 0x54) = 0;
        *(s32*)(obj + 0x50) = 0;
        *(s32*)(obj + 0x84) = 0;
        g_playthrough_state.u[0x27] |= 1;
        k = obj[2];
        if (k == 5) {
            set_animation(obj, 8);
        } else if (k == 6) {
            set_animation(obj, 0x34);
        } else if (k == 7) {
            set_animation(obj, 0x35);
        } else if (k == 8) {
            set_animation(obj, 0x36);
        }
    } else if (r > 0) {
        g_playthrough_state.u[0x27] |= 1;
    } else if (*(u16*)(parent + 0x42) & 0x8000) {
        *(u16*)(obj + 0x42) |= 0x8000;
    }
    g = g_playthrough_state.u;
    f = g[0x2A];
    if ((f & obj[0x92]) || (f & 4)) {
        if ((s8)obj[5] != 6) {
            ((s32(*)())func_8004FD24)(obj);
            *(s32*)(obj + 0x54) = 0;
            *(s32*)(obj + 0x50) = 0;
        }
        if (g[0x2A] & 4) {
            obj[4]++;
            return;
        }
        obj[5] = 6;
    }
    if (g_playthrough_state.u[0x2A] & 8) {
        obj[4]++;
    }
}

void func_800FA09C_ovl04(u8* obj) {
    u8* parent;
    s32 r;

    parent = *(u8**)(obj + 0x80);
    r = func_80031DD0(obj);
    if (r < 0) {
        g_playthrough_state.u[0x2A] |= obj[0x92];
        func_8004FD90(obj, 1, 0x1F, 0x1F);
        func_8004FD90(obj, 1, 0x1F, 0x1F);
        func_8004FD90(obj, 1, 0x1F, 0x1F);
        func_8004FD90(obj, 1, 0x1F, 0x1F);
        ((s32(*)())func_8004FD24)(obj);
        obj[5]++;
        return;
    }
    if (r > 0) {
        g_playthrough_state.u[0x27] |= 1;
    } else if (*(u16*)(parent + 0x42) & 0x8000) {
        *(u16*)(obj + 0x42) |= 0x8000;
    }
    damage_player(obj);
    func_8002D9EC(obj, 0x40, 0x20);
    if (g_playthrough_state.u[0x2A] & 4) {
        g_playthrough_state.u[0x2A] |= obj[0x92];
        ((s32(*)())func_8004FD24)(obj);
        obj[5]++;
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_8002A600(s32, s32, s32);

void func_800FA1E0_ovl04(u8* obj) {
    Class4Obj* spawn;
    s32 r;

    *(s32*)(obj + 0x8) += 0x10000;
    obj[0x8D]++;
    if (*(s16*)(obj + 0xA) < 0x22D && D_8009A22C == 0) {
        func_8002A600(0x10, 3, 2);
    }
    if (*(s16*)(obj + 0xA) >= 0x230) {
        play_sound(5, 0x14, 0);
        obj[0x5]++;
        g_playthrough_state.u[0x27] = 0;
        g_playthrough_state.u[0x2A] = 0;
        g_playthrough_state.u[0x28] = 0;
        g_playthrough_state.u[0x29] = 0;
        g_playthrough_state.u[0x2B] = 0;
        g_playthrough_state.u[0x26] = 1;
        *(s32*)(obj + 0x84) = 0;
        obj[0x8C] = 0;
        obj[0x8D] = 0xB4;
        obj[0x97] = 0;
        r = random_byte();
        *(s16*)(obj + 0x8A) = 0x28;
        obj[0x91] = 0;
        obj[0x90] = 0;
        *(s16*)(obj + 0x88) = (u8)((u32)r % 50) + 0x28;
    }
    if (!(D_8009A420_as_s32 & 7) && (random_byte() & 0x10)) {
        spawn = func_8002D27C();
        if (spawn != 0) {
            spawn->base.active = 0x41;
            spawn->base.id = 0x18;
            spawn->base.unk2 = 0;
            spawn->ext.class4_ovl04_4.unk50 = obj;
        }
    }
}
#undef D_8009A420_as_s32

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

static inline u8* func_800FA350_ovl04_spawn(u8* o, s32 kind) {
    Class4Obj* q;

    q = func_8002D27C();
    if (q != 0) {
        q->base.active = 0x41;
        q->base.id = 0x18;
        q->base.unk2 = kind;
        q->ext.class4_ovl04_4.unk50 = o;
    }
    return q;
}

static inline void func_800FA350_ovl04_place(u8* p, u8* o, s32 slot) {
    if (p != 0) {
        *(s16*)(p + 0xA) = *(u16*)(o + 0xA) + D_80102BFC_ovl04[slot][0];
        *(s16*)(p + 0xE) = *(u16*)(o + 0xE) + D_80102BFC_ovl04[slot][2];
        if (random_byte() & 1) {
            *(s16*)(p + 0xA) -= random_byte() & 3;
        } else {
            *(s16*)(p + 0xA) += random_byte() & 3;
        }
    }
}

void func_800FA350_ovl04(u8* o) {
    if (*(s16*)(o + 0xA) > 0xA50) {
        return;
    }
    if (*(s16*)(o + 0x88) != 0) {
        if (--*(s16*)(o + 0x88) != 0) {
            return;
        }
    }
    if (*(s8*)(o + 0x8C) == 1 && !(D_8009A420_as_s32 & 1)) {
        s8 kind;
        s32 slot;
        s32* sp;
        u8* tbl;
        u8* p;

        if (*(s8*)(o + 0x90) == 0) {
            *(s8*)(o + 0x91) = random_byte() & 3;
        }
        tbl = (u8*)D_80102C1C_ovl04;
        sp = (s32*)(tbl + (*(s8*)(o + 0x90) * 4 + *(s8*)(o + 0x91) * 16));
        kind = D_80102C5C_ovl04[*(s8*)(o + 0x90)];
        slot = *sp;
        p = func_800FA350_ovl04_spawn(o, kind);
        func_800FA350_ovl04_place(p, o, slot);
        if (++*(s8*)(o + 0x90) >= 4) {
            u32 r = random_byte();

            *(s8*)(o + 0x90) = 0;
            *(s16*)(o + 0x88) = (u8)(r % 3) + 8;
        }
    } else if (*(s8*)(o + 0x8C) == 0 && !(D_8009A420_as_s32 & 7)) {
        s8 kind;
        s32 slot;
        s32* sp;
        u8* tbl;
        u8* p;

        if (*(s8*)(o + 0x90) == 0) {
            *(s8*)(o + 0x91) = random_byte() & 3;
        }
        tbl = (u8*)D_80102C1C_ovl04;
        sp = (s32*)(tbl + (*(s8*)(o + 0x90) * 4 + *(s8*)(o + 0x91) * 16));
        kind = D_80102C6C_ovl04[*(s8*)(o + 0x90)];
        slot = *sp;
        p = func_800FA350_ovl04_spawn(o, kind);
        func_800FA350_ovl04_place(p, o, slot);
        if (++*(s8*)(o + 0x90) >= 4) {
            u32 r = random_byte();

            *(s8*)(o + 0x90) = 0;
            *(s16*)(o + 0x88) = (u8)(r % 31) + 20;
        }
    } else if (*(s8*)(o + 0x8C) == -1 && !(D_8009A420_as_s32 & 1)) {
        s8 kind;
        s32 slot;
        s32* sp;
        u8* tbl;
        u8* p;

        if (*(s8*)(o + 0x90) == 0) {
            *(s8*)(o + 0x91) = random_byte() & 3;
        }
        tbl = (u8*)D_80102C1C_ovl04;
        sp = (s32*)(tbl + (*(s8*)(o + 0x90) * 4 + *(s8*)(o + 0x91) * 16));
        kind = D_80102C7C_ovl04[*(s8*)(o + 0x90)];
        slot = *sp;
        p = func_800FA350_ovl04_spawn(o, kind);
        func_800FA350_ovl04_place(p, o, slot);
        if (++*(s8*)(o + 0x90) >= 4) {
            u32 r = random_byte();

            *(s8*)(o + 0x90) = 0;
            *(s16*)(o + 0x88) = (u8)(r % 51) + 40;
        }
    }
}
#undef D_8009A420_as_s32

extern void func_8002A600(s32, s32, s32);
extern s32 func_800F033C_ovl04(void);

void func_800FA83C_ovl04(u8* o) {
    u8 f;
    s32 v;
    u32 r;
    s32 m;
    u8* g;
    s32 t;
    u8* g2;
    u8* h2;

    if (func_800F033C_ovl04() != 0) {
        g = background_objects.u;
        m = *(s16*)(g + 0xA);
        if (m == 0x280 || m == 0x3EE || m == 0x620) {
            *(s8*)(o + 0x8C) = 1;
            o[0x97] = 1;
            v = random_byte() & 1;
            *(s16*)(o + 0x88) = v + 8;
            func_8002A600(0x3C, 3, 2);
        } else if (m == 0x37A || m == 0x54E) {
            *(s8*)(o + 0x8C) = -1;
            o[0x97] = 0;
            r = random_byte();
            v = (u8)(r % 20) + 20;
            *(s16*)(o + 0x88) = v;
            func_8002A600(0x1E, 2, 2);
        }
        if (*(s8*)(o + 0x8C) == 1) {
            *(s32*)(o + 0x84) += 0x10000;
        } else if (*(s8*)(o + 0x8C) == -1) {
            *(s32*)(o + 0x84) -= 0x4000;
        }
        t = (s32)g_playthrough_state.u;
        if (*(s8*)(t + 0x27) != 0) {
            *(s32*)(o + 0x84) += 0xFFFF0000;
            *(u8*)(t + 0x27) = 0;
        }
        if (*(s32*)(o + 0x84) > 0x4FFFFF) {
            *(s32*)(o + 0x84) = 0x500000;
            *(s8*)(o + 0x8C) = 0;
        } else if (*(s32*)(o + 0x84) < 0) {
            *(s32*)(o + 0x84) = 0;
            *(s8*)(o + 0x8C) = 0;
        }
        t = o[0x97];
        g2 = background_objects.u;
        if (t != 0 && (m = *(u16*)(g2 + 0x34)) == 0) {
            if (t == 1) {
                func_8002A600(0x1E, 2, 2);
                m = o[0x97];
                m++;
                o[0x97] = m;
            } else if (t == 2) {
                func_8002A600(0x1E, 1, 2);
                o[0x97] = 0;
            }
        }
        h2 = g_playthrough_state.u;
        f = h2[0x26];
        if (!(f & 2) && (f & 1) && *(s8*)(o + 0x8C) == 0) {
            if (*(s16*)(o + 0x8A) == 0 || --*(s16*)(o + 0x8A) == 0) {
                *(s16*)(o + 0x8A) = 0x28;
                func_8002A600(8, 2, 1);
            }
        }
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void update_screen_shake_x(u8*);
extern void update_screen_shake_y(u8*);
extern void func_800FA350_ovl04(u8*);
extern void func_800FA83C_ovl04(u8*);

void func_800FAAA0_ovl04(u8* o) {
    u8* g;
    u8* h;
    u8* k;
    s16 y;
    s32 r;
    s32 t;
    s32 v;

    if (g_playthrough_state.u[0x26] & 1) {
        func_800FA83C_ovl04(o);
        func_800FA350_ovl04(o);
        if (*(u16*)(g_playthrough_state.u + 0x28) == 0) {
            g = background_objects.u;
            y = *(s16*)(g + 0xA);
            if (y < 0x620) {
                if (o[0x8D] == 0 || --o[0x8D] == 0) {
                    r = random_byte() & 0xF;
                    g_playthrough_state.u[0x28] = D_80102AD0_ovl04[r * 2];
                    g_playthrough_state.u[0x29] = (&D_80102AD0_ovl04[r * 2])[1];
                    o[0x8D] = 0xB4;
                }
            } else if (y < 0x9FF) {
                if (y == 0x78F || y == 0x858 || y == 0x8B4 || y == 0x92A ||
                    y == 0x9A8 || y == 0x9E8) {
                    g_playthrough_state.u[0x28] = 0x30;
                }
            }
        }
    }
    if (g_playthrough_state.u[0x26] & 2) {
        ((s32(*)())start_player_event)(0x14, 0);
        o[5]++;
    }
    h = background_objects.u;
    t = *(s16*)(o + 0x86);
    *(s16*)(o + 0xA) = *(u16*)(h + 0xA) + t;
    if (((s8*)g_playthrough_state.u)[0x2B] == 2) {
        if (D_8009A420_as_s32 & 2) {
            v = *(u16*)(h + 0xE) + 0x76;
        } else {
            v = *(u16*)(h + 0xE) + 0x7A;
        }
    } else {
        v = *(u16*)(h + 0xE) + 0x78;
    }
    *(s16*)(o + 0xE) = v;
    k = background_objects.u;
    if (*(u16*)(k + 0x34) & 0x10) {
        update_screen_shake_x(k);
    }
    if (*(u16*)(k + 0x34) & 1) {
        update_screen_shake_y(k);
    }
}
#undef D_8009A420_as_s32

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern s32 func_800F033C_ovl04(void);
extern void func_8002A600(s32, s32, s32);

static inline u8* func_800FAC9C_ovl04_spawn(u8* arg0) {
    Class4Obj* obj;

    obj = func_8002D27C();
    if (obj != 0) {
        obj->base.active = 0x41;
        obj->base.id = 0x18;
        obj->base.unk2 = 2;
        obj->ext.class4_ovl04_4.unk50 = arg0;
    }
    return obj;
}

void func_800FAC9C_ovl04(u8* arg0, s32 arg1) {
    s32 v;
    s32 r;
    u8* obj;

    if (func_800F033C_ovl04() != 0) {
        v = *(s32*)(arg0 + 0x84);
        if ((v >> 16) != 0x40) {
            if (v > 0x400000) {
                *(s32*)(arg0 + 0x84) = v - 0x10000;
            } else {
                *(s32*)(arg0 + 0x84) = v + 0x10000;
            }
            if (D_8009A22C == 0) {
                func_8002A600(0xA, 3, 2);
            }
            if (!(D_8009A420_as_s32 & 7)) {
                r = random_byte() & 3;
                obj = func_800FAC9C_ovl04_spawn(arg0);
                if (obj != 0) {
                    *(u16*)(obj + 0xA) =
                        *(u16*)(arg0 + 0xA) + D_80102BFC_ovl04[r][0];
                    *(u16*)(obj + 0xE) =
                        *(u16*)(arg0 + 0xE) + D_80102BFC_ovl04[r][2];
                    if (random_byte() & 1) {
                        *(u16*)(obj + 0xA) -= random_byte() & 3;
                    } else {
                        *(u16*)(obj + 0xA) += random_byte() & 3;
                    }
                }
            }
        }
    }
}
#undef D_8009A420_as_s32

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void start_pad_vibration();
extern u8* alloc_class3_slot(void);
extern void func_800FAC9C_ovl04(u8*, s32);
extern void update_screen_shake_x(u8*);
extern void update_screen_shake_y(u8*);

static inline void func_800FADF0_ovl04_inl(u8* arg0) {
    u8* g = g_playthrough_state.u;
    s32 r;

    if (*(u16*)(g + 0x28) == 0) {
        if (arg0[0x8D] != 0) {
            arg0[0x8D]--;
            if (arg0[0x8D] != 0) {
                return;
            }
        }
        r = random_byte() & 0xF;
        if ((g[0x2A] & 3) == 3) {
            g[0x28] = D_80102B10_ovl04[r * 2];
            g[0x29] = (&D_80102B10_ovl04[r * 2])[1];
        } else {
            g[0x28] = D_80102AF0_ovl04[r * 2];
            g[0x29] = (&D_80102AF0_ovl04[r * 2])[1];
        }
        arg0[0x8D] = 0x78;
    }
}

void func_800FADF0_ovl04(u8* arg0) {
    s32 r;
    u8* p;
    u8* b;
    u8* t;
    u8* g;
    s8* q;
    u8 c;
    s32 i;

    r = func_80031DD0(arg0);
    if (r < 0) {
        start_pad_vibration(0xA, r);
        g = g_playthrough_state.u;
        g[0x2A] |= 4;
        *(u16*)(arg0 + 0x42) &= 0x7FFF;
        ((s32(*)())start_player_event)(0x14, g_Player.facing);
        arg0[5]++;
        g[0x24] = 0;
        *(s16*)(arg0 + 0x7C) = 0;
        D_8009A23C[0] = 1;
        t = alloc_class3_slot();
        D_8010308C_ovl04 = t;
        if (t != 0) {
            *t = 1;
            D_8010308C_ovl04[1] = 0xB;
        }
        return;
    }
    if (r > 0) {
        g_playthrough_state.u[0x27] |= 1;
        if (r != 0x7F) {
            arg0[0x8F] = ((u32)(r - 0x19) < 2) ? 2 : 0x1E;
            *(u8**)(arg0 + 0x58) = D_80074EE0;
        }
    }
    c = arg0[0x8F];
    if (c != 0) {
        arg0[0x8F] = c + 0xFF;
        if (c & 2) {
            *(u16*)(arg0 + 0x42) |= 0x8000;
        } else {
            *(u16*)(arg0 + 0x42) &= 0x7FFF;
        }
        if (arg0[0x8F] == 0) {
            *(u8**)(arg0 + 0x58) = D_800755C0;
            *(u16*)(arg0 + 0x42) &= 0x7FFF;
        }
    }
    func_800FAC9C_ovl04(arg0, r);
    func_800FADF0_ovl04_inl(arg0);
    b = background_objects.u;
    i = *(s16*)(arg0 + 0x86);
    *(s16*)(arg0 + 0xA) = *(u16*)(b + 0xA) + i;
    q = (s8*)g_playthrough_state.u;
    if (q[0x2B] == 2) {
        if (D_8009A420_as_s32 & 2) {
            *(s16*)(arg0 + 0xE) = *(u16*)(b + 0xE) + 0x76;
        } else {
            *(s16*)(arg0 + 0xE) = *(u16*)(b + 0xE) + 0x7A;
        }
    } else {
        *(s16*)(arg0 + 0xE) = *(u16*)(b + 0xE) + 0x78;
    }
    p = background_objects.u;
    if (*(u16*)(p + 0x34) & 0x10) {
        update_screen_shake_x(p);
    }
    if (*(u16*)(p + 0x34) & 1) {
        update_screen_shake_y(p);
    }
}
#undef D_8009A420_as_s32

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern s32 rsin(s32);
extern s32 rcos(s32);
extern void func_8004FE6C();
extern void func_8002A600(s32, s32, s32);

void func_800FB088_ovl04(u8* obj) {
    s32 x;
    s32 y;
    Class4Obj* p;
    u8* b;

    *(s32*)(obj + 8) += rsin(0x2AA) << 4;
    y = *(s32*)(obj + 0xC) - (rcos(0x2AA) << 4);
    *(s32*)(obj + 0xC) = y;
    if (!(D_8009A420_as_s32 & 3)) {
        b = background_objects.u;
        x = *(s32*)(obj + 8);
        *(s16*)(obj + 0xA) = *(s16*)(b + 0xA) + 0x50;
        *(s16*)(obj + 0xE) = *(s16*)(b + 0xE) + 0x3C;
        func_8004FE6C(obj, 1, 0x60, 0x60, 2);
        *(s32*)(obj + 8) = x;
        *(s32*)(obj + 0xC) = y;
    }
    if (*(s16*)(obj + 0xE) >= 0x5E && D_8009A22C == 0) {
        func_8002A600(0x10, 3, 2);
    }
    if (*(s16*)(obj + 0xE) < 0x69) {
        g_playthrough_state.u[0x2A] |= 8;
        if (D_8010308C_ovl04 != 0) {
            D_8010308C_ovl04[4] = 2;
        }
        obj[5]++;
    }
    if (!(D_8009A420_as_s32 & 7) && (random_byte() & 0x10)) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x18;
            p->base.unk2 = 0;
            p->ext.class4_ovl04_4.unk50 = obj;
        }
    }
}
#undef D_8009A420_as_s32

void func_800FB218_ovl04(s8* obj) {
    if ((u8)g_playthrough_state.s[0x28] & 0xF) {
        u8 m = obj[0x93] & 0xF;
        if ((u8)g_playthrough_state.s[0x28] & m) {
            obj[0x95] = ~obj[0x93] | 0xF0;
            ((u8*)obj)[0x96] = 0xFF;
            obj[5]++;
        }
    }
    if (!((u8)g_playthrough_state.s[0x28] & 0xF)) {
        s32 t = obj[0x93] & 0xF0;
        if (g_playthrough_state.s[0x28] & t) {
            obj[0x95] = ~obj[0x93] | 0xF;
            ((u8*)obj)[0x96] = 0xFF;
            obj[5]++;
        }
    }
    if (g_playthrough_state.s[0x28] == 0) {
        if ((u8)g_playthrough_state.s[0x29] & 0xF) {
            u8 m = obj[0x93] & 0xF;
            if ((u8)g_playthrough_state.s[0x29] & m) {
                ((u8*)obj)[0x95] = 0xFF;
                obj[0x96] = ~obj[0x93] | 0xF0;
                obj[5]++;
            }
        }
        if (!((u8)g_playthrough_state.s[0x29] & 0xF)) {
            s32 t = obj[0x93] & 0xF0;
            if (g_playthrough_state.s[0x29] & t) {
                ((u8*)obj)[0x95] = 0xFF;
                obj[0x96] = ~obj[0x93] | 0xF;
                obj[5]++;
            }
        }
    }
    func_8002D9EC((u8*)obj, 0x10, 0x10);
}

void func_800FB390_ovl04(u8* obj) {
    s8 flag;
    s8 state;
    u8* spawn;
    u8* p;

    animate_object(obj);
    flag = obj[0x45];
    if (flag & 0x80) {
        obj[0x45] &= 0x7F;
        spawn = func_8002D1A4(flag);
        if (spawn != 0) {
            spawn[0] = 0x41;
            spawn[1] = 0xB;
            *(u8**)(spawn + 0x7C) = obj;
            spawn[2] = 2;
        }
        play_sound(2, 0x14, obj);
    } else if (flag == 1) {
        state = obj[2];
        if (state == 12) {
            set_animation(obj, 0xD);
        } else if (state == 13) {
            set_animation(obj, 0xE);
        } else if (state == 14) {
            set_animation(obj, 0xF);
        } else if (state == 15) {
            set_animation(obj, 0x10);
        }
        p = g_playthrough_state.u;
        p[0x28] &= obj[0x95];
        p[0x29] &= obj[0x96];
        obj[5]--;
    }
    func_8002D9EC(obj, 0x10, 0x10);
}

void func_800FB4D8_ovl04(u8* obj) {
    u8* g = g_playthrough_state.u;
    s32 t;
    s8 k;

    g[0x28] &= ~obj[0x93];
    g[0x29] &= ~obj[0x93];
    t = *(s32*)(obj + 0x84) + 1;
    *(s32*)(obj + 0x84) = t;
    if (t >= 0x78) {
        k = obj[2];
        if (k == 12) {
            set_animation(obj, 0xD);
        } else if (k == 13) {
            set_animation(obj, 0xE);
        } else if (k == 14) {
            set_animation(obj, 0xF);
        } else if (k == 15) {
            set_animation(obj, 0x10);
        }
        obj[0x5C] = 0x10;
        *(u8**)(obj + 0x54) = D_80102AB4_ovl04;
        *(u8**)(obj + 0x50) = D_80102AB8_ovl04;
        obj[5] = 2;
        return;
    }
    if (t >= 0x3C) {
        if (t & 1) {
            k = obj[2];
            if (k == 12) {
                set_animation(obj, 0xD);
            } else if (k == 13) {
                set_animation(obj, 0xE);
            } else if (k == 14) {
                set_animation(obj, 0xF);
            } else if (k == 15) {
                set_animation(obj, 0x10);
            }
        } else {
            k = obj[2];
            if (k == 12) {
                set_animation(obj, 0x11);
            } else if (k == 13) {
                set_animation(obj, 0x37);
            } else if (k == 14) {
                set_animation(obj, 0x38);
            } else if (k == 15) {
                set_animation(obj, 0x39);
            }
        }
        obj[3] = 1;
        return;
    }
    if (t & 1) {
        obj[3] = 0;
        return;
    }
    obj[3] = 1;
}

void func_800FB6F4_ovl04(u8* obj) {
    u8* parent;
    s32 r;
    u8 st;
    s8 s;

    st = obj[5];
    parent = *(u8**)(obj + 0x80);
    obj[0x8E] = st;
    *(s16*)(obj + 0xA) = *(s16*)(parent + 0xA) + *(s16*)(obj + 0x88);
    *(s16*)(obj + 0xE) = *(s16*)(parent + 0xE) + *(s16*)(obj + 0x8A);
    ((void (*)(u8*))D_80102CAC_ovl04[(s8)st])(obj);
    damage_player(obj);
    r = func_80031DD0(obj);
    if (r < 0) {
        ((s32(*)())func_8004FD24)(obj);
        do { // !FAKE: loop notes keep the lb after the state store
            obj[5] = 4;
        } while (0);
        s = ((s8*)obj)[2];
        obj[3] = 0;
        *(s32*)(obj + 0x54) = 0;
        *(s32*)(obj + 0x50) = 0;
        *(s32*)(obj + 0x84) = 0;
        if (s == 12) {
            set_animation(obj, 0x11);
        } else if (s == 13) {
            set_animation(obj, 0x37);
        } else if (s == 14) {
            set_animation(obj, 0x38);
        } else if (s == 15) {
            set_animation(obj, 0x39);
        }
        goto set; // !FAKE: goto kept for the matching branch layout
    }
    if (r > 0) {
    set:
        g_playthrough_state.u[0x27] |= 1;
    } else {
        if (*(u16*)(parent + 0x42) & 0x8000) {
            *(u16*)(obj + 0x42) |= 0x8000;
        }
    }
    if (g_playthrough_state.u[0x2A] & obj[0x92]) {
        s = obj[5];
        if (s != 6) {
            if (s != 4) {
                ((s32(*)())func_8004FD24)(obj);
            }
            *(s32*)(obj + 0x54) = 0;
            *(s32*)(obj + 0x50) = 0;
            obj[5] = 6;
        }
    }
    if (g_playthrough_state.u[0x2A] & 4) {
        obj[4]++;
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_8002A600(s32, s32, s32);

void func_800FB8D8_ovl04(u8* o) {
    s16 y;
    u32 r;
    Class4Obj* s;
    u8* p;
    s32 k;

    o[0x8D]++;
    *(u16*)(o + 0xA) -= 1;
    if ((u8)(o[0x8D] % 40) == 0) {
        play_sound(2, 0x13, o);
    }
    y = *(s16*)(o + 0xA);
    if (y >= 0xC4A) {
        if (D_8009A22C == 0) {
            func_8002A600(0x10, 3, 2);
        }
    } else if (y < 0xC41) {
        p = g_playthrough_state.u;
        do { // !FAKE: loop notes order the base setup before the counter
            o[5]++;
            k = 0x200000;
        } while (0);
        p[0x26] = 1;
        p[0x27] = 0;
        p[0x2A] = 0;
        p[0x28] = 0;
        p[0x29] = 0;
        p[0x2B] = 0;
        *(s32*)(o + 0x84) = k;
        o[0x8C] = 0;
        o[0x8D] = 0x78;
        r = random_byte();
        o[0x91] = 0;
        o[0x90] = 0;
        *(s16*)(o + 0x88) = (u8)(r % 50) + 0x28;
    }
    if (!(D_8009A420_as_s32 & 7) && (random_byte() & 0x10)) {
        s = func_8002D27C();
        if (s != 0) {
            s->base.active = 0x41;
            s->base.id = 0x18;
            s->base.unk2 = 0;
            s->ext.class4_ovl04_4.unk50 = o;
        }
    }
}
#undef D_8009A420_as_s32

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

static inline u8* func_800FBA74_ovl04_spawn(u8* o, s32 kind) {
    Class4Obj* p;

    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x18;
        p->base.unk2 = kind;
        p->ext.class4_ovl04_4.unk50 = o;
    }
    return p;
}

void func_800FBA74_ovl04(u8* o) {
    s32 idx;
    s32 kind;
    u32 r;
    s32 x;

    if (*(s16*)(o + 0x88) != 0) {
        if (--*(s16*)(o + 0x88) != 0) {
            return;
        }
    }
    if (*(s8*)(o + 0x8C) == 1 && !(D_8009A420_as_s32 & 1)) {
        if (*(s8*)(o + 0x90) == 0) {
            *(s8*)(o + 0x91) = random_byte() & 3;
        }
        idx = D_80102C1C_ovl04[*(s8*)(o + 0x91)][*(s8*)(o + 0x90)];
        kind = 6;
        r = random_byte();
        if (r & 4) {
            kind = 4;
        }
        if (*(s16*)(o + 0xE) >= 0x371 && kind >= 6) {
            kind = 4;
        }
        {
            u8* p = func_800FBA74_ovl04_spawn(o, kind);

            if (p != 0) {
                x = *(u16*)(o + 0xA) + D_80102CDC_ovl04[idx][0];
                *(s16*)(p + 0xA) = x;
                *(s16*)(p + 0xE) = *(u16*)(o + 0xE) + D_80102CDC_ovl04[idx][2];
                if (r & 1) {
                    *(s16*)(p + 0xA) = x - 8;
                } else if (r & 2) {
                    *(s16*)(p + 0xA) = x + 8;
                }
            }
        }
        if (++*(s8*)(o + 0x90) >= 4) {
            u32 t;

            t = random_byte();
            *(s8*)(o + 0x90) = 0;
            *(s16*)(o + 0x88) = (u8)(t % 3) + 8;
        }
    } else if (*(s8*)(o + 0x8C) == 0 && !(D_8009A420_as_s32 & 7)) {
        if (*(s8*)(o + 0x90) == 0) {
            *(s8*)(o + 0x91) = random_byte() & 3;
        }
        idx = D_80102C1C_ovl04[*(s8*)(o + 0x91)][*(s8*)(o + 0x90)];
        kind = 6;
        r = random_byte();
        if (r & 4) {
            kind = 4;
        }
        if (*(s16*)(o + 0xE) >= 0x371 && kind >= 6) {
            kind = 4;
        }
        {
            u8* p = func_800FBA74_ovl04_spawn(o, kind);

            if (p != 0) {
                x = *(u16*)(o + 0xA) + D_80102CDC_ovl04[idx][0];
                *(s16*)(p + 0xA) = x;
                *(s16*)(p + 0xE) = *(u16*)(o + 0xE) + D_80102CDC_ovl04[idx][2];
                if (r & 1) {
                    *(s16*)(p + 0xA) = x - 8;
                } else if (r & 2) {
                    *(s16*)(p + 0xA) = x + 8;
                }
            }
        }
        if (++*(s8*)(o + 0x90) >= 4) {
            u32 t;

            t = random_byte();
            *(s8*)(o + 0x90) = 0;
            *(s16*)(o + 0x88) = (u8)(t % 51) + 40;
        }
    } else if (*(s8*)(o + 0x8C) == -1 && !(D_8009A420_as_s32 & 1)) {
        if (*(s8*)(o + 0x90) == 0) {
            *(s8*)(o + 0x91) = random_byte() & 3;
        }
        idx = D_80102C1C_ovl04[*(s8*)(o + 0x91)][*(s8*)(o + 0x90)];
        kind = 6;
        r = random_byte();
        if (r & 4) {
            kind = 4;
        }
        if (*(s16*)(o + 0xE) >= 0x371 && kind >= 6) {
            kind = 4;
        }
        {
            u8* p = func_800FBA74_ovl04_spawn(o, kind);

            if (p != 0) {
                x = *(u16*)(o + 0xA) + D_80102CDC_ovl04[idx][0];
                *(s16*)(p + 0xA) = x;
                *(s16*)(p + 0xE) = *(u16*)(o + 0xE) + D_80102CDC_ovl04[idx][2];
                if (r & 1) {
                    *(s16*)(p + 0xA) = x - 8;
                } else if (r & 2) {
                    *(s16*)(p + 0xA) = x + 8;
                }
            }
        }
        if (++*(s8*)(o + 0x90) >= 4) {
            u32 t;

            t = random_byte();
            *(s8*)(o + 0x90) = 0;
            *(s16*)(o + 0x88) = (u8)(t % 51) + 40;
        }
    }
}
#undef D_8009A420_as_s32

extern s32 func_800F033C_ovl04(void);

void func_800FBEF8_ovl04(u8* o) {
    s8* g;
    s32 v;

    if (func_800F033C_ovl04() != 0) {
        if (g_camera_y.s == 0x170 || g_camera_y.s == 0x320) {
            *(s8*)(o + 0x8C) = 1;
            *(s16*)(o + 0x88) = (((u32(*)())random_byte)() & 1) + 8;
        } else if (g_camera_y.s == 0x280) {
            *(s8*)(o + 0x8C) = -1;
            *(s16*)(o + 0x88) = (u8)(((u32(*)())random_byte)() % 50) + 0x28;
        }
        if (*(s8*)(o + 0x8C) == 1) {
            *(s32*)(o + 0x84) += 0x10000;
        } else if (*(s8*)(o + 0x8C) == -1) {
            *(s32*)(o + 0x84) += -0x10000;
        }
        g = g_playthrough_state.s;
        if (g[0x27] != 0) {
            *(s32*)(o + 0x84) += -0x10000;
            g[0x27] = 0;
        }
        v = *(s32*)(o + 0x84);
        if (v > 0x1FFFFF) {
            *(s32*)(o + 0x84) = 0x200000;
            *(s8*)(o + 0x8C) = 0;
        } else if (v < 0) {
            *(s32*)(o + 0x84) = 0;
            *(s8*)(o + 0x8C) = 0;
        }
    }
}

extern void func_800FBA74_ovl04(u8* o);
extern void func_800FBEF8_ovl04(u8* o);

void func_800FC030_ovl04(u8* o) {
    u8* p;
    u8* q;
    u8* r;
    s32 i;
    s32 t;

    func_800FBEF8_ovl04(o);
    func_800FBA74_ovl04(o);
    p = g_playthrough_state.u;
    if (*(u16*)(p + 0x28) == 0) {
        if (o[0x8D] == 0 || --o[0x8D] == 0) {
            i = random_byte() & 0xF;
            p[0x28] = D_80102B30_ovl04[i][0];
            p[0x29] = D_80102B30_ovl04[i][1];
            o[0x8D] = 0x78;
        }
    }
    r = g_playthrough_state.u;
    if (r[0x26] & 2) {
        ((s32(*)())start_player_event)(0x14, 0x40);
        o[5]++;
        o[0x8D] = 0x78;
        o[0x90] = 0x40;
        o[0x91] = 0x40;
    }
    q = background_objects.u;
    t = *(s16*)(o + 0x86) - 0x120;
    *(s16*)(o + 0xA) = *(u16*)(q + 0xA) - t;
    *(s16*)(o + 0xE) = *(u16*)(q + 0xE) + 0x58;
}

extern void start_pad_vibration();
extern u8* alloc_class3_slot(void);
extern s32 func_800F033C_ovl04(void);

void func_800FC144_ovl04(u8* o) {
    s32 r;
    s32 flag;
    s32 x;
    s32 z;
    s32 v;
    s32 sum;
    s32 w;
    s32 h;
    EffectObj* p;
    u8* g;
    u8* q;
    s32 i;

    if (o[0x8F] != 0) {
        *(u8**)(o + 0x58) = D_80074EE0;
        *(u8**)(o + 0x54) = D_80102A9C_ovl04;
        if (func_80031DD0(o)) {
            g_playthrough_state.u[0x27] |= 1;
        }
        *(u8**)(o + 0x54) = D_80102AA0_ovl04;
        if (func_80031DD0(o)) {
            g_playthrough_state.u[0x27] |= 1;
        }
        if (o[0x8F]-- & 2) {
            *(u16*)(o + 0x42) |= 0x8000;
        } else {
            *(u16*)(o + 0x42) &= 0x7FFF;
        }
        if (o[0x8F] == 0) {
            *(u16*)(o + 0x42) &= 0x7FFF;
        }
    } else {
        flag = 0;
        *(u8**)(o + 0x58) = D_800755C0;
        if (!(g_playthrough_state.u[0x2A] & 1)) {
            *(u8**)(o + 0x54) = D_80102A9C_ovl04;
            o[0x5C] = o[0x90];
            r = func_80031DD0(o);
            if (r < 0) {
                flag = 1;
                g_playthrough_state.u[0x2A] |= 1;
                g_playthrough_state.u[0x27] |= 1;
                o[0x90] = 0;
                func_8004FD24(o);
                func_8004FD90(o, 1, 0x3F, 0x3F);
                func_8004FD90(o, 1, 0x3F, 0x3F);
                func_8004FD90(o, 1, 0x3F, 0x3F);
                func_8004FD90(o, 1, 0x3F, 0x3F);
                func_8004FD90(o, 1, 0x3F, 0x3F);
                func_8004FD90(o, 1, 0x3F, 0x3F);
            }
            if (r > 0) {
                flag |= 1;
                g_playthrough_state.u[0x27] |= 1;
                if (r != 0x7F) {
                    if (r == 0x19 || r == 0x1A) {
                        o[0x8F] = 2;
                    } else {
                        o[0x8F] = 0x1E;
                    }
                }
                o[0x90] = o[0x5C];
            }
        }
        if (!(g_playthrough_state.u[0x2A] & 2)) {
            if (((s8*)g_playthrough_state.u)[0x27] != 0) {
                *(u8**)(o + 0x58) = D_80074EE0;
            }
            *(u8**)(o + 0x54) = D_80102AA0_ovl04;
            o[0x5C] = o[0x91];
            r = func_80031DD0(o);
            if (r < 0) {
                flag |= 1;
                g_playthrough_state.u[0x2A] |= 2;
                g_playthrough_state.u[0x27] |= 1;
                x = *(s32*)(o + 0x8);
                z = *(s32*)(o + 0xC);
                o[0x91] = 0;
                *(s16*)(o + 0xA) += 0x20;
                *(s16*)(o + 0xE) += 0x30;
                func_8004FD24(o);
                func_8004FD90(o, 1, 0x3F, 0x3F);
                func_8004FD90(o, 1, 0x3F, 0x3F);
                func_8004FD90(o, 1, 0x3F, 0x3F);
                func_8004FD90(o, 1, 0x3F, 0x3F);
                func_8004FD90(o, 1, 0x3F, 0x3F);
                func_8004FD90(o, 1, 0x3F, 0x3F);
                *(s32*)(o + 0x8) = x;
                *(s32*)(o + 0xC) = z;
            }
            if (r > 0) {
                flag |= 1;
                g_playthrough_state.u[0x27] |= 1;
                if (r != 0x7F) {
                    if (r == 0x19 || r == 0x1A) {
                        o[0x8F] = 2;
                    } else {
                        o[0x8F] = 0x1E;
                    }
                }
                o[0x91] = o[0x5C];
            }
        }
        if (flag) {
            *(u16*)(o + 0x42) |= 0x8000;
        } else {
            *(u16*)(o + 0x42) &= 0x7FFF;
        }
    }
    sum = o[0x90] + o[0x91];
    o[0x5C] = sum;
    if ((s8)sum == -0x80) {
        o[0x5C] = 0x7F;
    }
    if ((g_playthrough_state.u[0x2A] & 3) == 3) {
        start_pad_vibration(10);
        g_playthrough_state.u[0x2A] |= 4;
        start_player_event(0x14, g_Player.facing);
        h = *(u16*)(o + 0x42);
        o[5] += 1;
        h &= 0x7FFF;
        *(u16*)(o + 0x42) = h;
        g_playthrough_state.u[0x24] = 0;
        D_8009A23C[0] = 1;
        *(s16*)(o + 0x7C) = 0;
        p = alloc_class3_slot();
        D_8010308C_ovl04 = p;
        if (p != 0) {
            p->base.active = 1;
            D_8010308C_ovl04[1] = 0xB;
        }
        return;
    }
    if (func_800F033C_ovl04()) {
        v = *(s32*)(o + 0x84) + 0x10000;
        *(s32*)(o + 0x84) = v;
        if (v > 0x1FFFFF) {
            *(s32*)(o + 0x84) = 0x200000;
        }
    }
    g = g_playthrough_state.u;
    if (((s8*)g)[0x27] != 0) {
        g[0x27] = 0;
    }
    if (*(u16*)(g + 0x28) == 0) {
        if (o[0x8D] == 0 || --o[0x8D] == 0) {
            i = random_byte() & 0xF;
            g[0x28] = D_80102B50_ovl04[i][0];
            g[0x29] = D_80102B50_ovl04[i][1];
            o[0x8D] = 0x3C;
        }
    }
    q = background_objects.u;
    w = *(s16*)(o + 0x86) - 0x120;
    *(s16*)(o + 0xA) = *(u16*)(q + 0xA) - w;
    *(s16*)(o + 0xE) = *(u16*)(q + 0xE) + 0x58;
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_8002A600(s32, s32, s32);

void func_800FC6A0_ovl04(u8* a0) {
    s32 x;
    s32 y;
    Class4Obj* p;

    *(u16*)(a0 + 0xA) += 1;
    if (!(D_8009A420_as_s32 & 3)) {
        x = *(s32*)(a0 + 0x8);
        y = *(s32*)(a0 + 0xC);
        *(u16*)(a0 + 0xA) -= 0x10;
        *(u16*)(a0 + 0xE) += 8;
        func_8004FD90(a0, 1, 0x1F, 0x7F);
        func_8004FD90(a0, 1, 0x1F, 0x7F);
        func_8004FD90(a0, 1, 0x1F, 0x7F);
        func_8004FD90(a0, 1, 0x1F, 0x7F);
        *(s32*)(a0 + 0x8) = x;
        *(s32*)(a0 + 0xC) = y;
    }
    if (*(s16*)(a0 + 0xA) < 0xCB7 && D_8009A22C == 0) {
        func_8002A600(0x10, 3, 2);
    }
    if (*(s16*)(a0 + 0xA) >= 0xCC0) {
        g_playthrough_state.u[0x2A] |= 8;
        if (D_8010308C_ovl04 != 0) {
            D_8010308C_ovl04[4] = 2;
        }
        a0[5]++;
    }
    if (!(D_8009A420_as_s32 & 7) && (random_byte() & 0x10)) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x18;
            p->base.unk2 = 0;
            p->ext.class4_ovl04_4.unk50 = a0;
        }
    }
}
#undef D_8009A420_as_s32

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

static inline u8* func_800FC834_spawn(u8* obj) {
    u8* p;

    p = func_8002D1A4();
    if (p != 0) {
        p[0] = 0x41;
        p[1] = 0xB;
        *(u8**)(p + 0x7C) = obj;
        p[2] = 4;
    }
    return p;
}

void func_800FC834_ovl04(u8* obj) {
    u8* p;
    PlayerObj* d;
    u8* e;
    s32 ang;
    s8 f;
    s8 st;

    animate_object(obj);
    f = *(s8*)(obj + 0x45);
    if (f & 0x80) {
        obj[0x45] &= 0x7F;
        p = func_800FC834_spawn(obj);
        if (p != 0) {
            d = &g_Player;
            ang = ratan2(d->y_pos.i.hi - *(s16*)(obj + 0xE),
                         d->x_pos.i.hi - *(s16*)(obj + 0xA));
            *(s32*)(p + 0x20) = rcos(ang);
            *(s32*)(p + 0x24) = -rsin(ang);
        }
    } else if (f == 1) {
        st = *(s8*)(obj + 2);
        if (st == 0x14) {
            set_animation(obj, 0x18);
        } else if (st == 0x15) {
            set_animation(obj, 0x19);
        } else if (st == 0x16) {
            set_animation(obj, 0x1A);
        } else if (st == 0x17) {
            set_animation(obj, 0x1B);
        }
        e = g_playthrough_state.u;
        e[0x28] &= obj[0x95];
        obj[5]--;
    }
    func_8002D9EC(obj, 0x10, 0x10);
}

void func_800FC9AC_ovl04(u8* obj) {
    s32 t;

    g_playthrough_state.u[0x28] &= ~obj[0x93];
    t = *(s32*)(obj + 0x84) + 1;
    *(s32*)(obj + 0x84) = t;
    if (t >= 0x78) {
        if (((s8*)obj)[2] == 0x14) {
            set_animation(obj, 0x18);
        } else if (((s8*)obj)[2] == 0x15) {
            set_animation(obj, 0x19);
        } else if (((s8*)obj)[2] == 0x16) {
            set_animation(obj, 0x1A);
        } else if (((s8*)obj)[2] == 0x17) {
            set_animation(obj, 0x1B);
        }
        obj[0x5C] = 0x10;
        *(u8**)(obj + 0x54) = D_80102ACC_ovl04;
        obj[5] = 2;
        return;
    }
    if (t >= 0x3C) {
        if (t & 1) {
            if (((s8*)obj)[2] == 0x14) {
                set_animation(obj, 0x18);
            } else if (((s8*)obj)[2] == 0x15) {
                set_animation(obj, 0x19);
            } else if (((s8*)obj)[2] == 0x16) {
                set_animation(obj, 0x1A);
            } else if (((s8*)obj)[2] == 0x17) {
                set_animation(obj, 0x1B);
            }
        } else {
            set_animation(obj, 0x1C);
        }
    } else if (t & 1) {
        obj[3] = 0;
        return;
    }
    obj[3] = 1;
}

void func_800FCB44_ovl04(u8* obj) {
    s32 r;
    u8 st;
    u8* p;

    st = obj[5];
    p = *(u8**)(obj + 0x80);
    obj[0x8E] = st;
    *(u16*)(obj + 0xA) = *(u16*)(p + 0xA) + *(u16*)(obj + 0x88);
    *(u16*)(obj + 0xE) = *(u16*)(p + 0xE) + *(u16*)(obj + 0x8A);
    ((void (*)(u8*))D_80102D1C_ovl04[(s8)st])(obj);
    r = func_80031DD0(obj);
    if (r < 0) {
        ((s32(*)())func_8004FD24)(obj);
        obj[5] = 4;
        obj[3] = 0;
        *(s32*)(obj + 0x54) = 0;
        *(s32*)(obj + 0x84) = 0;
        set_animation(obj, 0x1C);
        g_playthrough_state.u[0x27] |= 1;
    } else if (r > 0) {
        g_playthrough_state.u[0x27] |= 1;
    } else if (*(u16*)(p + 0x42) & 0x8000) {
        *(u16*)(obj + 0x42) |= 0x8000;
    }
    if (g_playthrough_state.u[0x2A] & 0xC) {
        ((s32(*)())func_8004FD24)(obj);
        obj[4]++;
    }
}

void func_800FCC84_ovl04(u8* obj) {
    u8* parent;
    s32 r;
    u8 st;

    st = obj[5];
    parent = *(u8**)(obj + 0x80);
    obj[0x8E] = st;
    *(s16*)(obj + 0xA) = *(s16*)(parent + 0xA) + *(s16*)(obj + 0x88);
    *(s16*)(obj + 0xE) = *(s16*)(parent + 0xE) + *(s16*)(obj + 0x8A);
    ((void (*)(u8*))D_80102D34_ovl04[(s8)st])(obj);
    if (g_playthrough_state.u[0x26] & 2) {
        r = func_80031DD0(obj);
        if (r < 0) {
            ((s32(*)())func_8004FD24)(obj);
            obj[5] = 3;
            obj[3] = 0;
            *(s32*)(obj + 0x54) = 0;
            *(s32*)(obj + 0x84) = 0;
            g_playthrough_state.u[0x27] |= 1;
            g_playthrough_state.u[0x2A] |= 1;
        } else if (r > 0) {
            g_playthrough_state.u[0x27] |= 1;
        } else if (*(u16*)(parent + 0x42) & 0x8000) {
            *(u16*)(obj + 0x42) |= 0x8000;
        }
    }
    if (g_playthrough_state.u[0x2A] & 4) {
        obj[4]++;
    }
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_8002A600(s32, s32, s32);

void func_800FCDD8_ovl04(u8* a0) {
    Class4Obj* p;
    u32 r;

    a0[0x8D]++;
    *(s32*)(a0 + 0xC) += 0xFFFF0000;
    if ((u8)(a0[0x8D] % 40) == 0) {
        play_sound(2, 0x13, a0);
    }
    if (*(s16*)(a0 + 0xE) >= 0x46C && D_8009A22C == 0) {
        func_8002A600(0x10, 3, 2);
    }
    if (*(s16*)(a0 + 0xE) < 0x471) {
        a0[5]++;
        g_playthrough_state.u[0x27] = 0;
        g_playthrough_state.u[0x2A] = 0;
        g_playthrough_state.u[0x28] = 0;
        g_playthrough_state.u[0x29] = 0;
        g_playthrough_state.u[0x2B] = 0;
        g_playthrough_state.u[0x26] = 1;
        a0[0x8D] = 0x3C;
        r = random_byte();
        *(s16*)(a0 + 0x8A) = 0;
        a0[0x91] = 0;
        a0[0x90] = 0;
        *(s16*)(a0 + 0x88) = (u8)(r % 50) + 40;
    }
    if (!(D_8009A420_as_s32 & 7) && (random_byte() & 0x10)) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x18;
            p->base.unk2 = 0;
            p->ext.class4_ovl04_4.unk50 = a0;
        }
    }
}
#undef D_8009A420_as_s32

static inline u8* func_800FCF68_ovl04_spawn(s32 kind, s32 arg0) {
    Class4Obj* p = func_8002D27C();
    if (p != 0) {
        p->base.active = 0x41;
        p->base.id = 0x18;
        p->base.unk2 = kind;
        *(s32*)&p->ext.class4_ovl04_4.unk50 = arg0;
    }
    return p;
}

void func_800FCF68_ovl04(s32 arg0, s32 arg1) {
    s32 in;
    s32 kind;
    u8* obj;

    in = random_byte();
    kind = 7;
    if (!(in & 4)) {
        kind = 8;
        if (g_camera_y.s < 0x41) {
            kind = 7;
        }
    }
    obj = func_800FCF68_ovl04_spawn(kind, arg0);
    if (obj != 0) {
        if (kind == 7) {
            u8* base;
            u32 r = random_byte();
            base = background_objects.u;
            *(u16*)(obj + 0xA) = *(u16*)(base + 0xA) + (u8)(r % 161) * 2;
            *(u16*)(obj + 0xE) = *(u16*)(base + 0xE) + 0xF0;
        } else {
            u8* base = background_objects.u;
            *(u16*)(obj + 0xA) =
                *(u16*)(base + 0xA) + D_80102D64_ovl04[arg1 * 2];
            if (arg1 == 1) {
                *(u16*)(obj + 0xE) = *(u16*)(base + 0xE) + 0xB0;
            } else {
                *(u16*)(obj + 0xE) = *(u16*)(base + 0xE) + 0xA0;
            }
        }
        if (in & 1) {
            *(u16*)(obj + 0xA) -= 3;
        } else if (in & 2) {
            *(u16*)(obj + 0xA) += 3;
        }
    }
}

extern void func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_80050650(s32, s16, s16, s16, s16, s32);

void func_800FD0EC_ovl04(u8* obj) {
    s32 i;
    u8* base;
    s32 save8;
    s32 saveC;

    i = *(s16*)(obj + 0x8A);
    save8 = *(s32*)(obj + 0x8);
    saveC = *(s32*)(obj + 0xC);
    for (; i < 11; i++) {
        base = background_objects.u;
        if (*(s16*)(base + 0xE) <= D_80102D74_ovl04[i]) {
            *(s16*)(obj + 0xA) = D_80102D8C_ovl04[i][0];
            *(s16*)(obj + 0xE) = D_80102D8C_ovl04[i][1];
            func_80028B18(0, D_80102E10_ovl04[i][0], D_80102E10_ovl04[i][1],
                          D_80102DB8_ovl04[i]);
            base[0x4C] = 1;
            func_8004D4F4(0xC, D_80102A58_ovl04, obj);
            (*(s16*)(obj + 0x8A))++;
            func_80050650(0x20, *(s16*)(obj + 0xA) - 0x20,
                          *(s16*)(obj + 0xE) - 0x20, *(s16*)(obj + 0xA) + 0x20,
                          *(s16*)(obj + 0xE) + 0x20, 5);
            play_sound(5, 2, obj);
        }
    }
    *(s32*)(obj + 0x8) = save8;
    *(s32*)(obj + 0xC) = saveC;
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_800FCF68_ovl04(s32, s32);
extern void func_800FD0EC_ovl04(u8*);

void func_800FD28C_ovl04(u8* o) {
    u8* p = g_playthrough_state.u;
    s32 i;
    u32 r;
    u8* q;

    if (*(s8*)(p + 0x28) == 0) {
        if (o[0x8D] == 0 || --o[0x8D] == 0) {
            *(s8*)(p + 0x28) = 1 << (random_byte() & 3);
            o[0x8D] = 60;
        }
    }
    if (*(s16*)(o + 0x88) == 0 || --*(s16*)(o + 0x88) == 0) {
        if ((D_8009A420_as_s32 & 7) == 0) {
            if (*(s8*)(o + 0x90) == 0) {
                o[0x91] = random_byte() & 3;
            }
            func_800FCF68_ovl04(
                o, D_80102C1C_ovl04[*(s8*)(o + 0x91)][*(s8*)(o + 0x90)]);
            if (++*(s8*)(o + 0x90) >= 4) {
                r = random_byte();
                o[0x90] = 0;
                *(s16*)(o + 0x88) = (u8)(r % 26) + 20;
            }
        }
    }
    func_800FD0EC_ovl04(o);
    if (g_playthrough_state.u[0x26] & 2) {
        start_player_event(20, 0);
        for (i = 0; i < 2; i++) {
            D_80103094_ovl04[i] = 0;
            D_8010309C_ovl04[i] = i * 10;
        }
        o[5]++;
    }
    q = background_objects.u;
    *(u16*)(o + 0xE) = *(u16*)(q + 0xE) + 0xB0;
}
#undef D_8009A420_as_s32

extern u8* func_8002C938();

void func_800FD484_ovl04(u8* a0) {
    s32 i;
    u8* p;
    s32 v;

    for (i = 0; i < 2; i++) {
        if (D_80103094_ovl04[i]) {
            if (((s8*)D_80103094_ovl04[i])[4] < 2) {
                continue;
            }
            D_80103094_ovl04[i] = 0;
            v = 0x3C;
        } else {
            v = D_8010309C_ovl04[i];
            if (v == 0) {
                p = func_8002C938();
                if (p) {
                    p[1] = 0x13;
                    p[2] = (i & 1) + 2;
                    p[0] = 0x41;
                    D_80103094_ovl04[i] = p;
                }
                continue;
            }
            v--;
        }
        D_8010309C_ovl04[i] = v;
    }
}

extern void start_pad_vibration();
extern u8* alloc_class3_slot(void);
extern void func_800FD484_ovl04(u8* a0);

void func_800FD54C_ovl04(u8* arg0) {
    s32 r;
    s32 i;
    u8* p;
    u8* b;
    u8 t;

    if (g_playthrough_state.u[0x2A] & 1) {
        r = func_80031DD0(arg0);
    } else {
        r = 0;
    }
    if (r < 0) {
        start_pad_vibration(0xA);
        g_playthrough_state.u[0x2A] |= 4;
        *(u16*)(arg0 + 0x42) &= 0x7FFF;
        arg0[5]++;
        g_playthrough_state.u[0x24] = 0;
        for (i = 0; i < 2; i++) {
            p = D_80103094_ovl04[i];
            if (p != 0 && (s8)p[4] < 2) {
                p[4] = 5;
                D_80103094_ovl04[i] = 0;
                D_8010309C_ovl04[i] = 0x3C;
            }
        }
        background_objects.u[0x44] = 1;
        *(s16*)(arg0 + 0x7C) = 0;
        D_8010308C_ovl04 = alloc_class3_slot();
        if (D_8010308C_ovl04 != 0) {
            *D_8010308C_ovl04 = 1;
            D_8010308C_ovl04[1] = 0xB;
        }
        return;
    }
    if (r > 0 && r != 0x7F) {
        arg0[0x8F] = (u32)(r - 0x19) < 2 ? 2 : 0x1E;
        *(u8**)(arg0 + 0x58) = D_80074EE0;
    }
    t = arg0[0x8F];
    if (t != 0) {
        arg0[0x8F] = t + 0xFF;
        if (t & 2) {
            *(u16*)(arg0 + 0x42) |= 0x8000;
        } else {
            *(u16*)(arg0 + 0x42) &= 0x7FFF;
        }
        if (arg0[0x8F] == 0) {
            *(u8**)(arg0 + 0x58) = D_800755C0;
            *(u16*)(arg0 + 0x42) &= 0x7FFF;
        }
    }
    b = g_playthrough_state.u;
    if (((s8*)b)[0x28] == 0) {
        if (arg0[0x8D] == 0 || --arg0[0x8D] == 0) {
            b[0x28] = 1 << (random_byte() & 3);
            arg0[0x8D] = 0x3C;
        }
    }
    func_800FD484_ovl04(arg0);
    *(s16*)(arg0 + 0xE) = g_camera_y.s + 0xB0;
}

#define D_8009A420_as_s32 (*(s32*)&D_8009A420)

extern void func_8002A600(s32, s32, s32);

void func_800FD778_ovl04(u8* a0) {
    s32 x;
    s32 y;
    Class4Obj* p;

    *(s16*)(a0 + 0xE) += 1;
    if (!(D_8009A420_as_s32 & 3)) {
        x = *(s32*)(a0 + 0x8);
        y = *(s32*)(a0 + 0xC);
        func_8004FD90(a0, 1, 0xFF, 0x1F);
        func_8004FD90(a0, 1, 0xFF, 0x1F);
        func_8004FD90(a0, 1, 0xFF, 0x1F);
        func_8004FD90(a0, 1, 0xFF, 0x1F);
        *(s32*)(a0 + 0x8) = x;
        *(s32*)(a0 + 0xC) = y;
    }
    if (*(s16*)(a0 + 0xE) < 0x137 && D_8009A22C == 0) {
        func_8002A600(0x10, 3, 2);
    }
    if (*(s16*)(a0 + 0xE) >= 0x140) {
        g_playthrough_state.u[0x2A] |= 8;
        if (D_8010308C_ovl04 != 0) {
            D_8010308C_ovl04[4] = 2;
        }
        a0[5]++;
    }
    if (!(D_8009A420_as_s32 & 7) && (random_byte() & 0x10)) {
        p = func_8002D27C();
        if (p != 0) {
            p->base.active = 0x41;
            p->base.id = 0x18;
            p->base.unk2 = 0;
            p->ext.class4_ovl04_4.unk50 = a0;
        }
    }
}
