#include "types.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/ovl01.h"
#include "mmx5/ovl05.h"

#define D_800F4844_ovl05 D_800FDC58_ovl01

#define func_800EEA80_ovl05 func_800FB804_ovl01
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#include "shared/shots/func_800FB840_ovl01.c"

#define D_800EEBA0_ovl00 func_800FB910_ovl01
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#include "shared/shots/func_800FB930_ovl01.c"

#define D_800F4844_ovl05 D_800FDC64_ovl01

#define func_800EEA80_ovl05 func_800FBA48_ovl01
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#include "shared/shots/func_800FBA84_ovl01.c"

#define D_800EEBA0_ovl00 func_800FBB08_ovl01
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
