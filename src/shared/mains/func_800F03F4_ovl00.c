#include "types.h"
#include "mmx5/object.h"
#include "addr.h"

#define G D_1F80004C.bytes
void func_800F03F4_ovl00(MainObj* obj) {
    *(s32*)(G + 0x8C) = 0x10000;
    obj->base.unk6++;
}

#define SCR0418 D_1F80004C.scr0418
void func_800F0418_ovl00(Obj* o) {
    MainsScr3* s = SCR0418;

    if (s->unk88.h.hi >= 0x40 || s->unk87 != 0) {
        s->unk86 = 0x3C;
        o->step++;
        return;
    }
    s->unk88.w += s->unk8C;
    SCR0418->unk8C += 0x4000;
}

#define G D_1F80004C.bytes
void func_800F0494_ovl00(MainObj* arg0) {
    if (--G[0x86] == 0xFF) {
        *(s32*)(G + 0x8C) = 0x10000;
        arg0->base.unk6++;
    }
}
