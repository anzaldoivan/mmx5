#include "types.h"
#include "mmx5/ovl01.h"
#include "mmx5/ovl29.h"

#define D_800FC6A4_ovl01 D_800F94F8_ovl29

#define func_800F060C_ovl01 func_800F1788_ovl29
#define func_800F074C_ovl01 animate_object
#include "shared/ovl01/func_800F060C_ovl01.c"
#undef func_800F060C_ovl01
#undef func_800F074C_ovl01
