#include "types.h"
#include "mmx5/globals.h"

void start_player_event(s32 arg0, s32 arg1) {
    PlayerObj* p = &g_Player;

    p->unkD0 = 1;
    p->unkD1 = arg0;
    p->unkD2 = arg1;
    p->no_damage = 1;
    D_800D1C1C = 1;
}

void func_8003D2C4(void) {
    PlayerObj* p = &g_Player;

    p->unkD0 = 0;
    if (p->unk14B >= 0 || p->character == 0) {
        p->no_damage = 0;
    }
    D_800D1C1C = 0;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8003D34C.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

s32 get_tile_attr_origin();
s32 func_8003CB50(void*, s16);

void player_check_splash_tile(PlayerObj* arg0) {
    if (get_tile_attr_origin() == 0x24) {
        func_8003CB50(arg0, (s16)(arg0->y_pos.u.hi & 0xFFF0));
    }
}
#undef M2C_UNK
#undef M2C_FIELD

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8003D394.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

s32 get_tile_attr_bottom();

s32 func_8003CB50(void*, s16);
void func_8003D344(void* arg0) {
    void* temp_a2;

    if (get_tile_attr_bottom() == 0x24) {
        temp_a2 = M2C_FIELD(arg0, void**, 0x68);
        ((s32(*)())func_8003CB50)(arg0,
                                  (s16)((M2C_FIELD(temp_a2, u8*, 3) +
                                         (M2C_FIELD(arg0, u16*, 0xE) +
                                          (s8)M2C_FIELD(temp_a2, u8*, 1))) &
                                        ~0xF),
                                  temp_a2);
    }
}
