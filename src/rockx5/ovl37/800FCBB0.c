#include "types.h"
#include "mmx5/sound.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/ovl11.h"
#include "mmx5/ovl37.h"

#define D_8007BD4C D_800FDBF8_ovl37

#define func_800532E0 func_800FCBB0_ovl37
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F81F4_ovl11 func_800FD22C_ovl37
#define func_800F7BB4_ovl11 func_800FCBEC_ovl37
#define D_800FA060_ovl11 D_800FDC94_ovl37
#define func_800F7C34_ovl11 func_800FCC6C_ovl37
#define D_800F9D10_ovl11 D_800FD944_ovl37
#define D_800F9D14_ovl11 D_800FD948_ovl37
#define func_800F7CDC_ovl11 func_800FCD14_ovl37
#define func_800F7DD0_ovl11 func_800FCE08_ovl37
#define D_800FA05A_ovl11 D_800FDC8E_ovl37
#define D_800F9D0C_ovl11 D_800FD940_ovl37
#define D_800F9EEC_ovl11 D_800FDB20_ovl37
#define D_800FA056_ovl11 D_800FDC8A_ovl37
#define D_800FA058_ovl11 D_800FDC8C_ovl37
#define func_800F7EC0_ovl11 func_800FCEF8_ovl37
#include "shared/ovl11/func_800F7BB4_ovl11.c"
#undef func_800F7BB4_ovl11
#undef func_800F7C34_ovl11
#undef D_800FA060_ovl11
#undef func_800F7CDC_ovl11
#undef D_800F9D10_ovl11
#undef D_800F9D14_ovl11
#undef func_800F7DD0_ovl11
#undef D_800FA05A_ovl11
#undef func_800F7EC0_ovl11
#undef D_800F9D0C_ovl11
#undef D_800F9EEC_ovl11
#undef D_800FA056_ovl11
#undef D_800FA058_ovl11
#undef func_800F81F4_ovl11

#define D_8007BD4C D_800FDC24_ovl37

#define func_800532E0 func_800FCFDC_ovl37
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F81F4_ovl11 func_800FD22C_ovl37
#define func_800F7FE0_ovl11 func_800FD018_ovl37
#define func_800F8038_ovl11 func_800FD070_ovl37
#define func_800F8098_ovl11 func_800FD0D0_ovl37
#define D_800F9EEC_ovl11 D_800FDB20_ovl37
#define func_800F8134_ovl11 func_800FD16C_ovl37
#include "shared/ovl11/func_800F7FE0_ovl11.c"
#undef func_800F7FE0_ovl11
#undef func_800F8038_ovl11
#undef func_800F8098_ovl11
#undef func_800F8134_ovl11
#undef D_800F9EEC_ovl11
#undef func_800F81F4_ovl11

#define D_800EEC60_ovl00 func_800FD26C_ovl37
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00
