#include "types.h"
#include "mmx5/ovl07.h"
#include "mmx5/ovl24.h"

#define D_800F5024_ovl24 D_80101FCC_ovl07

#define func_800EFFBC_ovl24 func_800FF9A4_ovl07
#include "shared/ovl24/func_800EFFBC_ovl24.c"
#undef func_800EFFBC_ovl24
