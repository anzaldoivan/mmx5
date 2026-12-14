#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"
#include "mmx5/version.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/ovl44.h"

#if VERSION >= VER_EU
#define AMT_4H 0xAFC80 /* 4 h in 50 Hz frames */
#define AMT_3H 0x83D60 /* 3 h in 50 Hz frames */
#define AMT_2H 0x57E40 /* 2 h in 50 Hz frames */
#define AMT_1H 0x2BF20 /* 1 h in 50 Hz frames */
#else
#define AMT_4H 0xD2F00 /* 4 h in 60 Hz frames */
#define AMT_3H 0x9E340 /* 3 h in 60 Hz frames */
#define AMT_2H 0x69780 /* 2 h in 60 Hz frames */
#define AMT_1H 0x34BC0 /* 1 h in 60 Hz frames */
#endif

void func_800FA004_ovl44(u8* obj) {
    s32 sum;
    s32 i;
    s32 amt;
    s32 hit;
    u32 r;
    u8 pad[8]; // !FAKE: keeps the 0x28 frame

    sum = 0;
    for (i = 0; i < 4; i++) {
        sum += g_playthrough_state.s[0xC2 + i];
    }
    sum *= 4;
    sum >>= 1;
    sum += g_playthrough_state.s[0xCA];
    if (sum >= 0x51) {
        amt = AMT_4H;
    } else if (sum >= 0x3D) {
        amt = AMT_3H;
    } else if (sum >= 0x29) {
        amt = AMT_2H;
    } else if (sum >= 0x15) {
        amt = AMT_1H;
    } else if (sum > 0) {
        amt = AMT_1H;
    } else {
        amt = 0;
    }
    obj[0xCB] = 1;
    *(s32*)(obj + 0xAC) += amt;
    g_playthrough_state.s[0xCA] = 0;
    r = (random_byte() >> 2) & 0xF;
    hit = 0;
    if (sum >= 0x51) {
        hit = r < 0xF;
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
        obj[0x79] = 5;
        obj[0xCB] |= 0x80;
    }
}
#undef AMT_4H
#undef AMT_3H
#undef AMT_2H
#undef AMT_1H

extern void func_800FA004_ovl44(u8* arg0);

void func_800FA180_ovl44(u8* arg0) {
    s32 i;
    u8* p;
    s32 a;
    s32 b;
    s32 c;
    s32 d;

    if (D_800D1F3C == 0 && g_fade_dir == 0) {
        func_8001E668();
        background_objects.u[3] = 0;
        background_objects.u[0x57] = 0;
        background_objects.u[0xAB] = 0;
        func_8002C50C();
        i = 15;
        p = arg0 + 0x35;
        do {
            *p-- = 0;
        } while (--i >= 0);
        func_800FA004_ovl44(arg0);
        if (arg0[0xCB] & 0x80) {
            a = 5;
            b = 0xB;
            c = 0xFF;
            arg0[0x194] = a;
            arg0[0x195] = b;
            arg0[0x196] = c;
            arg0[0x1D] = a;
        } else {
            if (*(s32*)(arg0 + 0xAC) <= 0) {
                a = 6;
                b = 0xF;
                c = 0xFF;
                arg0[0x194] = a;
                arg0[0x195] = b;
                arg0[0x196] = c;
                arg0[0x1D] = a;
            } else {
                a = 6;
                d = 0xFF;
                arg0[0x195] = d;
                arg0[0x194] = a;
                arg0[0x1D] = a;
                d = 3;
                arg0[0x79] = d;
            }
        }
        arg0[0] = 0x13;
        arg0[1] = 0;
        arg0[2] = 0;
        arg0[3] = 0;
    }
}

extern void update_class3_objects(void);
extern void update_main_objects(void);
extern void func_8002272C(void);
extern void update_dialogue(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);

void func_800FA274_ovl44(u8* arg0) {
    D_800FA7DC_ovl44[*(signed char*)(arg0 + 1)](arg0);
    update_class3_objects();
    update_main_objects();
    func_8002272C();
    update_dialogue();
    func_8002C2C0();
    func_8002BD8C();
    func_800272B4();
}

extern void func_800FA2E8_ovl44(u8*);
extern void func_800FA354_ovl44(UnkObj*);
extern void func_800FA398_ovl44(Ovl45State*);
extern void func_800FA3D8_ovl44(u8*);
extern void func_800FA428_ovl44(UnkObj*);
extern void func_800FA474_ovl44(Ovl45State*);
extern void func_800FA4F8_ovl44(u8*);
extern void func_800FA588_ovl44(Ovl45State*);
extern void func_800FA608_ovl44(Ovl45State*);
extern void func_800FA68C_ovl44(u8*);
extern void func_800FA700_ovl44(u8*);
extern void func_800FA774_ovl44(Actor50*);
extern void func_800FA7A0_ovl44(u8*);
extern void func_800FA180_ovl44(u8*);

void (*D_800FA7DC_ovl44[])(u8*) = {
    func_800FA2E8_ovl44, func_800FA354_ovl44, func_800FA398_ovl44,
    func_800FA3D8_ovl44, func_800FA428_ovl44, func_800FA474_ovl44,
    func_800FA4F8_ovl44, func_800FA588_ovl44, func_800FA608_ovl44,
    func_800FA68C_ovl44, func_800FA700_ovl44, func_800FA774_ovl44,
    func_800FA7A0_ovl44, func_800FA180_ovl44,
};

#define func_800FA078_ovl40 func_800FA2E8_ovl44
#include "shared/ovl40/func_800FA078_ovl40.c"
#undef func_800FA078_ovl40

#define func_800FA0E4_ovl40 func_800FA354_ovl44
#include "shared/ovl40/func_800FA0E4_ovl40.c"
#undef func_800FA0E4_ovl40

extern void start_xa_bgm(s32, s32);

void func_800FA398_ovl44(Ovl45State* s) {
    if (g_fade_dir == 0) {
        s->unk4 = 0;
        s->unk1++;
        start_xa_bgm(0x1A, 0x7F);
    }
}

void func_800FA3D8_ovl44(u8* arg0) {
    if (D_800D1F3C == 2) {
        open_message_box(0x10, 0xFF, 0);
        arg0[1]++;
    }
}

#include "shared/ovl44/func_800FA428_ovl44.c"

void func_800FA474_ovl44(Ovl45State* arg0) {
    background_objects.w[0x5C / 4] += 0xAAAAA;
    arg0->unk4++;
    if (arg0->unk4 >= 30) {
        ((s16*)background_objects.w)[0x5E / 2] = 0x200;
        open_message_box(0x11, 0xFF, 0);
        arg0->unk1++;
    }
}

void func_800FA4F8_ovl44(u8* arg0) {
    Class6Obj* q;
    u8* p;

    if (D_80091C44 == 0) {
        q = alloc_class6_slot();
        if (q != 0) {
            q->base.active = 1;
            q->base.id = 10;
            q->ext.class6_ovl44_1.unk36 = 2;
            q->base.unk2 = 0;
        }
        p = background_objects.u;
        p[0x57] = 0;
        *(s32*)(p + 8) = 0x80000;
        *(s32*)(p + 0xC) = 0x800000;
        p[3] = 1;
        p[0x4C] = 1;
        arg0[1]++;
        *(s16*)(arg0 + 4) = 0;
    }
}

void func_800FA588_ovl44(Ovl45State* arg0) {
    u8* p = background_objects.u;

    *(s32*)(p + 0xC) += 0xC0000;
    arg0->unk4++;
    if (arg0->unk4 >= 10) {
        *(s16*)(p + 0xE) = 0xF8;
        open_message_box(0x12, 0xFF, 0);
        arg0->unk1++;
    }
}

void func_800FA608_ovl44(Ovl45State* arg0) {
    if (D_80091C44 == 0) {
        u8* p;
        play_sound(2, 0x4B, 0);
        p = background_objects.u;
        p[0x3] = 0;
        p[0x57] = 0;
        *(s16*)(p + 0xB2) = 0x200;
        *(s16*)(p + 0xB6) = 0;
        p[0xAB] = 1;
        p[0xF4] = 1;
        arg0->unk4 = 0;
        arg0->unk1++;
        open_message_box(0x13, 0xFF, 0);
    }
}

void func_800FA68C_ovl44(u8* arg0) {
    u8* p;

    if (D_80091C44 == 0) {
        play_sound(2, 0x4B, 0);
        p = background_objects.u;
        *(s16*)(p + 0xB6) = 0x100;
        p[0xF4] = 1;
        open_message_box(0x14, 0xFF, 0);
        arg0[1]++;
    }
}

void func_800FA700_ovl44(u8* arg0) {
    u8* p;

    if (D_80091C44 == 0) {
        play_sound(2, 0x4B, 0);
        p = background_objects.u;
        *(s16*)(p + 0xB6) = 0x200;
        p[0xF4] = 1;
        open_message_box(0x15, 0xFF, 0);
        arg0[1]++;
    }
}

#define func_800FA498_ovl47 func_800FA774_ovl44
#include "shared/ovl47/func_800FA498_ovl47.c"
#undef func_800FA498_ovl47

#define func_800FA4C4_ovl47 func_800FA7A0_ovl44
#include "shared/ovl47/func_800FA4C4_ovl47.c"
#undef func_800FA4C4_ovl47
