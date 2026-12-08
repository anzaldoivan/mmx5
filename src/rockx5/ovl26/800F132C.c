#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"

#define func_800EFBC4_ovl29 spike_marl_roll_entry_begin_ovl26
#define spike_marl_roll_entry_update_ovl29 spike_marl_roll_entry_update_ovl26
#include "shared/func_800EFBC4_ovl29.c"
#undef func_800EFBC4_ovl29
#undef spike_marl_roll_entry_update_ovl29

#define spike_marl_begin_fall_ovl29 spike_marl_begin_fall_ovl26
#include "shared/spike_marl_begin_fall_ovl29.c"
#undef spike_marl_begin_fall_ovl29
