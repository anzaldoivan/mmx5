#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "addr.h"
#include "mmx5/ovl33.h"
#include "mmx5/ovl06.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/ovl05.h"

#define func_800F02E4_ovl05 func_800FD038_ovl33
#define apply_object_motion animate_object
#include "shared/class4/func_800F02E4_ovl05.c"
#undef func_800F02E4_ovl05
#undef apply_object_motion

#define func_800F9C9C_ovl06 func_800FD07C_ovl33
#include "shared/ovl06/func_800F9C9C_ovl06.c"
#undef func_800F9C9C_ovl06

#define D_800FF1CC_ovl06 D_800FEACC_ovl33
#define D_800FF1D0_ovl06 D_800FEAD0_ovl33
#define func_800FAB14_ovl06 func_800FD0D8_ovl33
#define D_800FF1D4_ovl06 D_800FEAD4_ovl33
#define D_800FF1D8_ovl06 D_800FEAD8_ovl33
#define func_800FABAC_ovl06 func_800FD170_ovl33
#define func_800FAC64_ovl06 func_800FD228_ovl33
#define func_800F9180_ovl06 func_800FB744_ovl33
#define func_800FACAC_ovl06 func_800FD270_ovl33
#include "shared/shots/func_800FAB14_ovl06.c"
#undef func_800FAB14_ovl06
#undef D_800FF1CC_ovl06
#undef D_800FF1D0_ovl06
#undef func_800FABAC_ovl06
#undef D_800FF1D4_ovl06
#undef D_800FF1D8_ovl06
#undef func_800FAC64_ovl06
#undef func_800FACAC_ovl06
#undef func_800F9180_ovl06

#define D_8007BD4C D_800FEF68_ovl33

#define func_800532E0 func_800FD2B8_ovl33
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800FAD30_ovl06 func_800FD2F4_ovl33
#define func_800FAD98_ovl06 func_800FD35C_ovl33
#define func_800FAE14_ovl06 func_800FD3D8_ovl33
#define func_800F9180_ovl06 func_800FB744_ovl33
#define func_800FAE88_ovl06 func_800FD44C_ovl33
#include "shared/shots/func_800FAD30_ovl06.c"
#undef func_800FAD30_ovl06
#undef func_800FAD98_ovl06
#undef func_800FAE14_ovl06
#undef func_800FAE88_ovl06
#undef func_800F9180_ovl06

#define func_800F5C58_ovl27 func_800FD4BC_ovl33
#include "shared/mains/func_800F5C58_ovl27.c"
#undef func_800F5C58_ovl27

#define func_800FA3D8_ovl27 func_800FD4EC_ovl33
#include "shared/ovl27/func_800FA3D8_ovl27.c"
#undef func_800FA3D8_ovl27

#define D_800FF470_ovl06 D_800FED70_ovl33
#define func_800FAF38_ovl06 func_800FD4FC_ovl33
#define func_800FAFFC_ovl06 func_800FD5C0_ovl33
#define D_800FF67C_ovl06 D_800FEF7C_ovl33
#define D_800FF680_ovl06 D_800FEF80_ovl33
#define D_800FF68C_ovl06 D_800FEF8C_ovl33
#define D_800FF690_ovl06 D_800FEF90_ovl33
#define D_800FF694_ovl06 D_800FEF94_ovl33
#define D_800FF698_ovl06 D_800FEF98_ovl33
#define D_800FF6A8_ovl06 D_800FEFA8_ovl33
#define func_800FB0C4_ovl06 func_800FD688_ovl33
#include "shared/shots/func_800FAF38_ovl06.c"
#undef func_800FAF38_ovl06
#undef D_800FF470_ovl06
#undef func_800FAFFC_ovl06
#undef func_800FB0C4_ovl06
#undef D_800FF67C_ovl06
#undef D_800FF680_ovl06
#undef D_800FF68C_ovl06
#undef D_800FF690_ovl06
#undef D_800FF694_ovl06
#undef D_800FF698_ovl06
#undef D_800FF6A8_ovl06

#define D_800F4844_ovl05 D_800FEFB4_ovl33

#define func_800EEA80_ovl05 func_800FDA44_ovl33
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800FF6C4_ovl06 D_800FEFC4_ovl33

#define func_800FB4BC_ovl06 func_800FDA80_ovl33
#include "shared/shots/func_800FB4BC_ovl06.c"
#undef func_800FB4BC_ovl06
#undef D_800FF6C4_ovl06

#define D_800EEBA0_ovl00 func_800FDB48_ovl33
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define func_800FB5A4_ovl06 func_800FDB68_ovl33
#include "shared/shots/func_800FB5A4_ovl06.c"
#undef func_800FB5A4_ovl06

#define D_8007BD4C D_800FEFD8_ovl33

#define func_800532E0 func_800FDC28_ovl33
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800FB6A0_ovl06 func_800FDC64_ovl33
#define D_800FF684_ovl06 D_800FEF84_ovl33
#define D_800FF688_ovl06 D_800FEF88_ovl33
#define func_800FBD10_ovl06 func_800FE2D4_ovl33
#define func_800FB740_ovl06 func_800FDD04_ovl33
#define func_800FB7EC_ovl06 func_800FDDB0_ovl33
#include "shared/shots/func_800FB6A0_ovl06.c"
#undef func_800FB6A0_ovl06
#undef func_800FB740_ovl06
#undef func_800FBD10_ovl06
#undef func_800FB7EC_ovl06
#undef D_800FF684_ovl06
#undef D_800FF688_ovl06

#define D_8007BD4C D_800FEFE4_ovl33

#define func_800532E0 func_800FDE04_ovl33
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800FB87C_ovl06 func_800FDE40_ovl33
#define D_800FF684_ovl06 D_800FEF84_ovl33
#define D_800FF688_ovl06 D_800FEF88_ovl33
#define func_800FB930_ovl06 func_800FDEF4_ovl33
#include "shared/shots/shot_11_ovl06.c"
#undef func_800FB87C_ovl06
#undef func_800FB930_ovl06
#undef D_800FF684_ovl06
#undef D_800FF688_ovl06

#define D_8007BD4C D_800FEFEC_ovl33

#define func_800532E0 func_800FDF5C_ovl33
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800FB9D4_ovl06 func_800FDF98_ovl33
#define func_800FBA04_ovl06 func_800FDFC8_ovl33
#define D_800FF6AC_ovl06 D_800FEFAC_ovl33
#define D_800FF6B0_ovl06 D_800FEFB0_ovl33
#define func_800FBA68_ovl06 func_800FE02C_ovl33
#include "shared/shots/func_800FB9D4_ovl06.c"
#undef func_800FB9D4_ovl06
#undef func_800FBA04_ovl06
#undef func_800FBA68_ovl06
#undef D_800FF6AC_ovl06
#undef D_800FF6B0_ovl06

#define D_8007BD4C D_800FEFF8_ovl33

#define func_800532E0 func_800FE0B8_ovl33
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800FBB30_ovl06 func_800FE0F4_ovl33
#define D_800FF69C_ovl06 D_800FEF9C_ovl33
#define D_800FF6A0_ovl06 D_800FEFA0_ovl33
#define D_800FF6A4_ovl06 D_800FEFA4_ovl33
#define func_800FBB70_ovl06 func_800FE134_ovl33
#define func_800FBC28_ovl06 func_800FE1EC_ovl33
#include "shared/shots/func_800FBB30_ovl06.c"
#undef func_800FBB30_ovl06
#undef func_800FBB70_ovl06
#undef D_800FF69C_ovl06
#undef D_800FF6A0_ovl06
#undef D_800FF6A4_ovl06
#undef func_800FBC28_ovl06

#define D_8007BD4C D_800FF004_ovl33

#define func_800532E0 func_800FE208_ovl33
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define D_800FF684_ovl06 D_800FEF84_ovl33
#define D_800FF688_ovl06 D_800FEF88_ovl33
#define func_800FBC80_ovl06 func_800FE244_ovl33
#define func_800FBD10_ovl06 func_800FE2D4_ovl33
#define D_800FF724_ovl06 D_800FF024_ovl33
#define func_800FBDC8_ovl06 func_800FE38C_ovl33
#define func_800FBEBC_ovl06 func_800FE480_ovl33
#define D_800FF708_ovl06 D_800FF008_ovl33
#define D_800FF714_ovl06 D_800FF014_ovl33
#include "shared/shots/func_800FBC80_ovl06.c"
#undef func_800FBC80_ovl06
#undef D_800FF684_ovl06
#undef D_800FF688_ovl06
#undef func_800FBD10_ovl06
#undef func_800FBDC8_ovl06
#undef D_800FF724_ovl06
#undef func_800FBEBC_ovl06
#undef D_800FF708_ovl06
#undef D_800FF714_ovl06

#define D_800F4844_ovl05 D_800FF02C_ovl33

#define func_800EEA80_ovl05 func_800FE5C0_ovl33
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define D_800FF73C_ovl06 D_800FF03C_ovl33

#define func_800FC038_ovl06 func_800FE5FC_ovl33
#include "shared/shots/func_800FC038_ovl06.c"
#undef func_800FC038_ovl06
#undef D_800FF73C_ovl06

#define D_800EEBA0_ovl00 func_800FE65C_ovl33
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800FF748_ovl06 D_800FF048_ovl33
#define func_800FC0B8_ovl06 func_800FE67C_ovl33
#define func_800FC1C0_ovl06 func_800FE784_ovl33
#define D_800FF744_ovl06 D_800FF044_ovl33
#define func_800FC26C_ovl06 func_800FE830_ovl33
#define func_800FC2E8_ovl06 func_800FE8AC_ovl33
#define func_800FC350_ovl06 func_800FE914_ovl33
#define func_800FC400_ovl06 func_800FE9C4_ovl33
#include "shared/shots/func_800FC0B8_ovl06.c"
#undef func_800FC0B8_ovl06
#undef D_800FF748_ovl06
#undef func_800FC1C0_ovl06
#undef func_800FC26C_ovl06
#undef D_800FF744_ovl06
#undef func_800FC2E8_ovl06
#undef func_800FC350_ovl06
#undef func_800FC400_ovl06
