#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl27.h"
#include "mmx5/ovl29.h"

#define D_800EFA68_ovl21 D_800FD4A0_ovl27

#define func_800EF26C_ovl21 func_800F633C_ovl27
#include "shared/class4/func_800EF26C_ovl21.c"
#undef func_800EF26C_ovl21
#undef D_800EFA68_ovl21

#define func_800EF93C_ovl05 func_800F6388_ovl27
#include "shared/class4/func_800EF93C_ovl05.c"
#undef func_800EF93C_ovl05

#define D_800EEBA0_ovl00 func_800F63E8_ovl27
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800FA43C_ovl29 D_800FD4AC_ovl27
#define D_800FA440_ovl29 D_800FD4B0_ovl27
#define D_800FA444_ovl29 D_800FD4B4_ovl27

#define func_800F5FA0_ovl29 func_800F6408_ovl27
#include "shared/shots/func_800F5FA0_ovl29.c"
#undef func_800F5FA0_ovl29
