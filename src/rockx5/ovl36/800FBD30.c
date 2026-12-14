#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/movement.h"
#include "mmx5/ovl10.h"
#include "mmx5/ovl36.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/ovl00.h"

#define D_800FA214_ovl00 D_800FED1C_ovl36

#define func_800EEB64_ovl00 func_800FBD30_ovl36
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

#define func_800F4BA0_ovl10 func_800FBD6C_ovl36
#define func_800F4C30_ovl10 func_800FBDFC_ovl36
#include "shared/mains/main_23_ovl10.c"
#undef func_800F4BA0_ovl10
#undef func_800F4C30_ovl10

#define D_8007BD4C D_800FED28_ovl36

#define func_800532E0 func_800FBF14_ovl36
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F4D84_ovl10 func_800FBF50_ovl36
#define func_800F4E10_ovl10 func_800FBFDC_ovl36
#define D_800FB7F8_ovl10 D_800FE6C0_ovl36
#define func_800F4ED8_ovl10 func_800FC0A4_ovl36
#define func_800F4FDC_ovl10 func_800FC1A8_ovl36
#define func_800F5090_ovl10 func_800FC25C_ovl36
#include "shared/mains/func_800F4D84_ovl10.c"
#undef func_800F4D84_ovl10
#undef func_800F4E10_ovl10
#undef func_800F4ED8_ovl10
#undef D_800FB7F8_ovl10
#undef func_800F4FDC_ovl10
#undef func_800F5090_ovl10

#define D_800FBE7C_ovl10 D_800FED44_ovl36

#define func_800F50E8_ovl10 func_800FC2B4_ovl36
#include "shared/mains/func_800F50E8_ovl10.c"
#undef func_800F50E8_ovl10
#undef D_800FBE7C_ovl10

#define func_800F5130_ovl10 func_800FC2FC_ovl36
#define func_800F5168_ovl10 func_800FC334_ovl36
#define func_800F51C0_ovl10 func_800FC38C_ovl36
#define D_800FBE00_ovl10 D_800FECC8_ovl36
#define func_800F5200_ovl10 func_800FC3CC_ovl36
#include "shared/mains/func_800F5130_ovl10.c"
#undef func_800F5130_ovl10
#undef func_800F5168_ovl10
#undef func_800F51C0_ovl10
#undef func_800F5200_ovl10
#undef D_800FBE00_ovl10

#define D_800EEC60_ovl00 func_800FC408_ovl36
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define func_800F5244_ovl10 func_800FC410_ovl36
#define func_800F5298_ovl10 func_800FC464_ovl36
#include "shared/mains/func_800F5244_ovl10.c"
#undef func_800F5244_ovl10
#undef func_800F5298_ovl10

#define D_8007BD4C D_800FED60_ovl36

#define func_800532E0 func_800FC508_ovl36
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F5378_ovl10 func_800FC544_ovl36
#define D_800FC1C8_ovl10 D_800FEEA0_ovl36
#define func_800F5454_ovl10 func_800FC620_ovl36
#define D_800FB7E8_ovl10 D_800FE6B0_ovl36
#define D_800FB7EC_ovl10 D_800FE6B4_ovl36
#define D_800FB7F0_ovl10 D_800FE6B8_ovl36
#define D_800FB7F4_ovl10 D_800FE6BC_ovl36
#define func_800F6250_ovl10 func_800FD41C_ovl36
#define func_800F5524_ovl10 func_800FC6F0_ovl36
#define func_800F55A4_ovl10 func_800FC770_ovl36
#define D_800FBE00_ovl10 D_800FECC8_ovl36
#define func_800F56C4_ovl10 func_800FC890_ovl36
#include "shared/mains/func_800F5454_ovl10.c"
#undef func_800F5378_ovl10
#undef func_800F5454_ovl10
#undef D_800FC1C8_ovl10
#undef func_800F5524_ovl10
#undef D_800FB7E8_ovl10
#undef D_800FB7EC_ovl10
#undef D_800FB7F0_ovl10
#undef D_800FB7F4_ovl10
#undef func_800F6250_ovl10
#undef func_800F55A4_ovl10
#undef func_800F56C4_ovl10
#undef D_800FBE00_ovl10

#define D_8007BD4C D_800FED74_ovl36

#define func_800532E0 func_800FC950_ovl36
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F57C0_ovl10 func_800FC98C_ovl36
#define func_800F6250_ovl10 func_800FD41C_ovl36
#define func_800F5808_ovl10 func_800FC9D4_ovl36
#define D_800FBE00_ovl10 D_800FECC8_ovl36
#define func_800F5854_ovl10 func_800FCA20_ovl36
#include "shared/mains/func_800F57C0_ovl10.c"
#undef func_800F57C0_ovl10
#undef func_800F5808_ovl10
#undef func_800F6250_ovl10
#undef func_800F5854_ovl10
#undef D_800FBE00_ovl10

#define D_8007BD4C D_800FED80_ovl36

#define func_800532E0 func_800FCB24_ovl36
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F5994_ovl10 func_800FCB60_ovl36
#define func_800F59EC_ovl10 func_800FCBB8_ovl36
#define D_800FBE00_ovl10 D_800FECC8_ovl36
#define func_800F6250_ovl10 func_800FD41C_ovl36
#define func_800F5AE0_ovl10 func_800FCCAC_ovl36
#include "shared/mains/func_800F5994_ovl10.c"
#undef func_800F5994_ovl10
#undef func_800F59EC_ovl10
#undef func_800F5AE0_ovl10
#undef D_800FBE00_ovl10
#undef func_800F6250_ovl10

#define D_800EEC60_ovl00 func_800FCD98_ovl36
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define D_800FBE7C_ovl10 D_800FED94_ovl36

#define func_800F50E8_ovl10 func_800FCDA0_ovl36
#include "shared/mains/func_800F50E8_ovl10.c"
#undef func_800F50E8_ovl10
#undef D_800FBE7C_ovl10

#define func_800F5C1C_ovl10 func_800FCDE8_ovl36
#define func_800F5C90_ovl10 func_800FCE5C_ovl36
#define func_800F5CE8_ovl10 func_800FCEB4_ovl36
#define func_800F5CF8_ovl10 func_800FCEC4_ovl36
#define func_800F5D5C_ovl10 func_800FCF28_ovl36
#include "shared/mains/func_800F5C1C_ovl10.c"
#undef func_800F5C1C_ovl10
#undef func_800F5C90_ovl10
#undef func_800F5CE8_ovl10
#undef func_800F5CF8_ovl10
#undef func_800F5D5C_ovl10

#define D_8007BD4C D_800FEDA8_ovl36

#define func_800532E0 func_800FCF70_ovl36
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F5DE0_ovl10 func_800FCFAC_ovl36
#define func_800F5E54_ovl10 func_800FD020_ovl36
#include "shared/mains/func_800F5DE0_ovl10.c"
#undef func_800F5DE0_ovl10
#undef func_800F5E54_ovl10

#define D_8007BD4C D_800FEDC8_ovl36

#define func_800532E0 func_800FD150_ovl36
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F5FC0_ovl10 func_800FD18C_ovl36
#define func_800F5FF0_ovl10 func_800FD1BC_ovl36
#define D_800FBE00_ovl10 D_800FECC8_ovl36
#define func_800F603C_ovl10 func_800FD208_ovl36
#include "shared/mains/func_800F5FC0_ovl10.c"
#undef func_800F5FC0_ovl10
#undef func_800F5FF0_ovl10
#undef func_800F603C_ovl10
#undef D_800FBE00_ovl10

#define D_8007BD4C D_800FEDDC_ovl36

#define func_800532E0 func_800FD288_ovl36
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F60F8_ovl10 func_800FD2C4_ovl36
#define func_800F61C8_ovl10 func_800FD394_ovl36
#define func_800F620C_ovl10 func_800FD3D8_ovl36
#include "shared/mains/func_800F60F8_ovl10.c"
#undef func_800F60F8_ovl10
#undef func_800F61C8_ovl10
#undef func_800F620C_ovl10

#define func_800EFCD8_ovl03 func_800FD41C_ovl36
#include "shared/ovl03/func_800EFCD8_ovl03.c"
#undef func_800EFCD8_ovl03
