#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/movement.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl11.h"

#include "shared/shots/func_800F1650_ovl11.c"

#define D_800EEBA0_ovl00 func_800F17C8_ovl11
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F17E8_ovl11
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#include "shared/shots/func_800F17F0_ovl11.c"

#define D_800F4844_ovl05 D_800F9944_ovl11

#define func_800EEA80_ovl05 func_800F1AD8_ovl11
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
