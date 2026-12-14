#include "types.h"
#include "mmx5/object.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "mmx5/ovl06.h"

static inline void inl_800FC108(X5Obj* a, X5Obj* p) {
    if (p->unk9A != 0) {
        if (p->unk9A > 0) {
            a->unk3 = 1;
            a->unk54 = 10;
            a->unk56 = 8;
            a->unk58 = (5 - a->unk2) * 2;
            a->unk8 = p->unk8;
            a->unkC = p->unkC;
            a->unk5 = 1;
            a->pad6[0] = 0;
        } else {
            p->unk9A = 0;
        }
    }
}

void func_800FC0B8_ovl06(X5Obj* a) {
    X5Obj* p = a->unk50;

    a->unk47 = p->unk47;
    a->unk15 = p->unk15;
    a->unk38 = p->unk38;
    a->unk3C = p->unk3C;
    a->unk18 = a->unk8;
    a->unk1C = a->unkC;
    if (a->unk5 == 0) {
        inl_800FC108(a, p);
    } else if (p->unk9A == 0) {
        a->unk3 = 0;
        a->unk5 = 0;
    } else {
        D_800FF748_ovl06[(s8)a->pad6[0]](a, p);
    }
}

void func_800FC1C0_ovl06(ShotObj* obj) {
    s32 state;

    func_8002D9EC(obj, 0x30, 0x30);
    state = (s8)obj->base.unk6;
    if (state == 0) {
        obj->base.on_screen = 0;
        // !FAKE: 2-byte read of unk54
        if (*(s16*)&obj->unk54 == 0) {
            play_sound(2, 0x18, obj);
            obj->base.unk6++;
        }
        // !FAKE: 2-byte write of unk54
        (*(s16*)&obj->unk54)--;
    } else if (state == 1) {
        ((s32(*)())animate_object)(obj);
        if (obj->unk45 == state) {
            obj->base.unk4 = 2;
        }
    }
}

void func_800FC26C_ovl06(Fc26cObj* o) {
    Fc26cObj* p = o->unk50;

    o->unkA = p->unkA;
    o->unkE = p->unkE;
    o->unk15 = p->unk15;
    o->unk42 &= 0x7FFF;
    o->unk42 |= p->unk42 & 0x8000;
    D_800FF744_ovl06[o->unk6](o);
}

void func_800FC2E8_ovl06(ShotObj* obj, X5Arg* arg) {
    // !FAKE: 2-byte read of unk54
    if (*(s16*)&obj->unk54 != 0) {
        // !FAKE: 2-byte write of unk54
        (*(s16*)&obj->unk54)--;
    } else {
        // !FAKE: 2-byte write of unk54
        *(s16*)&obj->unk54 = 10;
        // !FAKE: 4-byte read of unk5C
        obj->base.x_pos.val = (*(TrailFollowUpdateSrc**)&obj->unk5C)->unk18;
        // !FAKE: 4-byte read of unk5C
        obj->base.y_pos.val = (*(TrailFollowUpdateSrc**)&obj->unk5C)->unk1C;
    }
    if (arg->unk9A < 0) {
        obj->base.unk6++;
    }
}

void func_800FC350_ovl06(ShotObj* a0, u8* a1) {
    if (*(signed char*)(a1 + 0x9A) > 0) {
        a0->unk54.h[0] = 10;
        a0->unk54.h[1] = 8;
        *(s16*)&a0->unk58 = (5 - a0->base.unk2) * 2;
        a0->base.x_pos.val = *(s32*)(a1 + 0x8);
        a0->base.y_pos.val = *(s32*)(a1 + 0xC);
        a0->base.unk5 = 1;
        a0->base.unk6 = 0;
    } else if (a0->unk54.h[1] != 0) {
        (a0->unk54.h[1])--;
        if (a0->unk54.h[1] & 1) {
            u8* p = *(u8**)&a0->unk5C;
            a0->base.x_pos.val = *(s32*)(p + 0x18);
            a0->base.y_pos.val = *(s32*)(p + 0x1C);
        }
    } else {
        (a0->base.unk6)++;
    }
}

void func_800FC400_ovl06(ShotObj* a0, u8* a1) {
    s32* p;

    if (*(signed char*)(a1 + 0x9A) > 0) {
        a0->unk54.h[0] = 10;
        a0->unk54.h[1] = 8;
        *(s16*)&a0->unk58 = (5 - a0->base.unk2) * 2;
        a0->base.x_pos.val = *(s32*)(a1 + 8);
        a0->base.y_pos.val = *(s32*)(a1 + 0xC);
        a0->base.unk5 = 1;
        a0->base.unk6 = 0;
        return;
    }
    if (*(s16*)&a0->unk58 != 0) {
        p = *(s32**)&a0->unk5C;
        a0->base.x_pos.val = p[6];
        a0->base.y_pos.val = p[7];
        *(s16*)&a0->unk58 -= 1;
    } else {
        a0->base.on_screen = 0;
        a0->base.unk5 = 0;
        if (a0->base.unk2 == 1) {
            a1[0x9A] = 0;
        }
    }
}
