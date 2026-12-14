#include "types.h"
#include "mmx5/globals.h"

extern void set_body_probe_bounds(u8* a0);
extern u8 func_80030AE4(u8*, s16, s16);

static inline s32 func_8002F8FC_hit(u8 code) {
    switch (code) {
    case 0x3:
    case 0x4:
    case 0x5:
    case 0x6:
    case 0xA:
    case 0xB:
    case 0x10:
    case 0x38:
    case 0x39:
    case 0x3A:
    case 0x3C:
    case 0x3E:
    case 0x3F:
        return 1;
    }
    return 0;
}

void func_8002F8FC(u8* arg0) {
    if (arg0[0x70] != 0) {
        return;
    }
    if (*(s32*)(arg0 + 0x68) == 0) {
        return;
    }
    set_body_probe_bounds(arg0);
    if (func_8002F8FC_hit(func_80030AE4(arg0, D_800E9316 - D_800E930A,
                                        D_800E9318 - D_800E930C))) {
        arg0[0x70] |= 6;
        return;
    }
    if (func_8002F8FC_hit(func_80030AE4(arg0, D_800E9316 - D_800E930A,
                                        D_800E9318 + D_800E930C))) {
        arg0[0x70] |= 0xA;
        return;
    }
    if (func_8002F8FC_hit(func_80030AE4(arg0, D_800E9316 + D_800E930A,
                                        D_800E9318 - D_800E930C))) {
        arg0[0x70] |= 5;
        return;
    }
    if (func_8002F8FC_hit(func_80030AE4(arg0, D_800E9316 + D_800E930A,
                                        D_800E9318 + D_800E930C))) {
        arg0[0x70] |= 9;
    }
}

extern void set_body_probe_bounds(u8* a0);
extern void func_8002FFCC(u8* arg0);
extern void func_8002FEAC(u8* arg0);
extern void probe_terrain_tiles(u8* arg0);
extern void func_80030FA4(u8* arg0);
extern void func_80030E1C(PlayerObj* arg0);
extern void func_80030E60(PlayerObj* arg0);
extern void func_800311CC(PlayerObj* arg0);
extern void func_8002FCC8(u8* arg0);

void func_8002FB58(u8* arg0) {
    s32 d;

    arg0[0x70] = 0;
    arg0[0x79] = 0;
    if (*(s32*)(arg0 + 0x68) == 0) {
        return;
    }
    set_body_probe_bounds(arg0);
    D_800E9308 = 0;
    D_800E9309 = 0;
    d = *(s32*)(arg0 + 0x8) - *(s32*)(arg0 + 0x18);
    if (d != 0) {
        if (d > 0) {
            func_8002FFCC(arg0);
        } else {
            func_8002FEAC(arg0);
        }
    }
    if (*(s32*)(arg0 + 0xC) - *(s32*)(arg0 + 0x1C) >= 0) {
        probe_terrain_tiles(arg0);
        if (D_800E9308 != 0) {
            return;
        }
    } else {
        func_80030FA4(arg0);
    }
    if (D_800E9309 & 0xC) {
        if (D_800E9309 & 4) {
            D_800E9309 |= 4;
        }
        if (D_800E9309 & 3) {
            if ((D_800E9309 & 4) || ((s16)D_800E931C >= -8)) {
                func_80030E1C(arg0);
            } else {
                func_80030E60(arg0);
            }
        } else {
            func_800311CC(arg0);
        }
    } else if (D_800E9309 & 3) {
        func_8003049C(arg0);
    }
    func_8002FCC8(arg0);
}
