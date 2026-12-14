#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/movement.h"
#include "mmx5/ovl26.h"
#include "mmx5/ovl29.h"

#define func_800EF6A4_ovl29 func_800F0E0C_ovl26
#define D_800F8FC0_ovl29 D_800F9378_ovl26
#define D_800F8FC4_ovl29 D_800F937C_ovl26
#define func_800EF6DC_ovl29 func_800F0E44_ovl26
#include "shared/ovl29/func_800EF6A4_ovl29.c"
#undef func_800EF6A4_ovl29
#undef func_800EF6DC_ovl29
#undef D_800F8FC0_ovl29
#undef D_800F8FC4_ovl29

#define D_8007BD4C D_800F9544_ovl26

#define func_800532E0 func_800F0EEC_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800EF7C0_ovl29 func_800F0F28_ovl26
#define spike_marl_roll_update_ovl29 spike_marl_roll_update_ovl26
#define func_800EF920_ovl29 func_800F1088_ovl26
#define func_800EF9C8_ovl29 func_800F1130_ovl26
#include "shared/ovl29/func_800EF7C0_ovl29.c"
#undef func_800EF7C0_ovl29
#undef spike_marl_roll_update_ovl29
#undef func_800EF920_ovl29
#undef func_800EF9C8_ovl29

#define D_8007BD4C D_800F9550_ovl26

#define func_800532E0 func_800F11C8_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
