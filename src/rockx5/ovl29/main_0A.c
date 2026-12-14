#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/ovl03.h"
#include "mmx5/ovl29.h"

#define D_800F9570_ovl03 D_800F9378_ovl29

#define func_800EECC0_ovl03 func_800F0270_ovl29
#include "shared/mains/func_800EECC0_ovl03.c"
#undef func_800EECC0_ovl03
#undef D_800F9570_ovl03

#include "shared/mains/func_800F02BC_ovl29.c"

#define D_8007BD4C D_800F93A4_ovl29

#define func_800532E0 func_800F03E8_ovl29
#include "shared/main/func_800532E0.c"
#undef func_800532E0
