#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "addr.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/ovl26.h"
#include "mmx5/sound.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl09.h"
#include "mmx5/ovl27.h"

#define D_800EEBA0_ovl00 func_800F7814_ovl26
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800FD344_ovl27 D_800FA4FC_ovl26
#define D_800FD348_ovl27 D_800FA500_ovl26
#define D_800FD34C_ovl27 D_800FA504_ovl26
#define D_800FD350_ovl27 D_800FA508_ovl26
#define D_800FD408_ovl27 D_800FA5C0_ovl26
#define D_800FD424_ovl27 D_800FA5DC_ovl26
#define func_800F5AB4_ovl27 func_800F822C_ovl26

#define func_800F50BC_ovl27 func_800F7834_ovl26
#include "shared/mains/func_800F50BC_ovl27.c"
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
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F4844_ovl05 D_800FA628_ovl26

#define func_800EEA80_ovl05 func_800F7A44_ovl26
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800FD344_ovl27 D_800FA4FC_ovl26
#define D_800FD348_ovl27 D_800FA500_ovl26
#define D_800FD3D8_ovl27 D_800FA590_ovl26
#define func_800F5C58_ovl27 func_800F83D0_ovl26

#define func_800F5308_ovl27 func_800F7A80_ovl26
#include "shared/mains/func_800F5308_ovl27.c"
#undef func_800F5308_ovl27
#undef D_800FD344_ovl27
#undef D_800FD348_ovl27
#undef D_800FD3D8_ovl27
#undef func_800F5C58_ovl27

#define D_800EEBA0_ovl00 func_800F7B9C_ovl26
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F7BBC_ovl26
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define func_800F5464_ovl27 func_800F7BDC_ovl26
#include "shared/mains/func_800F5464_ovl27.c"
#undef func_800F5464_ovl27

#define D_800FA778_ovl09 D_800FA5F4_ovl26

void func_800F8200_ovl26();
#define func_800EF37C_ovl09 func_800F7C54_ovl26
#define animate_object func_800F8200_ovl26
#include "shared/mains/func_800EF37C_ovl09.c"
#undef func_800EF37C_ovl09
#undef animate_object
#undef D_800FA778_ovl09

#define func_800F5524_ovl27 func_800F7C9C_ovl26
#include "shared/mains/func_800F5524_ovl27.c"
#undef func_800F5524_ovl27

#define func_800F59D8_ovl27 func_800F8150_ovl26
#define func_800F5C58_ovl27 func_800F83D0_ovl26

extern void func_800F59D8_ovl27(X4_Obj*);
#define func_800F55A0_ovl27 func_800F7D18_ovl26
#define func_800F5648_ovl27 func_800F7DC0_ovl26
#include "shared/mains/func_800F55A0_ovl27.c"
#undef func_800F55A0_ovl27
#undef func_800F59D8_ovl27
#undef func_800F5C58_ovl27
#undef func_800F5648_ovl27

#define D_8007BD4C D_800FA600_ovl26

#define func_800532E0 func_800F7DF0_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F56B4_ovl27 func_800F7E2C_ovl26
#include "shared/mains/func_800F56B4_ovl27.c"
#undef func_800F56B4_ovl27

extern void func_800F8150_ovl26(X4_Obj*);
#define func_800F572C_ovl27 func_800F7EA4_ovl26
#define func_800F59D8_ovl27 func_800F8150_ovl26
#include "shared/mains/func_800F572C_ovl27.c"
#undef func_800F572C_ovl27
#undef func_800F59D8_ovl27

#define D_8007BD4C D_800FA608_ovl26

#define func_800532E0 func_800F7EF0_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F57B4_ovl27 func_800F7F2C_ovl26
#include "shared/mains/func_800F57B4_ovl27.c"
#undef func_800F57B4_ovl27

#define func_800F5B44_ovl27 func_800F82BC_ovl26

#define func_800F5820_ovl27 func_800F7F98_ovl26
#include "shared/mains/func_800F5820_ovl27.c"
#undef func_800F5820_ovl27
#undef func_800F5B44_ovl27

#define D_8007BD4C D_800FA610_ovl26

#define func_800532E0 func_800F8020_ovl26
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F58E4_ovl27 func_800F805C_ovl26
#include "shared/mains/func_800F58E4_ovl27.c"
#undef func_800F58E4_ovl27

#define func_800F5B44_ovl27 func_800F82BC_ovl26
#define func_800F5950_ovl27 func_800F80C8_ovl26
#define func_800F59D8_ovl27 func_800F8150_ovl26
#define func_800F5A88_ovl27 func_800F8200_ovl26
#define func_800F5AB4_ovl27 func_800F822C_ovl26
#include "shared/mains/func_800F5950_ovl27.c"
#undef func_800F5950_ovl27
#undef func_800F59D8_ovl27
#undef func_800F5A88_ovl27
#undef func_800F5AB4_ovl27
#undef func_800F5B44_ovl27

#define func_800F5C58_ovl27 func_800F83D0_ovl26
#include "shared/mains/func_800F5C58_ovl27.c"
#undef func_800F5C58_ovl27

#define func_800F5C88_ovl27 func_800F8400_ovl26
#define D_800FD460_ovl27 D_800FA618_ovl26
#define D_800FD464_ovl27 D_800FA61C_ovl26
#define D_800FD468_ovl27 D_800FA620_ovl26
#define D_800FD46C_ovl27 D_800FA624_ovl26
#define func_800F5CA0_ovl27 func_800F8418_ovl26
#define func_800F5DA4_ovl27 func_800F851C_ovl26
#include "shared/mains/func_800F5C88_ovl27.c"
#undef func_800F5C88_ovl27
#undef func_800F5CA0_ovl27
#undef D_800FD460_ovl27
#undef D_800FD464_ovl27
#undef D_800FD468_ovl27
#undef D_800FD46C_ovl27
#undef func_800F5DA4_ovl27

#define D_800EEBA0_ovl00 func_800F85DC_ovl26
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
