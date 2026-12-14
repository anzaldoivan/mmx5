/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libsnd_vs_vh.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/version.h"
#include "include_asm.h"

s32 VS_VH_OBJ_68(s32 size, s32 sbaddr);
s16 _SsVabOpenHeadWithMode(u8* addr, s16 vabId, s32 (*alloc)(), u32 sbaddr);

s16 SsVabOpenHeadSticky(u8* addr, s16 vabId, u32 sbaddr) {
    return _SsVabOpenHeadWithMode(addr, vabId, VS_VH_OBJ_68, sbaddr);
}

s16 SsVabFakeHead(u8* addr, s16 vabId, u32 sbaddr) {
    return _SsVabOpenHeadWithMode(addr, vabId, VS_VH_OBJ_68, sbaddr);
}
