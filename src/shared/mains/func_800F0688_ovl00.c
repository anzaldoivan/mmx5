#include "types.h"
#include "mmx5/object.h"
#include "addr.h"

#define G D_1F80004C.bytes
void func_800F0688_ovl00(MainObj* arg0) {
    *(s32*)(G + 0x88) -= *(s32*)(G + 0x8C);
    *(s32*)(G + 0x8C) += 0x4000;
    if (*(s16*)(G + 0x8A) <= 0) {
        G[0x87] = 0;
        *(s32*)(G + 0x88) = 0;
        G[0x86] = 0x14;
        arg0->base.unk5 = 2;
        arg0->base.unk6 = 0;
    }
}
