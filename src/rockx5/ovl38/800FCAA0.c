#include "types.h"
#include "mmx5/ovl38.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/object.h"

#define func_800F5C58_ovl27 func_800FCAA0_ovl38
#include "shared/mains/func_800F5C58_ovl27.c"
#undef func_800F5C58_ovl27

#define func_800FA3D8_ovl27 func_800FCAD0_ovl38
#include "shared/ovl27/func_800FA3D8_ovl27.c"
#undef func_800FA3D8_ovl27

extern u8* func_8002C938();

void func_800FCAE0_ovl38(u8* a0, u8 a1) {
    u8* p;

    p = func_8002C938();
    if (p) {
        p[0] = 0x61;
        p[1] = 0x42;
        p[2] = a1;
        *(s32*)(p + 0x10) = 0;
        *(u8**)(p + 0x80) = a0;
        *(u16*)(p + 0x40) = *(u16*)(a0 + 0x40);
        *(u16*)(p + 0x42) = *(u16*)(a0 + 0x42) & 0x7FFF;
        *(s32*)(p + 0x3C) = *(s32*)(a0 + 0x3C);
        *(s32*)(p + 0x30) = *(s32*)(a0 + 0x30);
        p[0x14] = a0[0x14];
    }
}

void func_800FCB74_ovl38(MainObj* arg0, u8 arg1) {
    MainObj* obj = func_8002D1A4(arg0);

    if (obj != 0) {
        obj->base.active = 0x61;
        obj->base.id = 0x25;
        obj->unk15 = arg0->unk15;
        obj->ext.main_35.unk7C = arg0;
        obj->base.unk2 = arg1;
        obj->base.x_pos.i.hi = arg0->base.x_pos.i.hi;
        obj->base.x_pos.i.lo = 0;
        obj->base.y_pos.i.hi = arg0->base.y_pos.i.hi;
        obj->base.y_pos.i.lo = 0;
        obj->unk42 = arg0->unk42 & 0x7FFF;
        obj->animation_table = (s32)arg0->animation_table;
        obj->unk3C = arg0->unk3C;
        obj->unk40 = (s16)arg0->unk40;
        obj->unk14 = arg0->unk14;
    }
}

extern u8* func_8002C938();

void func_800FCC24_ovl38(u8* a0, u8 a1) {
    u8* p;

    if ((u8)(a0[0x47] - 2) < 2) {
        p = func_8002C938();
        if (p) {
            p[0] = 0x61;
            p[1] = 0x42;
            p[0x15] = a0[0x15];
            *(u8**)(p + 0x80) = a0;
            p[2] = a1;
            *(u16*)(p + 0xA) = *(u16*)(a0 + 0xA);
            *(s16*)(p + 0x8) = 0;
            *(u16*)(p + 0xE) = *(u16*)(a0 + 0xE);
            *(s16*)(p + 0xC) = 0;
            *(u16*)(p + 0x42) = *(u16*)(a0 + 0x42) & 0x7FFF;
            *(s32*)(p + 0x30) = *(s32*)(a0 + 0x30);
            *(s32*)(p + 0x3C) = *(s32*)(a0 + 0x3C);
            *(u16*)(p + 0x40) = *(u16*)(a0 + 0x40);
            p[0x14] = a0[0x14];
            *(s32*)(p + 0x50) = *(s32*)(a0 + 0x50);
            p[0x47] = a0[0x47];
        }
    }
}

#include "shared/ovl38/func_800FCD04_ovl38.c"

#define func_800FCD04_ovl38 func_800FCDB8_ovl38
#include "shared/ovl38/func_800FCD04_ovl38.c"
#undef func_800FCD04_ovl38

void func_800FCE6C_ovl38(u8* a0) {
    s32 v;

    *(s32*)(a0 + 0x8) += *(s32*)(a0 + 0x20);
    if (a0[0x15] != 0) {
        v = *(s32*)(a0 + 0x20) + *(s32*)(a0 + 0x28);
        *(s32*)(a0 + 0x20) = v;
        if (v > 0x50000) {
            *(s32*)(a0 + 0x20) = 0x50000;
        }
    } else {
        v = *(s32*)(a0 + 0x20) - *(s32*)(a0 + 0x28);
        *(s32*)(a0 + 0x20) = v;
        if (v < -0x50000) {
            *(s32*)(a0 + 0x20) = -0x50000;
        }
    }
}

extern s32 func_8004FC64(u8* a0);

void func_800FCEC4_ovl38(u8* a0) {
    if (*(s8*)(*(u8**)(a0 + 0x7C) + 4) == 2) {
        a0[3] = 0;
        a0[4]++;
        return;
    }
    ((void (*)(u8*))D_800FD99C_ovl38[*(s8*)(a0 + 5)])(a0);
    ((void (*)())damage_player)(a0);
    if (a0[0x70] == 0) {
        ((s32(*)())func_8002F8FC)(a0);
        if (a0[0x70] != 0) {
            if (*(s8*)(a0 + 2) == 2) {
                (*(u8**)(a0 + 0x7C))[0x92] = 0;
            }
            func_8004FC64(a0);
            a0[3] = 0;
            a0[4]++;
            return;
        }
    }
    if (is_off_screen(a0, 0xA0, 0x40) == 1) {
        if (*(s8*)(a0 + 2) == 2) {
            (*(u8**)(a0 + 0x7C))[0x92] = 0;
        }
        a0[4]++;
    }
}

#define D_800EEBA0_ovl00 func_800FCFDC_ovl38
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
