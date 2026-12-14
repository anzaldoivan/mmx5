#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl27.h"

#define D_800F5008_ovl05 D_800FD4F0_ovl27

#define func_800EF424_ovl05 func_800F6904_ovl27
#include "shared/shots/func_800EF424_ovl05.c"
#undef func_800EF424_ovl05
#undef D_800F5008_ovl05

#define func_800F0370_ovl10 func_800F6970_ovl27
#include "shared/ovl10/func_800F0370_ovl10.c"
#undef func_800F0370_ovl10

#define D_800EEBA0_ovl00 func_800F6A50_ovl27
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F6A70_ovl27
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
