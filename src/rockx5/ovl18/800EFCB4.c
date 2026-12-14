#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl18.h"
#include "mmx5/title.h"
#include "mmx5/ovl29.h"

#define D_800EEBA0_ovl00 func_800EFCB4_ovl18
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800F8FB4_ovl29 D_800F762C_ovl18
#define D_800F8FB8_ovl29 D_800F7630_ovl18
#define D_800F8FBC_ovl29 D_800F7634_ovl18
#define D_800F9104_ovl29 D_800F777C_ovl18

#define func_800EECF8_ovl29 func_800EFCD4_ovl18
#include "shared/ovl29/func_800EECF8_ovl29.c"
#undef func_800EECF8_ovl29
#undef D_800F8FB4_ovl29
#undef D_800F8FB8_ovl29
#undef D_800F8FBC_ovl29
#undef D_800F9104_ovl29

#define D_800F9138_ovl29 D_800F77B0_ovl18
#define D_800F9150_ovl29 D_800F77C8_ovl18
#define func_800EEF84_ovl29 func_800EFF60_ovl18
#define spike_marl_detect_player_ovl29 spike_marl_detect_player_ovl18
#define spike_marl_track_player_side_ovl29 spike_marl_track_player_side_ovl18
#define spike_marl_begin_fall_ovl29 spike_marl_begin_fall_ovl18
#define func_800EFCEC_ovl29 func_800F0CC8_ovl18
#define func_800EEE6C_ovl29 func_800EFE48_ovl18
#include "shared/ovl29/func_800EEE6C_ovl29.c"
#undef func_800EEE6C_ovl29
#undef D_800F9138_ovl29
#undef D_800F9150_ovl29
#undef func_800EEF84_ovl29
#undef spike_marl_detect_player_ovl29
#undef spike_marl_begin_fall_ovl29
#undef func_800EFCEC_ovl29
#undef spike_marl_track_player_side_ovl29
