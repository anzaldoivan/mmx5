#include "types.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl29.h"

#define D_800F4844_ovl05 D_800FA458_ovl29

#define func_800EEA80_ovl05 func_800F60D8_ovl29
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#include "shared/shots/func_800F6114_ovl29.c"

#define D_800EEBA0_ovl00 func_800F61EC_ovl29
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
