#include "types.h"
#include "mmx5/ovl53.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/object.h"

#define D_800FAD9C_ovl53_as_Blk200 (*(ScratchpadBlk*)D_800FAD9C_ovl53)
#define D_800FB19C_ovl53_as_Blk200 (*(ScratchpadBlk*)D_800FB19C_ovl53)

extern void func_8002D004(void);
extern void init_checkpoint_positions(void);
extern void func_8002906C(void);
extern s32 func_80027238(void);
extern void func_8002C1C8(void);

void func_800FA2E0_ovl53(u8* arg0) {
    ScratchpadBlk* s;

    func_8002C50C();
    func_8002D004();
    init_checkpoint_positions();
    func_8002906C();
    func_80027238();
    D_80093E66 = 0;
    D_8009A42C = 0;
    D_800D50DC = 0;
    func_8002C1C8();
    s = (ScratchpadBlk*)(D_1F800028 + 0xC00);
    background_objects.u[0x3] = 0;
    background_objects.u[0x57] = 0;
    background_objects.u[0xAB] = 0;
    D_800FAD9C_ovl53_as_Blk200 = *s;
    s = (ScratchpadBlk*)(D_1F800028 + 0xE00);
    D_800FB19C_ovl53_as_Blk200 = *s;
    arg0[1]++;
}

extern void start_fade_in(s32);

void func_800FA4B0_ovl53(u8* arg0) {
    start_fade_in(8);
    D_800FB59C_ovl53 = ((u8 * (*)()) alloc_class6_slot)();
    if (D_800FB59C_ovl53 != 0) {
        D_800FB59C_ovl53[0] = 1;
        D_800FB59C_ovl53[1] = 0xA;
        D_800FB59C_ovl53[0x36] = 0;
        D_800FB59C_ovl53[2] = 2;
    }
    arg0[1]++;
}

void func_800FA528_ovl53(Ovl45State* s) {
    Class6Obj* p;
    u8* q;

    if (g_fade_dir == 0) {
        D_800FB59C_ovl53[4] = 2;
        p = alloc_class6_slot();
        if (p != 0) {
            p->base.active = 1;
            p->base.id = 9;
            p->ext.class6_ovl53_2.unk36 = 0x11;
            p->ext.class6_ovl53_2.unk34 = 0x7FFF;
            p->base.unk2 = 0;
            p->ext.class6_ovl53_2.unk38 = 0x1E;
        }
        q = background_objects.u;
        *(s16*)(q + 0xB2) = 0;
        *(s16*)(q + 0xB6) = 0;
        q[0xAB] = 1;
        q[0xF4] = 1;
        s->unk4 = 1;
        s->unk1++;
    }
}
