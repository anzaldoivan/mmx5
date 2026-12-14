#include "types.h"
#include "addr.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/ovl38.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/ovl05.h"

void func_800FA024_ovl38(u8* obj) {

    *(s32*)(obj + 0x20) = 0;
    *(s32*)(obj + 0x24) = 0;
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    obj[0x65] = 0;
    obj[0x61] = 0;
    if (((s8*)obj)[2] == 0) {
        obj[0x5C] = 0;
        obj[0x60] = 0xC;
        obj[0] = 0x61;
        *(s16*)(obj + 0x40) = 0;
        *(s16*)(obj + 0x42) = 0x7CCC;
        load_palette(0x13C, D_1F800030, 4);
        load_palette(0x12C, D_1F800030 + 0x200, 4);
        obj[0x14] = g_Player.bg_offset;
        obj[0x67] = 0;
        *(u8**)(obj + 0x30) = D_800FD824_ovl38;
        obj[0x16] = 5;
        *(u8**)(obj + 0x58) = D_80076600;
        *(u8**)(obj + 0x54) = D_800FD578_ovl38;
        *(u8**)(obj + 0x50) = D_800FD574_ovl38;
        *(u8**)(obj + 0x68) = D_800FD57C_ovl38;
        obj[0x15] = 0;
        *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
        *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
        D_1F80004C.bytes[0x8D] = 0;
        D_1F80004C.bytes[0x8E] = random_byte() & 7;
        D_1F80004C.bytes[0x8F] = 0;
        D_1F80004C.bytes[0x90] = 0;
        D_1F80004C.bytes[0x91] = 0;
        D_1F80004C.bytes[0x92] = 0;
        D_1F80004C.bytes[0x93] = 0;
        obj[3] = 0;
        obj[0x65] = 0;
        set_animation(obj, 3);
        obj[4] = 1;
        obj[5] = 2;
        obj[6] = 0;
    } else if (((s8*)obj)[2] < 4) {
        obj[0x15] = 0;
        obj[0x5C] = 8;
        obj[0x60] = 8;
        obj[0x16] = 4;
        obj[3] = 1;
        set_animation(obj, 0xB);
        *(u8**)(obj + 0x58) = D_80076600;
        *(u8**)(obj + 0x54) = D_800FD598_ovl38;
        *(u8**)(obj + 0x50) = D_800FD594_ovl38;
        *(s16*)(obj + 0x7C) = 0x1E;
        *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
        *(u8**)(obj + 0x68) = 0;
        *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
        switch (((s8*)obj)[2]) {
        case 1:
            *(s16*)(D_1F80004C.bytes + 0x84) = 0x156;
            break;
        case 2:
            *(s16*)(D_1F80004C.bytes + 0x84) = 0x6AB;
            break;
        case 3:
            *(s16*)(D_1F80004C.bytes + 0x84) = 0xC00;
            break;
        }
        obj[4] = 3;
        obj[5] = 1;
        obj[6] = 0;
    } else {
        obj[0] = 0x71;
        *(s16*)(obj + 0x42) = 0x7C8C;
        obj[0x16] = 7;
        obj[3] = 1;
        *(s16*)(obj + 0x7C) = 0x14;
        obj[0x60] = 0xC;
        *(u8**)(obj + 0x58) = 0;
        *(u8**)(obj + 0x68) = 0;
        obj[4] = 5;
    }
}

extern void func_800FCD04_ovl38(u8* obj, s32 arg1);

void func_800FA2D4_ovl38(u8* obj) {
    s32 r;
    u8 t;
    u8* s;

    *(s32*)(obj + 0x18) = *(s32*)(obj + 0x8);
    *(s32*)(obj + 0x1C) = *(s32*)(obj + 0xC);
    ((void (*)(u8*))D_800FD8A4_ovl38[*(s8*)(obj + 5)])(obj);
    if (D_1F80004C.bytes[0x8D] != 0) {
        damage_player(obj);
        r = func_80031DD0(obj);
        if (r < 0) {
            g_Player.no_damage = 1;
            obj[4] = 2;
            obj[5] = 0;
            return;
        }
        if (r > 0 && r != 0x7F) {
            *(u8**)(obj + 0x58) = D_80074EE0;
            if ((u32)(r - 0x19) < 2) {
                D_1F80004C.bytes[0x8C] = 2;
            } else {
                D_1F80004C.bytes[0x8C] = 0x1E;
            }
            if ((r == 6 || r == 0xF || r == 0x25 || r == 0x40) &&
                ((s8*)D_1F80004C.bytes)[0x93] == 0) {
                func_800FCD04_ovl38(obj, 1);
                D_1F80004C.bytes[0x93] = 0x78;
                D_1F80004C.bytes[0x8C] = 0xB4;
            }
        }
        s = D_1F80004C.bytes;
        t = s[0x8C];
        if (t != 0) {
            s[0x8C] = t + 0xFF;
            if (t & 2) {
                *(u16*)(obj + 0x42) |= 0x8000;
            } else {
                *(u16*)(obj + 0x42) &= 0x7FFF;
            }
            if (D_1F80004C.bytes[0x8C] == 0) {
                *(u8**)(obj + 0x58) = D_80076600;
                *(u16*)(obj + 0x42) &= 0x7FFF;
            }
        }
        if (((s8*)D_1F80004C.bytes)[0x93] != 0) {
            D_1F80004C.bytes[0x93] = D_1F80004C.bytes[0x93] - 1;
        }
    }
}

extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800FA4B8_ovl38(u8* obj) {
    s32 v;
    s32 a;
    s32 c;

    func_800FCAA0_ovl38(obj);
    set_animation(obj, 5);
    *(u8**)(obj + 0x50) = D_800FD580_ovl38;
    *(u8**)(obj + 0x54) = D_800FD584_ovl38;
    *(u8**)(obj + 0x68) = D_800FD588_ovl38;
    if (obj[0x15] == 0) {
        c = rcos(0x79C);
        a = 0x79C;
    } else {
        c = rcos(0x64);
        a = 0x64;
    }
    *(s32*)(obj + 0x20) = c * 16;
    *(volatile s32*)(obj + 0x24) =
        rsin(a) * 16; // !FAKE: volatile pins the store order
    v = *(
        volatile s32*)(obj +
                       0x20); // !FAKE: volatile keeps the lw below the 0x24 store
    if (v != 0) {
        *(s32*)(obj + 0x20) = v * 11 / 2;
    } else {
        *(s32*)(obj + 0x20) = 0;
    }
    v = *(s32*)(obj + 0x24);
    if (v != 0) {
        *(s32*)(obj + 0x24) = v * 11 / 2;
    } else {
        *(s32*)(obj + 0x24) = 0;
    }
    *(s16*)(obj + 0x7C) = 8;
    obj[6]++;
}

extern void func_800FCC24_ovl38(u8* obj, s32 state);

void func_800FA5C0_ovl38(u8* obj) {
    u8 flags;

    flags = obj[0x70];
    if (flags & 4) {
        set_animation(obj, 3);
        *(u8**)(obj + 0x50) = D_800FD574_ovl38;
        *(u8**)(obj + 0x54) = D_800FD578_ovl38;
        *(u8**)(obj + 0x68) = D_800FD57C_ovl38;
        *(s32*)(obj + 0x20) = 0;
        *(s32*)(obj + 0x24) = 0;
        *(s32*)(obj + 0x28) = 0;
        *(s32*)(obj + 0x2C) = 0x1800;
        obj[6] = 3;
        return;
    }
    if (obj[0x15] == 0) {
        if (flags & 2) {
            obj[0x15] = 0x40;
            set_animation(obj, 8);
            *(u8**)(obj + 0x50) = D_800FD58C_ovl38;
            *(u8**)(obj + 0x54) = D_800FD590_ovl38;
            *(s16*)(obj + 0x7C) = 10;
            obj[6] = 2;
            return;
        }
    } else if (flags & 1) {
        obj[0x15] = 0;
        set_animation(obj, 8);
        *(u8**)(obj + 0x50) = D_800FD58C_ovl38;
        *(u8**)(obj + 0x54) = D_800FD590_ovl38;
        *(s16*)(obj + 0x7C) = 10;
        obj[6] = 2;
        return;
    }
    move_object(obj);
    if (--*(s16*)(obj + 0x7C) == 0) {
        *(s16*)(obj + 0x7C) = 8;
        func_800FCC24_ovl38(obj, 5);
    }
}

extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800FA6E4_ovl38(u8* obj) {
    s32 v;

    if (--*(s16*)(obj + 0x7C) != 0) {
        return;
    }
    if (*(s16*)(obj + 0xE) >= 0x7E1) {
        set_animation(obj, 5);
        *(u8**)(obj + 0x50) = D_800FD580_ovl38;
        *(u8**)(obj + 0x54) = D_800FD584_ovl38;
        if (*(s16*)(obj + 0xA) >= 0x1211) {
            obj[0x15] = 0;
            *(s32*)(obj + 0x20) = rcos(0x79C) * 16;
            *(s32*)(obj + 0x24) = rsin(0x79C) * 16;
        } else {
            obj[0x15] = 0x40;
            *(s32*)(obj + 0x20) = rcos(0x64) * 16;
            *(s32*)(obj + 0x24) = rsin(0x64) * 16;
        }
        v = *(s32*)(obj + 0x20);
        if (v != 0) {
            *(s32*)(obj + 0x20) = v * 11 / 2;
        } else {
            *(s32*)(obj + 0x20) = 0;
        }
        v = *(s32*)(obj + 0x24);
        if (v != 0) {
            *(s32*)(obj + 0x24) = v * 11 / 2;
        } else {
            *(s32*)(obj + 0x24) = 0;
        }
        *(s16*)(obj + 0x7C) = 8;
        obj[6] = 1;
        return;
    }
    *(s16*)(obj + 0x7C) = 0;
    obj[5] = 6;
    obj[6] = 0;
}

extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800FA824_ovl38(u8* obj) {
    s32 v;

    if (*(s16*)(obj + 0x7C) != 0) {
        *(s16*)(obj + 0x7C) = *(s16*)(obj + 0x7C) - 1;
        return;
    }
    set_animation(obj, 6);
    *(u8**)(obj + 0x50) = D_800FD580_ovl38;
    *(u8**)(obj + 0x54) = D_800FD584_ovl38;
    *(u8**)(obj + 0x68) = D_800FD588_ovl38;
    if (*(s16*)(obj + 0xA) >= 0x1211) {
        obj[0x15] = 0;
        *(s32*)(obj + 0x20) = rcos(0x864) * 16;
        *(s32*)(obj + 0x24) = rsin(0x864) * 16;
    } else {
        obj[0x15] = 0x40;
        *(s32*)(obj + 0x20) = rcos(0xF9C) * 16;
        *(s32*)(obj + 0x24) = rsin(0xF9C) * 16;
    }
    v = *(s32*)(obj + 0x20);
    if (v != 0) {
        *(s32*)(obj + 0x20) = v * 11 / 2;
    } else {
        *(s32*)(obj + 0x20) = 0;
    }
    v = *(s32*)(obj + 0x24);
    if (v != 0) {
        *(s32*)(obj + 0x24) = v * 11 / 2;
    } else {
        *(s32*)(obj + 0x24) = 0;
    }
    *(s16*)(obj + 0x7C) = 8;
    obj[6]++;
}

extern void func_800FCC24_ovl38(u8* obj, s32 state);

void func_800FA950_ovl38(u8* obj) {
    u8 flags;

    flags = obj[0x70];
    if (flags & 8) {
        set_animation(obj, 3);
        *(u8**)(obj + 0x50) = D_800FD574_ovl38;
        *(u8**)(obj + 0x54) = D_800FD578_ovl38;
        *(u8**)(obj + 0x68) = D_800FD57C_ovl38;
        if (D_1F80004C.bytes[0x91] == 0 &&
            g_boss_bar_size / 2 >= ((s8*)obj)[0x5C] && (random_byte() & 1)) {
            obj[5] = 9;
        } else {
            obj[5] = 3;
        }
        obj[6] = 0;
        return;
    }
    if (obj[0x15] == 0) {
        if (flags & 2) {
            obj[0x15] = 0x40;
            set_animation(obj, 7);
            *(u8**)(obj + 0x50) = D_800FD58C_ovl38;
            *(u8**)(obj + 0x54) = D_800FD590_ovl38;
            *(s16*)(obj + 0x7C) = 10;
            obj[6] = 0;
            return;
        }
    } else if (flags & 1) {
        obj[0x15] = 0;
        set_animation(obj, 7);
        *(u8**)(obj + 0x50) = D_800FD58C_ovl38;
        *(u8**)(obj + 0x54) = D_800FD590_ovl38;
        *(s16*)(obj + 0x7C) = 10;
        obj[6] = 0;
        return;
    }
    move_object(obj);
    if (--*(s16*)(obj + 0x7C) == 0) {
        *(s16*)(obj + 0x7C) = 8;
        func_800FCC24_ovl38(obj, 5);
    }
}

extern void func_800FCB74_ovl38(u8* arg0, s32 arg1);

void func_800FAABC_ovl38(u8* obj) {
    if (*(s8*)(obj + 0x45) == 1) {
        switch (D_800FD558_ovl38[*(s16*)(D_1F80004C.bytes + 0x86) +
                                 *(s16*)(obj + 0x7E) * 7]) {
        case 0:
            func_800FCB74_ovl38(obj, 3);
            play_sound(2, 0xA0, obj);
            break;
        case 1:
            func_800FCB74_ovl38(obj, 4);
            play_sound(2, 0xA0, obj);
            break;
        case 2:
            func_800FCB74_ovl38(obj, 5);
            func_800FCB74_ovl38(obj, 6);
            play_sound(2, 0xA0, obj);
            break;
        case 4:
            set_animation(obj, 0x18);
            *(s16*)(obj + 0x7C) = 0x32;
            obj[6]++;
            return;
        }
        (*(s16*)(D_1F80004C.bytes + 0x86))++;
    }
    if (*(s8*)(obj + 0x45) == 2) {
        set_animation(obj, 0x18);
        if (D_800FD558_ovl38[*(s16*)(D_1F80004C.bytes + 0x86) +
                             *(s16*)(obj + 0x7E) * 7] == 4) {
            *(s16*)(obj + 0x7C) = 0x32;
            obj[6]++;
        } else {
            obj[6]--;
        }
    }
}

void func_800FAC40_ovl38(u8* arg0) {
    arg0[6] = 0;
    *(s16*)(D_1F80004C.bytes + 0x84) = 0;
    if (D_1F80004C.bytes[0x90] == 0) {
        if (g_boss_bar_size / 2 >= *(s8*)(arg0 + 0x5C)) {
            D_1F80004C.bytes[0x8E] = random_byte() & 7;
            D_1F80004C.bytes[0x8F] = 0;
            D_1F80004C.bytes[0x90] = 1;
            arg0[5] = D_800FD538_ovl38[D_1F80004C.bytes[0x8F] +
                                       D_1F80004C.bytes[0x8E] * 4];
            D_1F80004C.bytes[0x8F]++;
            return;
        }
    }
    switch (D_1F80004C.bytes[0x90]) {
    case 0: {
        u8* tbl = D_800FD518_ovl38;
        s32 row = D_1F80004C.bytes[0x8E] * 4;
        u8 v = tbl[D_1F80004C.bytes[0x8F] + row];
        if (v == 0xFF) {
            D_1F80004C.bytes[0x8E] = random_byte() & 7;
            D_1F80004C.bytes[0x8F] = 0;
            row = D_1F80004C.bytes[0x8E] * 4;
            arg0[5] = tbl[D_1F80004C.bytes[0x8F] + row];
        } else {
            arg0[5] = v;
        }
        break;
    }
    case 1: {
        u8* tbl = D_800FD538_ovl38;
        s32 row = D_1F80004C.bytes[0x8E] * 4;
        u8 v = tbl[D_1F80004C.bytes[0x8F] + row];
        if (v == 0xFF) {
            D_1F80004C.bytes[0x8E] = random_byte() & 7;
            D_1F80004C.bytes[0x8F] = 0;
            row = D_1F80004C.bytes[0x8E] * 4;
            arg0[5] = tbl[D_1F80004C.bytes[0x8F] + row];
        } else {
            arg0[5] = v;
        }
        break;
    }
    default:
        return;
    }
    D_1F80004C.bytes[0x8F]++;
}

extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800FAE40_ovl38(u8* arg0) {
    s32 dx;
    s32 dy;
    u8* p;
    u8* q;
    s32 v;

    animate_object(arg0);
    dx = rcos(*(s16*)(D_1F80004C.bytes + 0x84)) << 4;
    dy = rsin(*(s16*)(D_1F80004C.bytes + 0x84)) << 4;
    *(s16*)(D_1F80004C.bytes + 0x84) += 0x22;
    *(s16*)(D_1F80004C.bytes + 0x84) &= 0xFFF;
    if (dx != 0) {
        dx *= 50;
    } else {
        dx = 0;
    }
    if (dy != 0) {
        dy *= 50;
    } else {
        dy = 0;
    }
    *(s32*)(arg0 + 8) = *(s32*)(*(u8**)(D_1F80004C.bytes + 0x80) + 8) + dx;
    *(s32*)(arg0 + 0xC) = *(s32*)(*(u8**)(D_1F80004C.bytes + 0x80) + 0xC) - dy;
    p = *(u8**)(D_1F80004C.bytes + 0x80);
    if (*(s8*)(p + 4) == 2) {
        func_8004FD24(arg0);
        arg0[3] = 0;
        arg0[4] = 4;
        arg0[5] = 0;
        return;
    }
    if (p[0x47] == 0x2E) {
        arg0[3] = 0;
        *(u8**)(arg0 + 0x54) = 0;
        *(u8**)(arg0 + 0x50) = 0;
    } else {
        arg0[3] = 1;
        *(u8**)(arg0 + 0x54) = D_800FD598_ovl38;
        *(u8**)(arg0 + 0x50) = D_800FD594_ovl38;
    }
    damage_player(arg0);
    if (func_80031DD0(arg0) < 0) {
        v = *(s8*)(arg0 + 2);
        switch (v) {
        case 1:
            q = *(u8**)(D_1F80004C.bytes + 0x80);
            v = q[0x91] & 0xFE;
            break;
        case 2:
            q = *(u8**)(D_1F80004C.bytes + 0x80);
            v = q[0x91] & 0xFD;
            break;
        case 3:
            q = *(u8**)(D_1F80004C.bytes + 0x80);
            v = q[0x91] & 0xFB;
            break;
        default:
            goto skip; // !FAKE: goto kept for the shared byte store
        }
        q[0x91] = v;
    skip: // !FAKE: label past the shared byte store
        arg0[3] = 0;
        func_8004FD24(arg0);
        arg0[4] = 4;
        arg0[5] = 0;
        return;
    }
    if (--*(s16*)(arg0 + 0x7C) == 0) {
        *(s16*)(arg0 + 0x7C) = 30;
        func_800FCAA0_ovl38(arg0);
    }
}

extern void func_800FCDB8_ovl38(u8* obj, s32 a, s32 b);

void func_800FB0B8_ovl38(u8* o) {
    s32 one;
    s32 t;
    s32 x;

    o[0x67] = 0;
    o[0x16] = 5;
    o[3] = 0;
    *(s32*)(o + 0x20) = 0;
    *(s32*)(o + 0x24) = 0;
    switch ((s8)o[2]) {
    case 0:
    case 1:
    case 2:
        set_animation(o, 10);
        if (o[0x15] == 0) {
            x = *(u16*)(o + 0xA) - 0x38;
        } else {
            x = *(u16*)(o + 0xA) + 0x38;
        }
        t = *(s32*)(o + 0xC);
        *(s16*)(o + 0xA) = x;
        x = 10;
        *(u8*)(o + 0x60) = x;
        *(u8**)(o + 0x68) = D_800FD980_ovl38;
        *(s16*)(o + 0x90) = 0;
        *(s32*)(o + 0x58) = 0;
        *(s32*)(o + 0x54) = 0;
        *(u8**)(o + 0x50) = D_800FD984_ovl38;
        o[5] = 0;
        *(s32*)(o + 0x8C) = t;
        break;
    case 3: {
        set_animation(o, 0x11);
        one = 1;
        *(s16*)(o + 0xA) = 0x1278;
        *(s16*)(o + 0xE) = 0x7D8;
        o[0x60] = 0x14;
        o[3] = one;
        o[0x15] = 0;
        *(s32*)(o + 0x58) = 0;
        *(s32*)(o + 0x68) = 0;
        *(u8**)(o + 0x50) = D_800FD988_ovl38;
        *(s32*)(o + 0x20) = 0xFFFD0000;
        o[5] = one;
        break;
    }
    case 4: {
        set_animation(o, 0x11);
        one = 1;
        *(s16*)(o + 0xA) = 0x1278;
        *(s16*)(o + 0xE) = 0x808;
        o[0x60] = 0x14;
        o[3] = one;
        o[0x15] = 0;
        *(s32*)(o + 0x58) = 0;
        *(s32*)(o + 0x68) = 0;
        *(u8**)(o + 0x50) = D_800FD988_ovl38;
        *(s32*)(o + 0x20) = 0xFFFD0000;
        o[5] = one;
        break;
    }
    case 5: {
        set_animation(o, 0x11);
        one = 1;
        *(s16*)(o + 0xA) = 0x1278;
        *(s16*)(o + 0xE) = 0x780;
        o[0x60] = 0x14;
        o[3] = one;
        o[0x15] = 0;
        *(s32*)(o + 0x58) = 0;
        *(s32*)(o + 0x68) = 0;
        *(u8**)(o + 0x50) = D_800FD988_ovl38;
        *(s32*)(o + 0x20) = 0xFFFB0000;
        o[5] = one;
        break;
    }
    case 6: {
        s32 one;

        set_animation(o, 0xF);
        one = 1;
        o[3] = one;
        *(s16*)(o + 0xA) = 0x1278;
        *(s16*)(o + 0xE) = 0x840;
        o[0x60] = 0x14;
        o[0x15] = 0;
        *(s32*)(o + 0x58) = 0;
        *(s32*)(o + 0x68) = 0;
        *(u8**)(o + 0x50) = D_800FD98C_ovl38;
        *(s32*)(o + 0x20) = 0xFFFB0000;
        o[5] = one;
        func_800FCDB8_ovl38(o, 2, one);
        break;
    }
    case 7:
        o[0] = 0x71;
        *(s16*)(o + 0x42) = 0x7C8C;
        o[0x16] = 7;
        o[3] = 1;
        *(s16*)(o + 0x88) = 0x14;
        o[0x60] = 0xC;
        *(s32*)(o + 0x58) = 0;
        *(s32*)(o + 0x68) = 0;
        o[5] = 2;
        break;
    }
    o[6] = 0;
    o[4]++;
}

void func_800FB308_ovl38(u8* obj) {
    u8* p;
    u16 t;

    p = *(u8**)(obj + 0x50);
    if (*(s8*)(p + 4) == 2) {
        goto end; // !FAKE: goto kept for the matching branch layout
    }
    if (p[0x47] == 0x2E) {
        obj[3] = 0;
    } else {
        obj[3] = 1;
    }
    if (*(s8*)(obj + 3) != 0 && (s16)(*(s16*)(obj + 0x54) % 30) == 0) {
        play_sound(2, 0xA4, 0);
    }
    animate_object(obj);
    t = *(u16*)(obj + 0x54);
    if (*(s16*)(obj + 0x54) != 0) {
        *(u16*)(obj + 0x54) = --t;
        if ((t << 16) == 0) {
        end: // !FAKE: label kept for the matching branch layout
            obj[3] = 0;
            obj[4]++;
            return;
        }
    }
    p = *(u8**)(obj + 0x50);
    *(u16*)(obj + 0xA) = *(u16*)(p + 0xA);
    *(u16*)(obj + 0xE) = *(u16*)(p + 0xE);
    obj[0x15] = p[0x15];
}

void func_800FB424_ovl38(u8* arg0) {
    D_800FD888_ovl38[((s8*)arg0)[4]](arg0);
    if (((s8*)arg0)[2] == 0 && D_1F80004C.bytes[0x8D] != 0) {
        func_8002FB58(arg0);
    }
}

#define D_800F4844_ovl05 D_800FD990_ovl38

#define func_800EEA80_ovl05 func_800FB49C_ovl38
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F4844_ovl05 D_800FD9B8_ovl38

#define func_800EEA80_ovl05 func_800FB4D8_ovl38
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
