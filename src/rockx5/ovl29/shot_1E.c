#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/title.h"
#include "mmx5/movement.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl11.h"
#include "mmx5/ovl29.h"

#define D_800F98F0_ovl11 D_800FA46C_ovl29
#define D_800F98F8_ovl11 D_800FA474_ovl29
#define func_800F1650_ovl11 func_800F664C_ovl29
#define func_800F1708_ovl11 func_800F6704_ovl29
#include "shared/shots/func_800F1650_ovl11.c"
#undef func_800F1650_ovl11
#undef D_800F98F0_ovl11
#undef D_800F98F8_ovl11
#undef func_800F1708_ovl11

#define D_800EEBA0_ovl00 func_800F67C4_ovl29
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEC60_ovl00 func_800F67E4_ovl29
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800F9924_ovl11 D_800FA4A0_ovl29
#define D_800F992C_ovl11 D_800FA4A8_ovl29
#define func_800F1B3C_ovl11 func_800F6B38_ovl29
#define func_800F17F0_ovl11 func_800F67EC_ovl29
#define D_800F9934_ovl11 D_800FA4B0_ovl29
#define func_800F1958_ovl11 func_800F6954_ovl29
#include "shared/shots/func_800F17F0_ovl11.c"
#undef func_800F17F0_ovl11
#undef D_800F9924_ovl11
#undef D_800F992C_ovl11
#undef func_800F1B3C_ovl11
#undef func_800F1958_ovl11
#undef D_800F9934_ovl11

#define D_800F4844_ovl05 D_800FA4C0_ovl29

#define func_800EEA80_ovl05 func_800F6AD4_ovl29
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
