#include "types.h"
#include "mmx5/ovl18.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

#define D_8007BD4C D_800F79A0_ovl18

#define func_800532E0 func_800F1C40_ovl18
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F144C_ovl04 func_800F1C7C_ovl18
#define func_800F1468_ovl04 func_800F1C98_ovl18
#define func_800F15B8_ovl04 func_800F1DE8_ovl18
#include "shared/ovl04/func_800F144C_ovl04.c"
#undef func_800F144C_ovl04
#undef func_800F1468_ovl04
#undef func_800F15B8_ovl04

#define D_8007BD4C D_800F79A8_ovl18

#define func_800532E0 func_800F1D38_ovl18
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F1544_ovl04 func_800F1D74_ovl18
#define func_800F1564_ovl04 func_800F1D94_ovl18
#define func_800F15B8_ovl04 func_800F1DE8_ovl18
#include "shared/ovl04/func_800F1544_ovl04.c"
#undef func_800F1544_ovl04
#undef func_800F1564_ovl04
#undef func_800F15B8_ovl04

#define D_800EEC60_ovl00 func_800F1E58_ovl18
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
