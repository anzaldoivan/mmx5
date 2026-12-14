#include "types.h"
#include "mmx5/ovl06.h"
#include "mmx5/ovl07.h"

#define D_800FF934_ovl06 D_80101FEC_ovl07
#define D_800FF940_ovl06 D_80101FF8_ovl07

#define ride_dust_init_ovl06 ride_dust_init_ovl07
#include "shared/ovl06/ride_dust_init_ovl06.c"
#undef ride_dust_init_ovl06
