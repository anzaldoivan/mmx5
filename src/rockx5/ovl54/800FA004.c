#include "types.h"
#include "mmx5/ovl54.h"
#include "mmx5/ovl53.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/object.h"
#include "addr.h"

#define D_800FAD9C_ovl53 D_800FAD54_ovl54
#define D_800FAF9C_ovl53 D_800FAF54_ovl54
#define D_800FB19C_ovl53 D_800FB154_ovl54
#define D_800FB39C_ovl53 D_800FB354_ovl54

#define func_800FA004_ovl53 func_800FA004_ovl54
#define func_800FA104_ovl53 func_800FA104_ovl54
#include "shared/ovl53/func_800FA004_ovl53.c"
#undef func_800FA004_ovl53
#undef func_800FA104_ovl53
#undef D_800FAD9C_ovl53
#undef D_800FAF9C_ovl53
#undef D_800FB19C_ovl53
#undef D_800FB39C_ovl53

extern void update_class3_objects(void);
extern void update_main_objects(void);
extern void func_8002272C(void);
extern void update_dialogue(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);

void func_800FA26C_ovl54(u8* arg0) {
    D_800FAD08_ovl54[*(signed char*)(arg0 + 1)](arg0);
    update_class3_objects();
    update_main_objects();
    func_8002272C();
    update_dialogue();
    func_8002C2C0();
    func_8002BD8C();
    func_800272B4();
}

#define D_800FAD9C_ovl53 D_800FAD54_ovl54
#define D_800FB19C_ovl53 D_800FB154_ovl54

#define func_800FA2E0_ovl53 func_800FA2E0_ovl54
#define D_800FB59C_ovl53 D_800FB554_ovl54
#define func_800FA4B0_ovl53 func_800FA4B0_ovl54
#define func_800FA528_ovl53 func_800FA528_ovl54
#include "shared/ovl53/func_800FA2E0_ovl53.c"
#undef func_800FA2E0_ovl53
#undef D_800FAD9C_ovl53
#undef D_800FB19C_ovl53
#undef func_800FA4B0_ovl53
#undef func_800FA528_ovl53
#undef D_800FB59C_ovl53

void func_800FA5CC_ovl54(Ovl45State* arg0) {
    if (arg0->unk4 == 0) {
        open_message_box(0x54, 0xFF, 0);
        arg0->unk1++;
    }
}

#define func_800FA618_ovl53 func_800FA618_ovl54
#include "shared/ovl53/func_800FA618_ovl53.c"
#undef func_800FA618_ovl53

void func_800FA678_ovl54(Ovl45State* s) {
    background_objects.w[2] += 0x20000;
    if (++s->unk4 >= 0x60) {
        open_message_box(0x55, 0xFF, 0);
        ((s16*)&background_objects.w[2])[1] = 0x2C0;
        s->unk1++;
    }
}

void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800FA700_ovl54(Ovl45State* arg0) {
    arg0->unk4++;
    func_8002C3CC(D_800FAF54_ovl54, D_800FAD54_ovl54, 0x100, arg0->unk4, 0x1E);
    ((s32(*)())load_palette)(0x60, D_800FAF54_ovl54, 0x10);
    func_8002C3CC(D_800FB354_ovl54, D_800FB154_ovl54, 0x100, 0x1E - arg0->unk4,
                  0x1E);
    ((s32(*)())load_palette)(0x70, D_800FB354_ovl54, 0x10);
    if (arg0->unk4 >= 0x1E) {
        open_message_box(0x56, 0xFF, 0);
        arg0->unk1++;
    }
}

void func_800FA7E0_ovl54(UnkObj* arg0) {
    if (D_80091C44 == 0) {
        D_8009A24C[0].unk3 = 0;
        ((s32(*)())load_palette)(0x60, D_800FAD54_ovl54, 0x10);
        ((s32(*)())load_palette)(0x70, D_800FB154_ovl54, 0x10);
        D_80093DD0[2] = 0xFFFF;
        D_80093DD0[3] = 0xFFFF;
        D_80093DD0[4] = 0xFFFF0000;
        arg0->unk6 = 0;
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}

extern void start_xa_bgm(s32, s32);

void func_800FA86C_ovl54(u8* o) {
    if (++*(s16*)(o + 4) >= 10) {
        start_xa_bgm(0x1B, 0x7F);
        o[1]++;
    }
}

void func_800FA8C8_ovl54(u8* arg0) {
    u8* p;

    if (D_800D1F3C == 2) {
        p = background_objects.u;
        *(s16*)(p + 0x5E) = 0x300;
        *(s16*)(p + 0x62) = 0x100;
        p[0x57] = 1;
        p[0xA0] = 1;
        *(s16*)(arg0 + 4) = 0;
        arg0[1]++;
    }
}

void func_800FA918_ovl54(Ovl45State* s) {
    background_objects.w[23] -= 0x40000;
    if (++s->unk4 >= 0x34) {
        ((s16*)&background_objects.w[23])[1] = 0x230;
        s->unk4 = 0;
        s->unk1++;
        open_message_box(0x57, 0xFF, 0);
    }
}

void func_800FA990_ovl54(X5Data3* arg0) {
    u16 t;

    if (D_80091C44 == 0) {
        arg0->unk6 += 1;
        t = arg0->unk6;
        if (!(t & 3)) {
            if (D_800D50DE != 0x1F) {
                D_800D50DE++;
                D_8009A42E += 0x20;
                D_80093E68 += 0x400;
            }
        }
        if (++arg0->unk4 > 0x18) {
            arg0->unk1++;
            arg0->unk4 = 0;
        }
    }
}

void func_800FAA34_ovl54(u8* arg0) {
    u16 t;

    *(u16*)(arg0 + 6) += 1;
    t = *(u16*)(arg0 + 6);
    if (!(t & 3)) {
        if (D_800D50DE != 0x1F) {
            D_800D50DE++;
            D_8009A42E += 0x20;
            D_80093E68 += 0x400;
        }
    }
    if (D_800D50DE == 0x1F) {
        *(u16*)(arg0 + 4) = 0;
        arg0[1]++;
        open_message_box(0x7A, 0xFF, 0);
    }
}

void func_800FAAD0_ovl54(Ovl45State* arg0) {
    if (arg0->unk4 == 0) {
        open_message_box(0x58, 0xFF, 0);
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}

#include "shared/ovl54/func_800FAB1C_ovl54.c"

extern void start_fade_out(s8 arg);
extern s32 func_80017E54(s32);

void func_800FAC04_ovl54(u8* arg0) {
    if (++*(s16*)(arg0 + 4) > 60) {
        start_fade_out(8);
        arg0[1]++;
        func_80017E54(3);
    }
}

#include "shared/ovl54/func_800FAC64_ovl54.c"
