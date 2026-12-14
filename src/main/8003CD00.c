#include "types.h"
#include "mmx5/globals.h"

#define D_800EEC60_ovl00 func_8003CD00
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#include "shared/main/func_8003CD08.c"

#define D_800748D0 D_800748D8
#define D_800748D4 D_800748DC

#define func_8003CD08 func_8003CD60
#include "shared/main/func_8003CD08.c"
#undef func_8003CD08
