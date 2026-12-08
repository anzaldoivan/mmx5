#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

extern void (*D_800FA41C_ovl42[])(u8*);
extern void func_800223E4(void);
extern void func_80022618(void);
extern void func_8002272C(void);
extern void update_dialogue(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);

void func_800FA004_ovl42(u8* arg0) {
    D_800FA41C_ovl42[*(signed char*)(arg0 + 1)](arg0);
    func_800223E4();
    func_80022618();
    func_8002272C();
    update_dialogue();
    func_8002C2C0();
    func_8002BD8C();
    func_800272B4();
}

#define func_800FA078_ovl40 func_800FA078_ovl42
#include "shared/func_800FA078_ovl40.c"
#undef func_800FA078_ovl40

extern void start_fade_in(s32);

void func_800FA0E4_ovl42(u8* arg0) {
    u8* p;

    background_objects.u[3] = 0;
    background_objects.u[0x57] = 0;
    p = alloc_class6_slot();
    if (p != 0) {
        p[0] = 1;
        p[1] = 0xA;
        p[0x36] = 0x22;
        p[2] = 0;
    }
    start_fade_in(8);
    arg0[1]++;
}

extern signed char g_fade_dir;
extern void start_xa_bgm(s32, s32);

void func_800FA150_ovl42(Ovl45State* s) {
    if (g_fade_dir == 0) {
        s->unk4 = 0;
        s->unk1++;
        start_xa_bgm(0xF, 0x7F);
    }
}

#include "shared/func_800FA190_ovl42.c"

extern s32 D_800FA43C_ovl42;

void func_800FA1C0_ovl42(u8* arg0) {
    u8* p = background_objects.u;

    *(s32*)(p + 0xB4) += 0x15555;
    if (++*(s16*)(arg0 + 4) >= 0x60) {
        *(s16*)(p + 0xB6) = 0x80;
        D_800FA43C_ovl42 = 0x700000;
        *(s16*)(arg0 + 4) = 0x3C;
        p[0x3] = 0;
        *(s16*)(p + 0x62) = 0;
        *(s16*)(p + 0x5E) = 0x200;
        *(s32*)(p + 0x5C) += 0x700000;
        p[0xA0] = 1;
        p[0x57] = 1;
        open_message_box(0xC, 0xFF, 0);
        arg0[1]++;
    }
}

extern u8 D_80091C44;
extern s32 D_800FA43C_ovl42;

void func_800FA280_ovl42(UnkObj* arg0) {
    u8* p;
    s32 odd;

    if (D_80091C44 == 0) {
        p = background_objects.u;
        arg0->unk4--;
        ((D_8009A1F8_t*)p)->unk5E = 0x200;
        odd = arg0->unk4 & 1;
        D_800FA43C_ovl42 += 0xFFFE23D8;
        if (odd) {
            *(s32*)(p + 0x5C) -= D_800FA43C_ovl42;
        } else {
            *(s32*)(p + 0x5C) += D_800FA43C_ovl42;
        }
        background_objects.u[0xA0] = 1;
        if (arg0->unk4 == 0) {
            *(s16*)(background_objects.u + 0x5E) = 0x200;
            open_message_box(0xD, 0xFF, 0);
            arg0->unk1++;
        }
    }
}

#define func_800FA2C0_ovl43 func_800FA348_ovl42
#include "shared/func_800FA2C0_ovl43.c"
#undef func_800FA2C0_ovl43

extern u8 D_800D1F3C;
extern signed char g_fade_dir;

void end_dynamo_scene_ovl42(u8* arg0) {
    s32 i;
    u8* p;

    if (D_800D1F3C == 0 && g_fade_dir == 0) {
        func_8001E668();
        background_objects.u[0x3] = 0;
        background_objects.u[0x57] = 0;
        background_objects.u[0xAB] = 0;
        func_8002C50C();
        i = 15;
        p = arg0 + 0x35;
        for (; i >= 0; i--) {
            *p-- = 0;
        }
        arg0[0x10F] = 1;
        arg0[0] = 0x15;
    }
}
