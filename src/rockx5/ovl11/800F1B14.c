#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"

#define D_800EEBA0_ovl00 func_800F1B14_ovl11
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F1B34_ovl11
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#include "shared/ovl11/func_800F1B3C_ovl11.c"
