#include "types.h"
#include "mmx5/title.h"
#include "mmx5/globals.h"
#include "addr.h"
#include "mmx5/graphics.h"

#define D_800FD344_ovl27 D_800FA4FC_ovl26
#define D_800FD348_ovl27 D_800FA500_ovl26
#define D_800FD34C_ovl27 D_800FA504_ovl26
#define D_800FD350_ovl27 D_800FA508_ovl26
#define D_800FD408_ovl27 D_800FA5C0_ovl26
#define D_800FD424_ovl27 D_800FA5DC_ovl26
#define func_800F5AB4_ovl27 func_800F822C_ovl26

#define func_800F50BC_ovl27 func_800F7834_ovl26
#include "shared/func_800F50BC_ovl27.c"
#undef func_800F50BC_ovl27
#undef D_800FD344_ovl27
#undef D_800FD348_ovl27
#undef D_800FD34C_ovl27
#undef D_800FD350_ovl27
#undef D_800FD408_ovl27
#undef D_800FD424_ovl27
#undef func_800F5AB4_ovl27

#define D_800F4844_ovl05 D_800FA5C8_ovl26

#define func_800EEA80_ovl05 func_800F7A08_ovl26
#include "shared/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F4844_ovl05 D_800FA628_ovl26

#define func_800EEA80_ovl05 func_800F7A44_ovl26
#include "shared/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800FD344_ovl27 D_800FA4FC_ovl26
#define D_800FD348_ovl27 D_800FA500_ovl26
#define D_800FD3D8_ovl27 D_800FA590_ovl26
#define func_800F5C58_ovl27 func_800F83D0_ovl26

#define func_800F5308_ovl27 func_800F7A80_ovl26
#include "shared/func_800F5308_ovl27.c"
#undef func_800F5308_ovl27
#undef D_800FD344_ovl27
#undef D_800FD348_ovl27
#undef D_800FD3D8_ovl27
#undef func_800F5C58_ovl27

#define D_800EEBA0_ovl00 func_800F7B9C_ovl26
#define func_8002D720 despawn_object
#include "shared/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void func_8002D7A0();
#define D_800EEBA0_ovl00 func_800F7BBC_ovl26
#define func_8002D720 func_8002D7A0
#include "shared/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define func_800F5464_ovl27 func_800F7BDC_ovl26
#include "shared/func_800F5464_ovl27.c"
#undef func_800F5464_ovl27

#define D_800FA778_ovl09 D_800FA5F4_ovl26

void func_800F8200_ovl26(X4_Obj*);
#define func_800EF37C_ovl09 func_800F7C54_ovl26
#define animate_object func_800F8200_ovl26
#include "shared/func_800EF37C_ovl09.c"
#undef func_800EF37C_ovl09
#undef animate_object
