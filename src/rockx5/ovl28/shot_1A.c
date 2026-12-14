#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/object.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl28.h"

#define D_800F5008_ovl05 D_800FE834_ovl28

#define func_800EF424_ovl05 func_800FB7A4_ovl28
#include "shared/shots/func_800EF424_ovl05.c"
#undef func_800EF424_ovl05
#undef D_800F5008_ovl05

#define func_800F0370_ovl10 func_800FB810_ovl28
#include "shared/ovl10/func_800F0370_ovl10.c"
#undef func_800F0370_ovl10

#define D_800EEBA0_ovl00 func_800FB8F0_ovl28
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800FB910_ovl28
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
