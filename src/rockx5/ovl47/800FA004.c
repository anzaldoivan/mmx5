#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl47.h"

extern void update_class3_objects(void);
extern void update_main_objects(void);
extern void func_8002272C(void);
extern void update_dialogue(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);

void func_800FA004_ovl47(u8* arg0) {
    D_800FA580_ovl47[*(signed char*)(arg0 + 1)](arg0);
    update_class3_objects();
    update_main_objects();
    func_8002272C();
    update_dialogue();
    func_8002C2C0();
    func_8002BD8C();
    func_800272B4();
}

extern void func_800FA078_ovl47(u8*);
extern void func_800FA0F8_ovl47(u8*);
extern void func_800FA130_ovl47(UnkObj*);
extern void func_800FA1B8_ovl47(Ovl45State*);
extern void func_800FA228_ovl47(Ovl45State*);
extern void func_800FA2B8_ovl47(Ovl45State*);
extern void func_800FA2E4_ovl47(u8*);
extern void func_800FA390_ovl47(u8*);
extern void func_800FA404_ovl47(u8*);
extern void func_800FA498_ovl47(Actor50*);
extern void func_800FA4C4_ovl47(u8*);
extern void func_800FA500_ovl47(u8*);

void (*D_800FA580_ovl47[])(u8*) = {
    func_800FA078_ovl47, func_800FA0F8_ovl47, func_800FA130_ovl47,
    func_800FA1B8_ovl47, func_800FA228_ovl47, func_800FA2B8_ovl47,
    func_800FA2E4_ovl47, func_800FA390_ovl47, func_800FA404_ovl47,
    func_800FA498_ovl47, func_800FA4C4_ovl47, func_800FA500_ovl47,
};

#define func_800FA078_ovl43 func_800FA078_ovl47
#include "shared/ovl43/func_800FA078_ovl43.c"
#undef func_800FA078_ovl43

extern void start_xa_bgm(s32, s32);

void func_800FA0F8_ovl47(u8* arg0) {
    start_xa_bgm(0x13, 0x7F);
    arg0[1]++;
}

#define func_800FA128_ovl43 func_800FA130_ovl47
#include "shared/ovl43/func_800FA128_ovl43.c"
#undef func_800FA128_ovl43

void func_800FA1B8_ovl47(Ovl45State* arg0) {
    if (arg0->unk4 == 0) {
        open_message_box(0x20, 0xFF, 0);
        background_objects.u[0xAB] = 1;
        *(s32*)(background_objects.u + 0x5C) = 0x300000;
        *(s32*)(background_objects.u + 0x60) = 0;
        background_objects.u[0x57] = 1;
        background_objects.u[0xA0] = 1;
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}

void func_800FA228_ovl47(Ovl45State* arg0) {
    if (D_80091C44 == 0) {
        background_objects.bg[1].x_pos.val += 0xA6666;
        if (++arg0->unk4 >= 20) {
            background_objects.bg[1].x_pos.val = 0x1000000;
            open_message_box(0x21, 0xFF, 0);
            arg0->unk4 = 0;
            arg0->unk1++;
        }
    }
}

#include "shared/ovl47/func_800FA2B8_ovl47.c"

void func_800FA2E4_ovl47(u8* arg0) {
    u8* p = background_objects.u;

    *(s32*)(p + 0x5C) += 0x14CCCC;
    if (++*(s16*)(arg0 + 4) >= 10) {
        *(s32*)(p + 0x5C) = 0x1D00000;
        D_80093E66 = 1;
        D_8009A42C = 1;
        D_800D50DC = 1;
        D_80093DD0[2] = -1;
        D_80093DD0[3] = 0xFFFF0000;
        D_80093E68 = 0;
        D_8009A42E = 0;
        D_800D50DE = 0;
        *(s16*)(arg0 + 4) = 0;
        arg0[1]++;
    }
}

void func_800FA390_ovl47(u8* arg0) {
    D_800D50DE++;
    D_8009A42E += 0x20;
    D_80093E68 += 0x400;
    if (D_800D50DE == 0x1F) {
        u8* p = background_objects.u;
        p[0x57] = 0;
        *(s16*)(p + 0xB6) = 0x100;
        p[0xF4] = 1;
        *(s16*)(arg0 + 4) = 0;
        arg0[1]++;
    }
}

extern void func_8002C1C8(void);

void func_800FA404_ovl47(u8* arg0) {
    D_800D50DE--;
    D_8009A42E -= 0x20;
    D_80093E68 -= 0x400;
    if (D_800D50DE == 0) {
        D_80093E66 = 0;
        D_8009A42C = 0;
        D_800D50DC = 0;
        func_8002C1C8();
        open_message_box(0x22, 0xFF, 0);
        *(s16*)(arg0 + 4) = 0;
        arg0[1]++;
    }
}

#include "shared/ovl47/func_800FA498_ovl47.c"

#include "shared/ovl47/func_800FA4C4_ovl47.c"

#define func_800FA30C_ovl43 func_800FA500_ovl47
#include "shared/ovl43/func_800FA30C_ovl43.c"
#undef func_800FA30C_ovl43
