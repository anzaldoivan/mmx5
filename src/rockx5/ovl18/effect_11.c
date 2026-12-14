#include "types.h"
#include "mmx5/ovl18.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "addr.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/ovl05.h"
#include "mmx5/ovl09.h"
#include "mmx5/ovl27.h"

#include "shared/effects/func_800F5B40_ovl18.c"

#define D_800FD344_ovl27 D_800F7FA8_ovl18
#define D_800FD348_ovl27 D_800F7FAC_ovl18
#define D_800FD34C_ovl27 D_800F7FB0_ovl18
#define D_800FD350_ovl27 D_800F7FB4_ovl18
#define D_800FD408_ovl27 D_800F806C_ovl18
#define D_800FD424_ovl27 D_800F8088_ovl18
#define func_800F5AB4_ovl27 func_800F6688_ovl18

#define func_800F50BC_ovl27 func_800F5C90_ovl18
#include "shared/mains/func_800F50BC_ovl27.c"
#undef func_800F50BC_ovl27
#undef D_800FD344_ovl27
#undef D_800FD348_ovl27
#undef D_800FD34C_ovl27
#undef D_800FD350_ovl27
#undef D_800FD408_ovl27
#undef D_800FD424_ovl27
#undef func_800F5AB4_ovl27

#define D_800F4844_ovl05 D_800F8074_ovl18

#define func_800EEA80_ovl05 func_800F5E64_ovl18
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800F4844_ovl05 D_800F80D4_ovl18

#define func_800EEA80_ovl05 func_800F5EA0_ovl18
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800FD344_ovl27 D_800F7FA8_ovl18
#define D_800FD348_ovl27 D_800F7FAC_ovl18
#define D_800FD3D8_ovl27 D_800F803C_ovl18
#define func_800F5C58_ovl27 func_800F682C_ovl18

#define func_800F5308_ovl27 func_800F5EDC_ovl18
#include "shared/mains/func_800F5308_ovl27.c"
#undef func_800F5308_ovl27
#undef D_800FD344_ovl27
#undef D_800FD348_ovl27
#undef D_800FD3D8_ovl27
#undef func_800F5C58_ovl27

#define D_800EEBA0_ovl00 func_800F5FF8_ovl18
#define func_8002D720 despawn_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

extern void despawn_placement_object();
#define D_800EEBA0_ovl00 func_800F6018_ovl18
#define func_8002D720 despawn_placement_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define func_800F5464_ovl27 func_800F6038_ovl18
#include "shared/mains/func_800F5464_ovl27.c"
#undef func_800F5464_ovl27

#define D_800FA778_ovl09 D_800F80A0_ovl18

void func_800F665C_ovl18();
#define func_800EF37C_ovl09 func_800F60B0_ovl18
#define animate_object func_800F665C_ovl18
#include "shared/mains/func_800EF37C_ovl09.c"
#undef func_800EF37C_ovl09
#undef animate_object
#undef D_800FA778_ovl09

#define func_800F5524_ovl27 func_800F60F8_ovl18
#include "shared/mains/func_800F5524_ovl27.c"
#undef func_800F5524_ovl27

#define func_800F59D8_ovl27 func_800F65AC_ovl18
#define func_800F5C58_ovl27 func_800F682C_ovl18
#define func_800F55A0_ovl27 func_800F6174_ovl18
#define func_800F5648_ovl27 func_800F621C_ovl18
#include "shared/mains/func_800F55A0_ovl27.c"
#undef func_800F55A0_ovl27
#undef func_800F59D8_ovl27
#undef func_800F5C58_ovl27
#undef func_800F5648_ovl27

#define D_8007BD4C D_800F80AC_ovl18

#define func_800532E0 func_800F624C_ovl18
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F56B4_ovl27 func_800F6288_ovl18
#include "shared/mains/func_800F56B4_ovl27.c"
#undef func_800F56B4_ovl27

#define func_800F572C_ovl27 func_800F6300_ovl18
#define func_800F59D8_ovl27 func_800F65AC_ovl18
#include "shared/mains/func_800F572C_ovl27.c"
#undef func_800F572C_ovl27
#undef func_800F59D8_ovl27

#define D_8007BD4C D_800F80B4_ovl18

#define func_800532E0 func_800F634C_ovl18
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F57B4_ovl27 func_800F6388_ovl18
#include "shared/mains/func_800F57B4_ovl27.c"
#undef func_800F57B4_ovl27

#define func_800F5B44_ovl27 func_800F6718_ovl18

#define func_800F5820_ovl27 func_800F63F4_ovl18
#include "shared/mains/func_800F5820_ovl27.c"
#undef func_800F5820_ovl27
#undef func_800F5B44_ovl27

#define D_8007BD4C D_800F80BC_ovl18

#define func_800532E0 func_800F647C_ovl18
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F58E4_ovl27 func_800F64B8_ovl18
#include "shared/mains/func_800F58E4_ovl27.c"
#undef func_800F58E4_ovl27

#define func_800F5B44_ovl27 func_800F6718_ovl18
#define func_800F5950_ovl27 func_800F6524_ovl18
#define func_800F59D8_ovl27 func_800F65AC_ovl18
#define func_800F5A88_ovl27 func_800F665C_ovl18
#define func_800F5AB4_ovl27 func_800F6688_ovl18
#include "shared/mains/func_800F5950_ovl27.c"
#undef func_800F5950_ovl27
#undef func_800F59D8_ovl27
#undef func_800F5A88_ovl27
#undef func_800F5AB4_ovl27
#undef func_800F5B44_ovl27

#define func_800F5C58_ovl27 func_800F682C_ovl18
#include "shared/mains/func_800F5C58_ovl27.c"
#undef func_800F5C58_ovl27

#define func_800F5C88_ovl27 func_800F685C_ovl18
#define D_800FD460_ovl27 D_800F80C4_ovl18
#define D_800FD464_ovl27 D_800F80C8_ovl18
#define D_800FD468_ovl27 D_800F80CC_ovl18
#define D_800FD46C_ovl27 D_800F80D0_ovl18
#define func_800F5CA0_ovl27 func_800F6874_ovl18
#define func_800F5DA4_ovl27 func_800F6978_ovl18
#include "shared/mains/func_800F5C88_ovl27.c"
#undef func_800F5C88_ovl27
#undef func_800F5CA0_ovl27
#undef D_800FD460_ovl27
#undef D_800FD464_ovl27
#undef D_800FD468_ovl27
#undef D_800FD46C_ovl27
#undef func_800F5DA4_ovl27

#define D_800EEBA0_ovl00 func_800F6A38_ovl18
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
