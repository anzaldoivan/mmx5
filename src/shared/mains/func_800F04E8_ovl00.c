#include "types.h"
#include "mmx5/object.h"
#include "addr.h"

#define G D_1F80004C.bytes
void func_800F04E8_ovl00(MainObj* arg0) {
    *(s32*)(G + 0x88) -= *(s32*)(G + 0x8C);
    if (*(s16*)(G + 0x8A) <= 0) {
        G[0x87] = 0;
        *(s32*)(G + 0x88) = 0;
        G[0x91] = 1;
        arg0->base.unk5 = 3;
        arg0->base.unk6 = 0;
    }
}
