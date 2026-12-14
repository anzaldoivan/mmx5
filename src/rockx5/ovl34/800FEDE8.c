#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/ovl07.h"
#include "mmx5/ovl34.h"

#define D_8007BD4C D_801000B0_ovl34

#define func_800532E0 func_800FEDE8_ovl34
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800FEA5C_ovl07 func_800FEE24_ovl34
#include "shared/class4/func_800FEA5C_ovl07.c"
#undef func_800FEA5C_ovl07

#define D_800EEC60_ovl00 func_800FEE88_ovl34
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define func_800FEAC8_ovl07 func_800FEE90_ovl34
#define D_80101DF0_ovl07 D_800FFFB4_ovl34
#define D_80101DF8_ovl07 D_800FFFBC_ovl34
#define func_800FEB48_ovl07 func_800FEF10_ovl34
#define func_800FEBCC_ovl07 func_800FEF94_ovl34
#define D_80101DFC_ovl07 D_800FFFC0_ovl34
#define func_800FEC84_ovl07 func_800FF04C_ovl34
#include "shared/class4/func_800FEAC8_ovl07.c"
#undef func_800FEAC8_ovl07
#undef func_800FEB48_ovl07
#undef D_80101DF0_ovl07
#undef D_80101DF8_ovl07
#undef func_800FEBCC_ovl07
#undef func_800FEC84_ovl07
#undef D_80101DFC_ovl07

#define D_80101D90_ovl07 D_80100130_ovl34
#define D_80101D9C_ovl07 D_8010013C_ovl34
#define func_800FCCAC_ovl07 func_800FF0F8_ovl34
#define D_80101D18_ovl07 D_801000B8_ovl34
#define D_80101D3C_ovl07 D_801000DC_ovl34
#define D_80101D60_ovl07 D_80100100_ovl34
#define D_80101D68_ovl07 D_80100108_ovl34
#define D_80101D70_ovl07 D_80100110_ovl34
#define D_80101D78_ovl07 D_80100118_ovl34
#define D_80101D80_ovl07 D_80100120_ovl34
#define D_80101D88_ovl07 D_80100128_ovl34
#define D_80101D94_ovl07 D_80100134_ovl34
#define D_80101D98_ovl07 D_80100138_ovl34
#define D_80101DA0_ovl07 D_80100140_ovl34
#define func_800FCDD0_ovl07 func_800FF21C_ovl34
#include "shared/class5/func_800FCCAC_ovl07.c"
#undef func_800FCCAC_ovl07
#undef D_80101D90_ovl07
#undef D_80101D9C_ovl07
#undef func_800FCDD0_ovl07
#undef D_80101D18_ovl07
#undef D_80101D3C_ovl07
#undef D_80101D60_ovl07
#undef D_80101D68_ovl07
#undef D_80101D70_ovl07
#undef D_80101D78_ovl07
#undef D_80101D80_ovl07
#undef D_80101D88_ovl07
#undef D_80101D94_ovl07
#undef D_80101D98_ovl07
#undef D_80101DA0_ovl07

#define D_800EFA68_ovl21 D_80100144_ovl34

#define func_800EF26C_ovl21 func_800FF61C_ovl34
#include "shared/class4/func_800EF26C_ovl21.c"
#undef func_800EF26C_ovl21
