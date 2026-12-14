#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

extern void player_reset_charge(Class5Obj* p);
extern void func_8003F4C4(u8* p, s32 arg);
extern void spawn_weapon_visuals(u8* p);

void func_8003EC00(u8* p) {
    u8 kind;
    QByte
        v; // !FAKE: one-byte struct keeps the byte in a QImode pseudo (no promotion)

    if (*(s8*)(p + 0x2) == 0) {
        player_reset_charge(p);
        if (*(s8*)(p + 0xF0) != 0) {
            p[0x94] = 0;
            p[0x95] = 0;
        } else {
            kind = p[0xFA];
            if (kind == 3) {
                p[0x94] = 0x2D;
                p[0x95] = 0x2D;
                if (*(s8*)(p + 0x9B) == 2) {
                    p[0x94] = 0x2E;
                }
                if (*(s8*)(p + 0x9C) == 2) {
                    p[0x95] = 0x2E;
                }
            } else {
                v.b = p[0x93];
                p[0x94] = v.b;
                if ((s8)v.b != 0) {
                    if (*(s8*)(p + 0x9B) == 2 ||
                        ((*(s32*)(p + 0xFC) & 0x1000) &&
                         (kind == 1 || kind == 4))) {
                        p[0x94] = v.b + 9;
                    }
                } else {
                    func_8003F4C4(p, 0);
                }
                p[0x95] = 0;
                func_8003F4C4(p, 1);
            }
        }
        spawn_weapon_visuals(p);
    }
}

void player_reset_charge(Class5Obj* p);
void select_buster_shots(u8* p);
void spawn_weapon_visuals(u8* p);

void func_8003ED10(u8* p) {
    if (((s8*)p)[2] == 0) {
        if (((s8*)p)[0x93] == 6) {
            if (p[0x91] != 0) {
                p[0x91] = 1;
            }
            if (p[0x92] != 0) {
                p[0x92] = 1;
            }
        }
        p[0x93] = 0;
        player_reset_charge(p);
        select_buster_shots(p);
        spawn_weapon_visuals(p);
    }
}

void func_8003DB8C(u8* p);
void func_8003DD3C(u8* p);
void select_buster_shots(u8* p);
void spawn_weapon_visuals(u8* p);

void func_8003ED94(u8* p) {
    s8 old;

    if (((s8*)p)[2] != 0) {
        func_8003DB8C(p);
        return;
    }
    old = ((s8*)p)[0x93];
    func_8003DD3C(p);
    select_buster_shots(p);
    if (old != ((s8*)p)[0x93]) {
        if (((s8*)p)[0x93] == 6) {
            if (p[0x91] != 0) {
                p[0x91] = 1;
            }
            if (p[0x92] != 0) {
                p[0x92] = 1;
            }
        }
        spawn_weapon_visuals(p);
    }
}

extern void func_8003F4C4(u8* p, s32 arg);

void select_buster_shots(u8* p) {
    u8 kind;
    QByte
        v; // !FAKE: one-byte struct keeps the byte in a QImode pseudo (no promotion)

    if (*(s8*)(p + 0xF0) != 0) {
        p[0x94] = 0;
        p[0x95] = 0;
    } else {
        kind = p[0xFA];
        if (kind == 3) {
            p[0x94] = 0x2D;
            p[0x95] = 0x2D;
            if (*(s8*)(p + 0x9B) == 2) {
                p[0x94] = 0x2E;
            }
            if (*(s8*)(p + 0x9C) == 2) {
                p[0x95] = 0x2E;
            }
        } else {
            v.b = p[0x93];
            p[0x94] = v.b;
            if ((s8)v.b != 0) {
                if (*(s8*)(p + 0x9B) == 2 || ((*(s32*)(p + 0xFC) & 0x1000) &&
                                              (kind == 1 || kind == 4))) {
                    p[0x94] = v.b + 9;
                }
            } else {
                func_8003F4C4(p, 0);
            }
            p[0x95] = 0;
            func_8003F4C4(p, 1);
        }
    }
}

extern s32 func_8003E1A8(u8*);
extern void func_8003E414(u8*);
extern void func_8003F548(u8*, s32);

s32 func_8003EF28(u8* arg0) {
    signed char idx;

    if (*(signed char*)(arg0 + 0xD3) != 0) {
        return 0;
    }
    if (*(signed char*)(arg0 + 0x2) != 0) {
        return 0;
    }
    if (func_8003E1A8(arg0) != 0) {
        return 1;
    }
    func_8003E414(arg0);
    if (*(signed char*)(arg0 + 0x8F) == 0) {
        return 0;
    }
    idx = *(signed char*)(arg0 + 0x96);
    if (D_80074968[idx] == 0) {
        return 0;
    }
    arg0[0x84] = 0;
    arg0[0x86] = 0;
    arg0[0x8C] = 0;
    if (idx == 6) {
        func_8003B33C(arg0, 0x58);
    }
    func_8003F548(arg0, 0);
    return 1;
}

extern s32 func_8003E1A8(u8*);
extern void func_8003E414(u8*);
extern void func_8003F548(u8*, s32);

s32 func_8003EFE0(u8* arg0) {
    signed char idx;

    if (*(signed char*)(arg0 + 0xD3) != 0) {
        return 0;
    }
    if (*(signed char*)(arg0 + 0x2) != 0) {
        return 0;
    }
    if (func_8003E1A8(arg0) != 0) {
        return 1;
    }
    func_8003E414(arg0);
    if (*(signed char*)(arg0 + 0x8F) == 0) {
        return 0;
    }
    idx = *(signed char*)(arg0 + 0x96);
    if (D_80074968[idx] == 0) {
        return 0;
    }
    arg0[0x84] = 0;
    arg0[0x8C] = 0;
    if (idx == 6) {
        func_8003B33C(arg0, 0x7A);
    }
    func_8003F548(arg0, 1);
    return 1;
}
