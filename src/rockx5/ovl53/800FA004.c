#include "types.h"
#include "mmx5/ovl53.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/ovl54.h"

#include "shared/ovl53/func_800FA004_ovl53.c"

extern void update_class3_objects(void);
extern void update_main_objects(void);
extern void func_8002272C(void);
extern void update_dialogue(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);

void func_800FA26C_ovl53(u8* arg0) {
    D_800FAD4C_ovl53[*(signed char*)(arg0 + 1)](arg0);
    update_class3_objects();
    update_main_objects();
    func_8002272C();
    update_dialogue();
    func_8002C2C0();
    func_8002BD8C();
    func_800272B4();
}

#include "shared/ovl53/func_800FA2E0_ovl53.c"

void func_800FA5CC_ovl53(Ovl45State* arg0) {
    if (arg0->unk4 == 0) {
        open_message_box(0x4F, 0xFF, 0);
        arg0->unk1++;
    }
}

#include "shared/ovl53/func_800FA618_ovl53.c"

void func_800FA678_ovl53(Ovl45State* s) {
    background_objects.t8.unk8 += 0x20000;
    if (++s->unk4 >= 0x60) {
        open_message_box(0x50, 0xFF, 0);
        ((s16*)&background_objects.t8.unk8)[1] = 0x2C0;
        s->unk1++;
    }
}

void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800FA700_ovl53(Ovl45State* arg0) {
    arg0->unk4++;
    func_8002C3CC(D_800FAF9C_ovl53, D_800FAD9C_ovl53, 0x100, arg0->unk4, 0x1E);
    ((s32(*)())load_palette)(0x60, D_800FAF9C_ovl53, 0x10);
    func_8002C3CC(D_800FB39C_ovl53, D_800FB19C_ovl53, 0x100, 0x1E - arg0->unk4,
                  0x1E);
    ((s32(*)())load_palette)(0x70, D_800FB39C_ovl53, 0x10);
    if (arg0->unk4 >= 0x1E) {
        open_message_box(0x51, 0xFF, 0);
        arg0->unk1++;
    }
}

extern void start_xa_bgm(s32, s32);

void func_800FA7E0_ovl53(Actor50* a) {
    if (D_80091C44 == 0) {
        start_xa_bgm(3, 0x7F);
        a->step++;
    }
}

void func_800FA828_ovl53(UnkObj* arg0) {
    if (D_800D1F3C == 2) {
        D_8009A24C[0].unk3 = 0;
        ((s32(*)())load_palette)(0x60, D_800FAD9C_ovl53, 0x10);
        ((s32(*)())load_palette)(0x70, D_800FB19C_ovl53, 0x10);
        D_80093DD0[2] = 0xFFFF;
        D_80093DD0[3] = 0xFFFF;
        D_80093DD0[4] = 0xFFFF0000;
        arg0->unk6 = 0;
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}

void func_800FA8B8_ovl53(u8* s) {
    u8* p;

    if (++*(s16*)(s + 4) >= 10) {
        p = background_objects.u;
        *(s16*)(p + 0x5E) = 0x1C0;
        *(s16*)(p + 0x62) = 0x100;
        p[0x57] = 1;
        p[0xA0] = 1;
        *(s16*)(s + 4) = 0;
        s[1]++;
    }
}

void func_800FA918_ovl53(Ovl45State* s) {
    background_objects.w[23] += 0x40000;
    if (++s->unk4 >= 0x38) {
        ((s16*)&background_objects.w[23])[1] = 0x2A0;
        s->unk1++;
        open_message_box(0x52, 0xFF, 0);
    }
}

void func_800FA98C_ovl53(u8* arg0) {
    if (D_80091C44 == 0) {
        play_sound(2, 0x55, 0);
        *(s16*)(arg0 + 4) = 0;
        arg0[1]++;
    }
}

void func_800FA9D8_ovl53(u8* arg0) {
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
    if (++*(s16*)(arg0 + 4) >= 0x19) {
        *(s16*)(arg0 + 4) = 0;
        arg0[1]++;
    }
}

void func_800FAA6C_ovl53(u8* arg0) {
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
        open_message_box(0x79, 0xFF, 0);
        arg0[1]++;
    }
}

void func_800FAB10_ovl53(Ovl45State* arg0) {
    if (arg0->unk4 == 0) {
        open_message_box(0x53, 0xFF, 0);
        arg0->unk4 = 0;
        arg0->unk1++;
    }
}

#define D_800FAD54_ovl54 D_800FAD9C_ovl53
#define D_800FAF54_ovl54 D_800FAF9C_ovl53
#define D_800FB154_ovl54 D_800FB19C_ovl53
#define D_800FB354_ovl54 D_800FB39C_ovl53

#define func_800FAB1C_ovl54 func_800FAB5C_ovl53
#include "shared/ovl54/func_800FAB1C_ovl54.c"
#undef func_800FAB1C_ovl54
#undef D_800FAD54_ovl54
#undef D_800FAF54_ovl54
#undef D_800FB154_ovl54
#undef D_800FB354_ovl54

extern void start_fade_out(s8 arg);
extern s32 func_80017E54(s32);

void func_800FAC44_ovl53(u8* arg0) {
    if (++*(s16*)(arg0 + 4) >= 0x3D) {
        start_fade_out(8);
        func_80017E54(3);
        arg0[1]++;
    }
}

#define func_800FAC64_ovl54 func_800FACA8_ovl53
#include "shared/ovl54/func_800FAC64_ovl54.c"
#undef func_800FAC64_ovl54
