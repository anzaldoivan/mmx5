#include "types.h"
#include "mmx5/ovl25.h"
#include "mmx5/globals.h"

extern s16 D_800F0CE6_ovl25;
extern s16 D_800F0CE4_ovl25;
extern u8 D_800F0EF4_ovl25[];

void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800EF018_ovl25(Ovl25State* arg0) {
    background_objects.t.unkA0 = 1;
    *(s32*)((u8*)&background_objects.t + 0x5C) += D_800F0CE4_ovl25 << 15;
    arg0->unk4++;
    func_8002C3CC(D_800F0EF4_ovl25, D_800F0CF4_ovl25, 0x100,
                  0x40 / D_800F0CE6_ovl25 - arg0->unk4,
                  0x40 / D_800F0CE6_ovl25);
    ((s32(*)())load_palette)(0x50, D_800F0EF4_ovl25, 0x10);
    if (arg0->unk4 > 0x40 / D_800F0CE6_ovl25) {
        ((s32(*)())load_palette)(0x50, D_800F0CF4_ovl25, 0x10);
        arg0->unk2++;
    }
}

extern s16 D_800F0CE6_ovl25;
extern s16 D_800F0CE4_ovl25;
extern u8 D_800F0EF4_ovl25[];

void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800EF140_ovl25(Ovl25State* arg0) {
    background_objects.t.unkA0 = 1;
    *(s32*)((u8*)&background_objects.t + 0x5C) += D_800F0CE4_ovl25 << 15;
    arg0->unk4++;
    func_8002C3CC(D_800F0EF4_ovl25, D_800F0CF4_ovl25, 0x100, arg0->unk4,
                  0x40 / D_800F0CE6_ovl25);
    ((s32(*)())load_palette)(0x50, D_800F0EF4_ovl25, 0x10);
    if (arg0->unk4 > 0x40 / D_800F0CE6_ovl25) {
        *(s16*)((u8*)&background_objects.t + 0xB2) = 0x200;
        background_objects.t.unkF4 = 1;
        D_800F0CE6_ovl25 = D_800F0CE4_ovl25;
        arg0->unk4 = 0;
        arg0->unk2++;
    }
}

extern s16 D_800F0CE6_ovl25;
extern s16 D_800F0CE4_ovl25;
extern u8 D_800F12F4_ovl25[];

void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800EF268_ovl25(Ovl25State* arg0) {
    background_objects.t.unkA0 = 1;
    *(s32*)((u8*)&background_objects.t + 0x5C) += D_800F0CE4_ovl25 << 15;
    arg0->unk4++;
    func_8002C3CC(D_800F12F4_ovl25, D_800F10F4_ovl25, 0x100,
                  0x40 / D_800F0CE6_ovl25 - arg0->unk4,
                  0x40 / D_800F0CE6_ovl25);
    ((s32(*)())load_palette)(0x60, D_800F12F4_ovl25, 0x10);
    if (arg0->unk4 > 0x40 / D_800F0CE6_ovl25) {
        ((s32(*)())load_palette)(0x60, D_800F10F4_ovl25, 0x10);
        arg0->unk2++;
    }
}

extern s16 D_800F0CE6_ovl25;
extern s16 D_800F0CE4_ovl25;
extern u8 D_800F12F4_ovl25[];

void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800EF390_ovl25(Ovl25State* arg0) {
    background_objects.t.unkA0 = 1;
    *(s32*)((u8*)&background_objects.t + 0x5C) += D_800F0CE4_ovl25 << 15;
    arg0->unk4++;
    func_8002C3CC(D_800F12F4_ovl25, D_800F10F4_ovl25, 0x100, arg0->unk4,
                  0x40 / D_800F0CE6_ovl25);
    ((s32(*)())load_palette)(0x60, D_800F12F4_ovl25, 0x10);
    if (arg0->unk4 > 0x40 / D_800F0CE6_ovl25) {
        *(s16*)((u8*)&background_objects.t + 0xB2) = 0x400;
        background_objects.t.unkF4 = 1;
        D_800F0CE6_ovl25 = D_800F0CE4_ovl25;
        arg0->unk4 = 0;
        arg0->unk2++;
    }
}

extern s16 D_800F0CE6_ovl25;
extern s16 D_800F0CE4_ovl25;
extern u8 D_800F16F4_ovl25[];

void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800EF4B8_ovl25(Ovl25State* arg0) {
    background_objects.t.unkA0 = 1;
    *(s32*)((u8*)&background_objects.t + 0x5C) += D_800F0CE4_ovl25 << 15;
    arg0->unk4++;
    func_8002C3CC(D_800F16F4_ovl25, D_800F14F4_ovl25, 0x100,
                  0x40 / D_800F0CE6_ovl25 - arg0->unk4,
                  0x40 / D_800F0CE6_ovl25);
    ((s32(*)())load_palette)(0x70, D_800F16F4_ovl25, 0x10);
    if (arg0->unk4 > 0x40 / D_800F0CE6_ovl25) {
        ((s32(*)())load_palette)(0x70, D_800F14F4_ovl25, 0x10);
        arg0->unk2++;
    }
}

extern s16 D_800F0CE6_ovl25;
extern s16 D_800F0CE4_ovl25;
extern u8 D_800F16F4_ovl25[];
extern s32 D_800E92F8;

void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800EF5E0_ovl25(Ovl25State* arg0) {
    background_objects.t.unkA0 = 1;
    *(s32*)((u8*)&background_objects.t + 0x5C) += D_800F0CE4_ovl25 << 15;
    arg0->unk4++;
    func_8002C3CC(D_800F16F4_ovl25, D_800F14F4_ovl25, 0x100, arg0->unk4,
                  0x40 / D_800F0CE6_ovl25);
    ((s32(*)())load_palette)(0x70, D_800F16F4_ovl25, 0x10);
    if (arg0->unk4 > 0x40 / D_800F0CE6_ovl25) {
        D_800E92F8 = 1;
        *(s16*)((u8*)&background_objects.t + 0xB2) = 0x600;
        background_objects.t.unkF4 = 1;
        D_800F0CE6_ovl25 = D_800F0CE4_ovl25;
        arg0->unk4 = 0;
        arg0->unk2++;
    }
}

extern s16 D_800F0CE6_ovl25;
extern s16 D_800F0CE4_ovl25;
extern u8 D_800F1AF4_ovl25[];

void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800EF70C_ovl25(Ovl25State* arg0) {
    background_objects.t.unkA0 = 1;
    *(s32*)((u8*)&background_objects.t + 0x5C) += D_800F0CE4_ovl25 << 15;
    arg0->unk4++;
    func_8002C3CC(D_800F1AF4_ovl25, D_800F18F4_ovl25, 0x100,
                  0x40 / D_800F0CE6_ovl25 - arg0->unk4,
                  0x40 / D_800F0CE6_ovl25);
    ((s32(*)())load_palette)(0x80, D_800F1AF4_ovl25, 0x10);
    if (arg0->unk4 > 0x40 / D_800F0CE6_ovl25) {
        ((s32(*)())load_palette)(0x80, D_800F18F4_ovl25, 0x10);
        arg0->unk4 = 0;
        arg0->unk2++;
    }
}

extern s16 D_800F0CE6_ovl25;
extern s16 D_800F0CE4_ovl25;
extern u8 D_800F1AF4_ovl25[];

void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800EF834_ovl25(Ovl25State* arg0) {
    background_objects.t.unkA0 = 1;
    *(s32*)((u8*)&background_objects.t + 0x5C) += D_800F0CE4_ovl25 << 15;
    arg0->unk4++;
    func_8002C3CC(D_800F1AF4_ovl25, D_800F18F4_ovl25, 0x100, arg0->unk4,
                  0x40 / D_800F0CE6_ovl25);
    ((s32(*)())load_palette)(0x80, D_800F1AF4_ovl25, 0x10);
    if (arg0->unk4 > 0x40 / D_800F0CE6_ovl25) {
        *(s16*)((u8*)&background_objects.t + 0xB2) = 0x800;
        background_objects.t.unkF4 = 1;
        D_800F0CE6_ovl25 = D_800F0CE4_ovl25;
        arg0->unk4 = 0;
        arg0->unk2++;
    }
}

extern s16 D_800F0CE6_ovl25;
extern s16 D_800F0CE4_ovl25;
extern u8 D_800F1EF4_ovl25[];

void func_8002C3CC(void*, void*, s32, s32, s32);

void func_800EF95C_ovl25(Ovl25State* arg0) {
    background_objects.t.unkA0 = 1;
    *(s32*)((u8*)&background_objects.t + 0x5C) += D_800F0CE4_ovl25 << 15;
    arg0->unk4++;
    func_8002C3CC(D_800F1EF4_ovl25, D_800F1CF4_ovl25, 0x100,
                  0x40 / D_800F0CE6_ovl25 - arg0->unk4,
                  0x40 / D_800F0CE6_ovl25);
    ((s32(*)())load_palette)(0x90, D_800F1EF4_ovl25, 0x10);
    if (arg0->unk4 > 0x40 / D_800F0CE6_ovl25) {
        ((s32(*)())load_palette)(0x90, D_800F1CF4_ovl25, 0x10);
        arg0->unk4 = 0;
        arg0->unk2++;
    }
}
