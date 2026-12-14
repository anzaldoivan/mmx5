#include "types.h"
#include "mmx5/system.h"
#include "addr.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/ovl27.h"

extern void func_800FAD04_ovl27(u8* o, s32 a, s32 b);

void func_800F81A4_ovl27(u8* o) {
    u8* s = D_1F80004C.bytes;
    u8 r;

    if (s[0x88] != 1) {
        return;
    }
    s[0x88] = 0;
    switch (D_1F80004C.bytes[0x8C] & 0xE) {
    case 14:
        r = ((u32(*)())random_byte)() % 3;
        if (r == 0) {
            func_800FAD04_ovl27(o, 1, ((s8*)D_1F80004C.bytes)[0x84]);
        } else if (r == 1) {
            func_800FAD04_ovl27(o, 2, ((s8*)D_1F80004C.bytes)[0x86]);
        } else if (r == 2) {
            func_800FAD04_ovl27(o, 3, ((s8*)D_1F80004C.bytes)[0x85]);
        }
        break;
    case 12:
        if (((u32(*)())random_byte)() & 1) {
            func_800FAD04_ovl27(o, 1, ((s8*)D_1F80004C.bytes)[0x84]);
        } else {
            func_800FAD04_ovl27(o, 2, ((s8*)D_1F80004C.bytes)[0x86]);
        }
        break;
    case 10:
        if (((u32(*)())random_byte)() & 1) {
            func_800FAD04_ovl27(o, 1, ((s8*)D_1F80004C.bytes)[0x84]);
        } else {
            func_800FAD04_ovl27(o, 3, ((s8*)D_1F80004C.bytes)[0x85]);
        }
        break;
    case 8:
        func_800FAD04_ovl27(o, 1, ((s8*)D_1F80004C.bytes)[0x84]);
        break;
    case 6:
        if (((u32(*)())random_byte)() & 1) {
            func_800FAD04_ovl27(o, 2, ((s8*)D_1F80004C.bytes)[0x86]);
        } else {
            func_800FAD04_ovl27(o, 3, ((s8*)D_1F80004C.bytes)[0x85]);
        }
        break;
    case 4:
        func_800FAD04_ovl27(o, 2, ((s8*)D_1F80004C.bytes)[0x86]);
        break;
    case 2:
        func_800FAD04_ovl27(o, 3, ((s8*)D_1F80004C.bytes)[0x85]);
        break;
    case 0: // !FAKE: empty case keeps the jump table based at index 0
        break;
    }
}

extern s32 func_8004D4F4(s32 a0, void* a1, u8* a2);
extern void func_800FB1BC_ovl27(u8* e, s32 arg1);

void func_800F8328_ovl27(u8* a0) {
    s32 r;
    u8* p;
    u8* q;
    u8 t;

    D_1F80004C.bytes[0x8C] = a0[5];
    animate_object(a0);
    ((void (*)(u8*))D_800FDAE0_ovl27[(s8)a0[5]])(a0);
    damage_player(a0);
    r = func_80031DD0(a0);
    p = D_1F80004C.bytes;
    if (*(s16*)(p + 0x84) != 0) {
        (*(s16*)(p + 0x84))--;
    }
    if (r != 0) {
        if (r > 0) {
            if (r != 0x7F) {
                *(u8**)(a0 + 0x58) = D_80074EE0;
                if ((u32)(r - 0x19) < 2) {
                    D_1F80004C.bytes[0x88] = 2;
                } else {
                    D_1F80004C.bytes[0x88] = 0x1E;
                }
                switch ((s8)a0[2]) {
                case 1:
                    (*(u8**)(D_1F80004C.bytes + 0x80))[0x84] = a0[0x5C];
                    if (r == 4 || r == 0xD || r == 0x23) {
                        q = D_1F80004C.bytes;
                        if (*(s16*)(q + 0x84) == 0) {
                            *(s16*)(q + 0x84) = 0x78;
                            D_1F80004C.bytes[0x88] = 0xB4;
                            func_800FB1BC_ovl27(a0, 0);
                        }
                    }
                    break;
                case 2:
                    (*(u8**)(D_1F80004C.bytes + 0x80))[0x86] = a0[0x5C];
                    if (r == 2 || r == 0xB || r == 0x21) {
                        q = D_1F80004C.bytes;
                        if (*(s16*)(q + 0x84) == 0) {
                            *(s16*)(q + 0x84) = 0x78;
                            D_1F80004C.bytes[0x88] = 0xB4;
                            func_800FB1BC_ovl27(a0, 1);
                        }
                    }
                    break;
                case 3:
                    (*(u8**)(D_1F80004C.bytes + 0x80))[0x85] = a0[0x5C];
                    if (r == 5 || r == 0xE || r == 0x24) {
                        q = D_1F80004C.bytes;
                        if (*(s16*)(q + 0x84) == 0) {
                            *(s16*)(q + 0x84) = 0x78;
                            D_1F80004C.bytes[0x88] = 0xB4;
                            func_800FB1BC_ovl27(a0, 2);
                        }
                    }
                    break;
                case 4:
                    (*(u8**)(D_1F80004C.bytes + 0x80))[0x87] = a0[0x5C];
                    if (r == 6 || r == 0xF || r == 0x25 || r == 0x40) {
                        q = D_1F80004C.bytes;
                        if (*(s16*)(q + 0x84) == 0) {
                            *(s16*)(q + 0x84) = 0x78;
                            D_1F80004C.bytes[0x88] = 0xB4;
                            func_800FB1BC_ovl27(a0, 3);
                        }
                    }
                    break;
                }
            }
        } else {
            switch ((s8)a0[2]) {
            case 1:
                func_8004D4F4(3, D_800FDA3C_ovl27, a0);
                (*(u8**)(D_1F80004C.bytes + 0x80))[0x84] = 0;
                break;
            case 2:
                func_8004D4F4(3, D_800FDA4C_ovl27, a0);
                (*(u8**)(D_1F80004C.bytes + 0x80))[0x86] = 0;
                break;
            case 3:
                func_8004D4F4(3, D_800FDA44_ovl27, a0);
                (*(u8**)(D_1F80004C.bytes + 0x80))[0x85] = 0;
                break;
            case 4:
                func_8004D4F4(2, D_800FDA54_ovl27, a0);
                (*(u8**)(D_1F80004C.bytes + 0x80))[0x87] = 0;
                break;
            }
            a0[4] = 6;
            *(s16*)(a0 + 0x7C) = 0x5A;
            *(s16*)(a0 + 0x7E) = 4;
            *(u16*)(a0 + 0x42) &= 0x7FFF;
            func_8004FD24(a0);
            *(s32*)(a0 + 0x20) = 0;
            a0[3] = 0;
            return;
        }
    }
    t = D_1F80004C.bytes[0x88];
    if (t != 0) {
        D_1F80004C.bytes[0x88] = t + 0xFF;
        if (t & 2) {
            *(u16*)(a0 + 0x42) |= 0x8000;
        } else {
            *(u16*)(a0 + 0x42) &= 0x7FFF;
        }
        if (D_1F80004C.bytes[0x88] == 0) {
            *(u16*)(a0 + 0x42) &= 0x7FFF;
            switch ((s8)a0[2]) {
            case 1:
                *(u8**)(a0 + 0x58) = D_80076240;
                break;
            case 2:
                *(u8**)(a0 + 0x58) = D_80076380;
                break;
            case 3:
                *(u8**)(a0 + 0x58) = D_800762E0;
                break;
            case 4:
                *(u8**)(a0 + 0x58) = D_80076420;
                break;
            }
        }
    }
    if ((s8)a0[2] == 4) {
        func_8002FB58(a0);
    }
}

extern s32 func_8004D4F4(s32 a0, void* a1, u8* a2);

void func_800F87D8_ovl27(u8* a0) {

    if (*(u16*)(a0 + 0x7C) & 1) {
        a0[3] ^= 1;
    }
    if (--*(s16*)(a0 + 0x7C) == 0) {
        switch ((s8)a0[2]) {
        case 1:
            func_8004D4F4(5, D_800FDA3C_ovl27, a0);
            (*(u8**)(D_1F80004C.bytes + 0x80))[0x88] = 1;
            (*(u8**)(D_1F80004C.bytes + 0x80))[0x8C] &= 0xF7;
            break;
        case 2:
            func_8004D4F4(5, D_800FDA4C_ovl27, a0);
            (*(u8**)(D_1F80004C.bytes + 0x80))[0x88] = 1;
            (*(u8**)(D_1F80004C.bytes + 0x80))[0x8C] &= 0xFB;
            break;
        case 3:
            func_8004D4F4(5, D_800FDA44_ovl27, a0);
            (*(u8**)(D_1F80004C.bytes + 0x80))[0x88] = 1;
            (*(u8**)(D_1F80004C.bytes + 0x80))[0x8C] &= 0xFD;
            break;
        case 4:
            func_8004D4F4(3, D_800FDA54_ovl27, a0);
            (*(u8**)(D_1F80004C.bytes + 0x80))[0x89] = 0;
            (*(u8**)(D_1F80004C.bytes + 0x80))[0x8C] &= 0xFE;
            break;
        }
        a0[3] = 0;
        a0[4] = 4;
        return;
    }
    if (--*(s16*)(a0 + 0x7E) == 0) {
        ((s32(*)())func_8004FD90)(a0, 1, 0x1F, 0x1F);
        *(u16*)(a0 + 0x7E) = 4;
    }
    if (!(*(u16*)(a0 + 0x7C) & 0x1F)) {
        switch ((s8)a0[2]) {
        case 1:
            func_8004D4F4(3, D_800FDA3C_ovl27, a0);
            break;
        case 2:
            func_8004D4F4(3, D_800FDA4C_ovl27, a0);
            break;
        case 3:
            func_8004D4F4(3, D_800FDA44_ovl27, a0);
            break;
        case 4:
            func_8004D4F4(2, D_800FDA54_ovl27, a0);
            break;
        }
    }
}

void func_800F8AA8_ovl27(u8* obj) {
    PlayerObj* p;
    PlayerObj* q;
    s32 t;
    s32 d;
    s32 v;
    s32 one;

    t = *(u16*)(obj + 0x7C) - 1;
    *(u16*)(obj + 0x7C) = t;
    if ((t << 16) == 0) {
        set_animation(obj, 0x13);
        p = &g_Player;
        *(s32*)(obj + 0x20) = 0;
        d = p->y_pos.i.hi - *(s16*)(obj + 0xE);
        if (d >= 0) {
            if (d < 8) {
                one = 1;
                v = 3;
                goto set; // !FAKE: goto kept for the matching branch layout
            }
            goto far; // !FAKE: goto kept for the matching branch layout
        }
        if (*(s16*)(obj + 0xE) - p->y_pos.i.hi >= 8) {
        far: // !FAKE: label kept for the matching branch layout
            q = &g_Player;
            if (q->y_pos.i.hi < *(s16*)(obj + 0xE)) {
                play_sound(2, 0x66, obj);
                *(s32*)(obj + 0x24) = 0x20000;
                v = obj[6] + 1;
                obj[6] = v;
                return;
            }
            play_sound(2, 0x66, obj);
            *(s32*)(obj + 0x24) = 0xFFFE0000;
            v = obj[6] + 1;
            obj[6] = v;
            return;
        }
        one = 1;
        v = 3;
    set: // !FAKE: label kept for the matching branch layout
        *(u16*)(obj + 0x7C) = one;
        obj[6] = v;
    }
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F8B98_ovl27(u8* a0) {
    s32 ang;
    s32 v;
    s16 t;

    ang = ratan2(*(s16*)(a0 + 0xE) - 0x90, 0x1340 - *(s16*)(a0 + 0xA));
    *(s32*)(a0 + 0x28) = 0;
    *(s32*)(a0 + 0x2C) = 0;
    *(s32*)(a0 + 0x20) = rcos(ang) * 16;
    *(s32*)(a0 + 0x24) = rsin(ang) * 16;
    v = *(s32*)(a0 + 0x20);
    if (v != 0) {
        *(s32*)(a0 + 0x20) = v * 2;
    } else {
        *(s32*)(a0 + 0x20) = 0;
    }
    if (*(s32*)(a0 + 0x24) != 0) {
        *(s32*)(a0 + 0x24) = *(s32*)(a0 + 0x24) * 2;
    } else {
        *(s32*)(a0 + 0x24) = 0;
    }
    move_object(a0);
    t = *(s16*)(a0 + 0xA);
    if (t >= 0x133D) {
        if (t < 0x1344) {
            t = *(s16*)(a0 + 0xE);
            if (t >= 0x8D) {
                if (t < 0x94) {
                    *(s16*)(a0 + 0xA) = 0x1340;
                    *(s16*)(a0 + 0xE) = 0x90;
                    a0[6]++;
                }
            }
        }
    }
}

void func_800F8C90_ovl27(u8* arg0) {
    s8 state;
    u8* p;

    if ((s8)arg0[0x45] == 2) {
        play_sound(2, 0x6B, arg0);
    }
    state = arg0[0x45];
    if (state == 1) {
        *(s32*)(arg0 + 0x68) = 0;
        *(void**)(arg0 + 0x50) = D_800FD6EC_ovl27;
        *(void**)(arg0 + 0x54) = D_800FD6E8_ovl27;
        if (random_byte() & 1) {
            u8* d = background_objects.u;
            *(s16*)(D_1F80004C.bytes + 0x86) = *(u16*)(d + 0xA) + 0x50;
            D_1F80004C.bytes[0x8B] = 0;
        } else {
            u8* d = background_objects.u;
            *(s16*)(D_1F80004C.bytes + 0x86) = *(u16*)(d + 0xA) + 0xF0;
            D_1F80004C.bytes[0x8B] = state;
        }
        p = D_1F80004C.bytes;
        if ((*(u8**)(p + 0x80))[0x8A] == 2) {
            u8* d = background_objects.u;
            *(s16*)(p + 0x86) = *(u16*)(d + 0xA) + 0xA0;
            if (random_byte() & 1) {
                D_1F80004C.bytes[0x8B] = 0;
            } else {
                D_1F80004C.bytes[0x8B] = 1;
            }
        }
        arg0[6]++;
    }
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F8DD0_ovl27(u8* obj) {
    u8* p;
    u8* q;
    s32 ang;
    s32 e;
    s32 dx;
    s32 y;
    s32 x;

    p = background_objects.u;
    e = *(s16*)(obj + 0xE) - 0x78;
    dx = *(s16*)(D_1F80004C.bytes + 0x86) - *(s16*)(obj + 0xA);
    ang = ratan2(e - *(s16*)(p + 0xE), dx);
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    *(s32*)(obj + 0x20) = rcos(ang) * 16;
    *(s32*)(obj + 0x24) = rsin(ang) * 16;
    if (*(s32*)(obj + 0x20) != 0) {
        *(s32*)(obj + 0x20) = *(s32*)(obj + 0x20) * 3 / 2;
    } else {
        *(s32*)(obj + 0x20) = 0;
    }
    if (*(s32*)(obj + 0x24) != 0) {
        *(s32*)(obj + 0x24) = *(s32*)(obj + 0x24) * 3 / 2;
    } else {
        *(s32*)(obj + 0x24) = 0;
    }
    move_object(obj);
    x = *(s16*)(D_1F80004C.bytes + 0x86);
    if (*(s16*)(obj + 0xA) >= x - 3 && *(s16*)(obj + 0xA) <= x + 3) {
        q = background_objects.u;
        y = *(s16*)(q + 0xE);
        if (*(s16*)(obj + 0xE) >= y + 0x75 && *(s16*)(obj + 0xE) <= y + 0x7B) {
            *(s16*)(obj + 0x7C) = 0x28;
            obj[6]++;
        }
    }
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F8F1C_ovl27(u8* obj) {
    s32 a;
    s32 v;
    s32 x;
    s32 y;

    x = D_800FDA58_ovl27[D_1F80004C.bytes[0x89]][0];
    y = D_800FDA58_ovl27[D_1F80004C.bytes[0x89]][1];
    a = ratan2(*(s16*)(obj + 0xE) - y, x - *(s16*)(obj + 0xA));
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    *(s32*)(obj + 0x20) = rcos(a) << 4;
    *(s32*)(obj + 0x24) = rsin(a) << 4;
    v = *(s32*)(obj + 0x20);
    if (v != 0) {
        *(s32*)(obj + 0x20) = v * 3 / 2;
    } else {
        *(s32*)(obj + 0x20) = 0;
    }
    v = *(s32*)(obj + 0x24);
    if (v != 0) {
        *(s32*)(obj + 0x24) = v * 3 / 2;
    } else {
        *(s32*)(obj + 0x24) = 0;
    }
    move_object(obj);
    if (D_800FDA58_ovl27[D_1F80004C.bytes[0x89]][0] - 3 <= *(s16*)(obj + 0xA) &&
        D_800FDA58_ovl27[D_1F80004C.bytes[0x89]][0] + 3 >= *(s16*)(obj + 0xA) &&
        D_800FDA58_ovl27[D_1F80004C.bytes[0x89]][1] - 3 <= *(s16*)(obj + 0xE) &&
        D_800FDA58_ovl27[D_1F80004C.bytes[0x89]][1] + 3 >= *(s16*)(obj + 0xE)) {
        *(s16*)(obj + 0xA) = D_800FDA58_ovl27[D_1F80004C.bytes[0x89]][0];
        *(s16*)(obj + 0xE) = D_800FDA58_ovl27[D_1F80004C.bytes[0x89]][1];
        set_animation(obj, 6);
        obj[6]++;
    }
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F90B8_ovl27(u8* obj) {
    PlayerObj* p;
    s32 px;
    s32 pz;
    s32 ang;

    if (--*(s16*)(obj + 0x7C) == -1) {
        if (*(u16*)(obj + 0x7E) & 1) {
            set_animation(obj, 0xA);
            D_1F80004C.bytes[0x8A] = 0;
            *(u16*)(obj + 0x7C) = 0x3C;
        } else {
            set_animation(obj, 0xC);
            D_1F80004C.bytes[0x8A] = 1;
            *(u16*)(obj + 0x7C) = 0x19;
        }
        if (--*(s16*)(obj + 0x7E) != 0) {
            p = &g_Player;
            px = p->x_pos.i.hi;
            pz = p->y_pos.i.hi;
            ang = ratan2(*(s16*)(obj + 0xE) - pz, px - *(s16*)(obj + 0xA));
            *(s32*)(obj + 0x28) = 0;
            *(s32*)(obj + 0x2C) = 0;
            *(s32*)(obj + 0x20) = rcos(ang) * 16;
            *(s32*)(obj + 0x24) = rsin(ang) * 16;
            if (*(s32*)(obj + 0x20) != 0) {
                *(s32*)(obj + 0x20) = *(s32*)(obj + 0x20) * 9 / 2;
            } else {
                *(s32*)(obj + 0x20) = 0;
            }
            if (*(s32*)(obj + 0x24) != 0) {
                *(s32*)(obj + 0x24) = *(s32*)(obj + 0x24) * 9 / 2;
            } else {
                *(s32*)(obj + 0x24) = 0;
            }
        } else {
            set_animation(obj, 0xA);
            D_1F80004C.bytes[0x8A] = 0;
            obj[6]++;
            return;
        }
    }
    if (*(u16*)(obj + 0x7E) & 1) {
        move_object(obj);
    }
}

extern s32 ratan2(s32, s32);
extern s32 rcos(s32);
extern s32 rsin(s32);

void func_800F9264_ovl27(u8* obj) {
    s32 a;
    s32 v;
    s32 x;
    s32 y;

    x = D_800FDA58_ovl27[D_1F80004C.bytes[0x89]][0];
    y = D_800FDA58_ovl27[D_1F80004C.bytes[0x89]][1];
    a = ratan2(*(s16*)(obj + 0xE) - y, x - *(s16*)(obj + 0xA));
    *(s32*)(obj + 0x28) = 0;
    *(s32*)(obj + 0x2C) = 0;
    *(s32*)(obj + 0x20) = rcos(a) << 4;
    *(s32*)(obj + 0x24) = rsin(a) << 4;
    v = *(s32*)(obj + 0x20);
    if (v != 0) {
        *(s32*)(obj + 0x20) = v * 3 / 2;
    } else {
        *(s32*)(obj + 0x20) = 0;
    }
    v = *(s32*)(obj + 0x24);
    if (v != 0) {
        *(s32*)(obj + 0x24) = v * 3 / 2;
    } else {
        *(s32*)(obj + 0x24) = 0;
    }
    move_object(obj);
    if (D_800FDA58_ovl27[D_1F80004C.bytes[0x89]][0] - 3 <= *(s16*)(obj + 0xA) &&
        D_800FDA58_ovl27[D_1F80004C.bytes[0x89]][0] + 3 >= *(s16*)(obj + 0xA) &&
        D_800FDA58_ovl27[D_1F80004C.bytes[0x89]][1] - 3 <= *(s16*)(obj + 0xE) &&
        D_800FDA58_ovl27[D_1F80004C.bytes[0x89]][1] + 3 >= *(s16*)(obj + 0xE)) {
        *(s16*)(obj + 0xA) = D_800FDA58_ovl27[D_1F80004C.bytes[0x89]][0];
        *(s16*)(obj + 0xE) = D_800FDA58_ovl27[D_1F80004C.bytes[0x89]][1];
        set_animation(obj, 0xB);
        obj[6]++;
    }
}
