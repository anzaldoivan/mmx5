#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl26.h"
#include "mmx5/title.h"
#include "mmx5/ovl29.h"

#define func_800EFE70_ovl02 func_800F042C_ovl26
#include "shared/mains/func_800EFE70_ovl02.c"
#undef func_800EFE70_ovl02

#define func_800EFE90_ovl02 func_800F044C_ovl26
#include "shared/mains/func_800EFE90_ovl02.c"
#undef func_800EFE90_ovl02

#define D_800F8FB4_ovl29 D_800F936C_ovl26
#define D_800F8FB8_ovl29 D_800F9370_ovl26
#define D_800F8FBC_ovl29 D_800F9374_ovl26
#define D_800F9104_ovl29 D_800F94BC_ovl26

#define func_800EECF8_ovl29 func_800F0460_ovl26
#include "shared/ovl29/func_800EECF8_ovl29.c"
#undef func_800EECF8_ovl29
#undef D_800F8FB4_ovl29
#undef D_800F8FB8_ovl29
#undef D_800F8FBC_ovl29
#undef D_800F9104_ovl29

#define D_800F9138_ovl29 D_800F94F0_ovl26
#define D_800F9150_ovl29 D_800F9508_ovl26
#define func_800EEF84_ovl29 func_800F06EC_ovl26
#define spike_marl_detect_player_ovl29 spike_marl_detect_player_ovl26
#define spike_marl_track_player_side_ovl29 spike_marl_track_player_side_ovl26
#define spike_marl_begin_fall_ovl29 spike_marl_begin_fall_ovl26
#define func_800EFCEC_ovl29 func_800F1454_ovl26

extern void spike_marl_detect_player_ovl29(X4_Obj* self);
extern void spike_marl_track_player_side_ovl29(MainObj* self);
#define func_800EEE6C_ovl29 func_800F05D4_ovl26
#define func_800EEF84_ovl29 func_800F06EC_ovl26
#include "shared/ovl29/func_800EEE6C_ovl29.c"
#undef func_800EEE6C_ovl29
#undef D_800F9138_ovl29
#undef D_800F9150_ovl29
#undef func_800EEF84_ovl29
#undef spike_marl_detect_player_ovl29
#undef spike_marl_begin_fall_ovl29
#undef func_800EFCEC_ovl29
#undef spike_marl_track_player_side_ovl29
