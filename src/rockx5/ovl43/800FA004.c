#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/ovl43.h"

extern void update_class3_objects(void);
extern void update_main_objects(void);
extern void func_8002272C(void);
extern void update_dialogue(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);

void func_800FA004_ovl43(u8* arg0) {
    D_800FA38C_ovl43[*(signed char*)(arg0 + 1)](arg0);
    update_class3_objects();
    update_main_objects();
    func_8002272C();
    update_dialogue();
    func_8002C2C0();
    func_8002BD8C();
    func_800272B4();
}

extern void func_800FA078_ovl43(u8*);
extern void start_virus_scene_bgm_ovl43(u8*);
extern void func_800FA128_ovl43(UnkObj*);
extern void func_800FA1B0_ovl43(u8*);
extern void func_800FA230_ovl43(Ovl45State*);
extern void func_800FA2C0_ovl43(u8*);
extern void func_800FA30C_ovl43(u8*);

void (*D_800FA38C_ovl43[])(u8*) = {
    func_800FA078_ovl43, start_virus_scene_bgm_ovl43, func_800FA128_ovl43,
    func_800FA1B0_ovl43, func_800FA230_ovl43,         func_800FA2C0_ovl43,
    func_800FA30C_ovl43,
};

#include "shared/ovl43/func_800FA078_ovl43.c"

extern void start_xa_bgm(s32, s32);

void start_virus_scene_bgm_ovl43(u8* arg0) {
    arg0[1]++;
    start_xa_bgm(0x1A, 0x7F);
}

#include "shared/ovl43/func_800FA128_ovl43.c"

void func_800FA1B0_ovl43(u8* a0) {
    u8* p;

    if (*(s16*)(a0 + 4) == 0) {
        open_message_box(0xE, 0xFF, 0);
        p = background_objects.u;
        *(s16*)(p + 0xB2) = 0;
        *(s16*)(p + 0xB6) = 0;
        p[0xF4] = 1;
        p[0xAB] = 1;
        *(s16*)(p + 0x5E) = 0xC0;
        *(s16*)(p + 0x62) = 8;
        p[0xA0] = 1;
        p[0x57] = 1;
        *(s16*)(a0 + 4) = 0;
        a0[1]++;
    }
}

void func_800FA230_ovl43(Ovl45State* arg0) {
    if (D_80091C44 == 0) {
        background_objects.bg[1].x_pos.val += 0xB3333;
        if (++arg0->unk4 >= 10) {
            background_objects.bg[1].x_pos.i.hi = 0x130;
            open_message_box(0xF, 0xFF, 0);
            arg0->unk1++;
        }
    }
}

#include "shared/ovl43/func_800FA2C0_ovl43.c"

#include "shared/ovl43/func_800FA30C_ovl43.c"
