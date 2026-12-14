#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/ovl48.h"

#define D_800D1C00_as_Data5 (*(PlaythroughStateData5*)&g_playthrough_state)

void func_800FA004_ovl48(u8* obj) {
    s32 sum;
    s32 i;
    s32 hit;
    u32 r;
    u8 id;

    sum = 0;
    for (i = 0; i < 4; i++) {
        sum += D_800D1C00_as_Data5.c6[i];
    }
    sum *= 4;
    sum += D_800D1C00_as_Data5.ca;
    id = obj[0xA9];
    if (id == 0xD) {
        sum = 0;
    }
    obj[0xCB] = 0x10;
    obj[0x79] = 5;
    r = (random_byte(id) >> 2) & 0xF;
    hit = 0;
    if (sum >= 0x51) {
        hit = 1;
    } else if (sum >= 0x3D) {
        if (r < 0xC) {
            hit = 1;
        }
    } else if (sum >= 0x29) {
        if (r < 6) {
            hit = 1;
        }
    } else if (sum >= 0x15) {
        if (r < 2) {
            hit = 1;
        }
    } else if (sum > 0 && r == 0) {
        hit = 1;
    }
    if (hit) {
        obj[0xCB] |= 0x80;
    }
}

extern void update_class3_objects(void);
extern void update_main_objects(void);
extern void func_8002272C(void);
extern void update_dialogue(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);

void func_800FA120_ovl48(u8* arg0) {
    D_800FA510_ovl48[*(signed char*)(arg0 + 1)](arg0);
    update_class3_objects();
    update_main_objects();
    func_8002272C();
    update_dialogue();
    func_8002C2C0();
    func_8002BD8C();
    func_800272B4();
}

extern void func_800FA194_ovl48(u8*);
extern void func_800FA214_ovl48(u8*);
extern void func_800FA24C_ovl48(UnkObj*);
extern void func_800FA2D4_ovl48(Ovl45State*);
extern void func_800FA32C_ovl48(UnkObj*);
extern void func_800FA374_ovl48(Ovl45State*);
extern void func_800FA3F8_ovl48(u8*);
extern void func_800FA444_ovl48(u8*);

void (*D_800FA510_ovl48[])(u8*) = {
    func_800FA194_ovl48, func_800FA214_ovl48, func_800FA24C_ovl48,
    func_800FA2D4_ovl48, func_800FA32C_ovl48, func_800FA374_ovl48,
    func_800FA3F8_ovl48, func_800FA444_ovl48,
};
#undef D_800D1C00_as_Data5

#define func_800FA078_ovl43 func_800FA194_ovl48
#include "shared/ovl43/func_800FA078_ovl43.c"
#undef func_800FA078_ovl43

extern void start_xa_bgm(s32, s32);

void func_800FA214_ovl48(u8* arg0) {
    start_xa_bgm(0x1A, 0x7F);
    arg0[1]++;
}

#define func_800FA128_ovl43 func_800FA24C_ovl48
#include "shared/ovl43/func_800FA128_ovl43.c"
#undef func_800FA128_ovl43

void func_800FA2D4_ovl48(Ovl45State* arg0) {
    if (arg0->unk4 == 0) {
        D_8009A2A3 = 1;
        open_message_box(0x23, 0xFF, 0);
        arg0->unk1++;
    }
}

void func_800FA32C_ovl48(UnkObj* arg0) {
    u8* p;

    if (D_80091C44 == 0) {
        p = background_objects.u;
        *(s32*)(p + 0x5C) = 0;
        *(s32*)(p + 0x60) = 0;
        p[0x57] = 1;
        p[0xA0] = 1;
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}

void func_800FA374_ovl48(Ovl45State* arg0) {
    background_objects.w[0x5C / 4] += 0xB3333;
    arg0->unk4++;
    if (arg0->unk4 >= 10) {
        background_objects.w[0x5C / 4] = 0x700000;
        open_message_box(0x24, 0xFF, 0);
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}

#define func_800FA2C0_ovl43 func_800FA3F8_ovl48
#include "shared/ovl43/func_800FA2C0_ovl43.c"
#undef func_800FA2C0_ovl43

extern void func_800FA004_ovl48(u8* obj);

void func_800FA444_ovl48(u8* obj) {
    s32 i;
    s32 a;
    s32 b;
    s32 c;

    if (D_800D1F3C == 0 && g_fade_dir == 0) {
        func_8001E668();
        background_objects.u[3] = 0;
        background_objects.u[0x57] = 0;
        background_objects.u[0xAB] = 0;
        func_8002C50C();
        for (i = 0; i < 16; i++) {
            obj[0x26 + i] = 0;
        }
        func_800FA004_ovl48(obj);
        if (obj[0xCB] & 0x80) {
            a = 9;
            b = 0xB;
            c = 0xFF;
        } else {
            a = 0xA;
            b = 0xC;
            c = 0xFF;
        }
        obj[0x194] = a;
        ((volatile u8*)obj)[0x195] =
            b; // !FAKE: volatile chain keeps the 0x1D store after 0x196
        ((volatile u8*)obj)[0x196] =
            c; // !FAKE: volatile chain keeps the 0x1D store after 0x196
        ((volatile u8*)obj)[0x1D] =
            a; // !FAKE: volatile chain keeps the 0x1D store after 0x196
        obj[0] = 0x13;
        obj[1] = 0;
        obj[2] = 0;
        obj[3] = 0;
    }
}
