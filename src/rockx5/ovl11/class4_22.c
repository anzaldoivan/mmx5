#include "types.h"
#include "mmx5/graphics.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "mmx5/title.h"
#include "mmx5/ovl03.h"
#include "mmx5/ovl11.h"

#define func_800EF4FC_ovl11 func_800F0484_ovl11
#define func_800EF534_ovl11 func_800F04D8_ovl11

void func_800EF4FC_ovl11(u8* arg0);
void func_800EF534_ovl11(u8* arg0);
#define func_800EF410_ovl11 func_800F0444_ovl11
#include "shared/visuals/func_800EF410_ovl11.c"
#undef func_800EF410_ovl11
#undef func_800EF4FC_ovl11
#undef func_800EF534_ovl11

#include "shared/class4/class4_22_ovl11.c"

#include "shared/class4/func_800F05E8_ovl11.c"

#define D_800F9570_ovl03 D_800F9894_ovl11

#define func_800EECC0_ovl03 func_800F0870_ovl11
#include "shared/mains/func_800EECC0_ovl03.c"
#undef func_800EECC0_ovl03
