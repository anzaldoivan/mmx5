#include "types.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/ovl02.h"
#include "mmx5/sound.h"
#include "mmx5/movement.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"

#include "shared/ovl02/func_800F2974_ovl02.c"

#define func_800F1B34_ovl10 func_800F2A60_ovl02
#include "shared/ovl10/func_800F1B34_ovl10.c"
#undef func_800F1B34_ovl10

#include "shared/ovl02/func_800F2AB4_ovl02.c"

#define D_800EEC60_ovl00 func_800F2BF0_ovl02
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#include "shared/ovl02/func_800F2BF8_ovl02.c"

#define D_800EEBA0_ovl00 func_800F2D94_ovl02
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
