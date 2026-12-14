#include "types.h"
#include "mmx5/ovl32.h"
#include "mmx5/ovl04.h"
#include "mmx5/globals.h"
#include "mmx5/graphics.h"
#include "addr.h"
#include "mmx5/system.h"
#include "mmx5/sound.h"
#include "mmx5/object.h"
#include "mmx5/title.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl05.h"

#define D_801017E8_ovl04 D_800FE0A4_ovl32
#define D_801017EC_ovl04 D_800FE0A8_ovl32
#define D_801017F8_ovl04 D_800FE0B4_ovl32
#define D_80101B38_ovl04 D_800FE3F4_ovl32
#define D_80102FEC_ovl04 D_800FEF98_ovl32

#define func_800F3CBC_ovl04 func_800FA0E0_ovl32
#define func_800F3EA0_ovl04 func_800FA2C4_ovl32
#define func_800F40C0_ovl04 func_800FA4E4_ovl32
#define func_800F41C4_ovl04 func_800FA5E8_ovl32
#define D_801017F0_ovl04 D_800FE0AC_ovl32
#define func_800F4390_ovl04 func_800FA7B4_ovl32
#define func_800F45B8_ovl04 func_800FA9DC_ovl32
#define func_800F486C_ovl04 func_800FAC90_ovl32
#define D_80101C14_ovl04 D_800FE4D0_ovl32
#define func_800F4CDC_ovl04 func_800FB100_ovl32
#include "shared/mains/main_38_ovl04.c"
#undef func_800F3CBC_ovl04
#undef D_801017E8_ovl04
#undef D_801017EC_ovl04
#undef D_801017F8_ovl04
#undef D_80101B38_ovl04
#undef D_80102FEC_ovl04
#undef func_800F3EA0_ovl04
#undef func_800F40C0_ovl04
#undef func_800F41C4_ovl04
#undef func_800F4390_ovl04
#undef D_801017F0_ovl04
#undef func_800F45B8_ovl04
#undef func_800F4CDC_ovl04
#undef D_80101C14_ovl04
#undef func_800F486C_ovl04

#define D_800F4844_ovl05 D_800FE4F8_ovl32

#define func_800EEA80_ovl05 func_800FB32C_ovl32
#include "shared/effects/func_800EEA80_ovl05.c"
#undef func_800EEA80_ovl05
#undef D_800F4844_ovl05

#define func_800F4F44_ovl04 func_800FB368_ovl32
#define func_800F4FD4_ovl04 func_800FB3F8_ovl32
#define func_800F5038_ovl04 func_800FB45C_ovl32
#define func_800F50F4_ovl04 func_800FB518_ovl32
#define func_800F5154_ovl04 func_800FB578_ovl32
#define D_80101BB0_ovl04 D_800FE46C_ovl32
#define func_800F51F4_ovl04 func_800FB618_ovl32
#define func_800F5254_ovl04 func_800FB678_ovl32
#define func_800F5298_ovl04 func_800FB6BC_ovl32
#define func_800F530C_ovl04 func_800FB730_ovl32
#define func_800F5364_ovl04 func_800FB788_ovl32
#define func_800F53B8_ovl04 func_800FB7DC_ovl32
#define func_800F546C_ovl04 func_800FB890_ovl32
#include "shared/mains/func_800F51F4_ovl04.c"
#undef func_800F4F44_ovl04
#undef func_800F4FD4_ovl04
#undef func_800F5038_ovl04
#undef func_800F50F4_ovl04
#undef func_800F5154_ovl04
#undef func_800F51F4_ovl04
#undef D_80101BB0_ovl04
#undef func_800F5254_ovl04
#undef func_800F5298_ovl04
#undef func_800F530C_ovl04
#undef func_800F5364_ovl04
#undef func_800F53B8_ovl04
#undef func_800F546C_ovl04

#define D_80101BD0_ovl04 D_800FE48C_ovl32

#define func_800F5494_ovl04 func_800FB8B8_ovl32
#include "shared/mains/func_800F5494_ovl04.c"
#undef func_800F5494_ovl04
#undef D_80101BD0_ovl04

#define func_800F5528_ovl04 func_800FB94C_ovl32
#define func_800F55F8_ovl04 func_800FBA1C_ovl32
#define func_800F56A0_ovl04 func_800FBAC4_ovl32
#include "shared/mains/func_800F5528_ovl04.c"
#undef func_800F5528_ovl04
#undef func_800F55F8_ovl04
#undef func_800F56A0_ovl04

#define D_8007BD4C D_800FE4A8_ovl32

#define func_800532E0 func_800FBB10_ovl32
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F5728_ovl04 func_800FBB4C_ovl32
#define func_800F5734_ovl04 func_800FBB58_ovl32
#include "shared/mains/func_800F5728_ovl04.c"
#undef func_800F5728_ovl04
#undef func_800F5734_ovl04

#define D_80101BD0_ovl04 D_800FE4B0_ovl32

#define func_800F5494_ovl04 func_800FBBF4_ovl32
#include "shared/mains/func_800F5494_ovl04.c"
#undef func_800F5494_ovl04
#undef D_80101BD0_ovl04

#define func_800F5864_ovl04 func_800FBC88_ovl32
#define func_800F5928_ovl04 func_800FBD4C_ovl32
#include "shared/mains/func_800F5864_ovl04.c"
#undef func_800F5864_ovl04
#undef func_800F5928_ovl04

#define D_80101BD0_ovl04 D_800FE4C0_ovl32

#define func_800F5494_ovl04 func_800FBD9C_ovl32
#include "shared/mains/func_800F5494_ovl04.c"
#undef func_800F5494_ovl04
#undef D_80101BD0_ovl04

#define func_800F5A0C_ovl04 func_800FBE30_ovl32
#define func_800F5A38_ovl04 func_800FBE5C_ovl32
#define D_80101C0C_ovl04 D_800FE4C8_ovl32
#define func_800F5B20_ovl04 func_800FBF44_ovl32
#define func_800F5BEC_ovl04 func_800FC010_ovl32
#define func_800F5BF8_ovl04 func_800FC01C_ovl32
#define func_800F5C64_ovl04 func_800FC088_ovl32
#define func_800F5D48_ovl04 func_800FC16C_ovl32
#include "shared/mains/func_800F5A0C_ovl04.c"
#undef func_800F5A0C_ovl04
#undef func_800F5A38_ovl04
#undef func_800F5B20_ovl04
#undef D_80101C0C_ovl04
#undef func_800F5BEC_ovl04
#undef func_800F5BF8_ovl04
#undef func_800F5C64_ovl04
#undef func_800F5D48_ovl04

#define D_800FA214_ovl00 D_800FE4EC_ovl32

#define func_800EEB64_ovl00 func_800FC244_ovl32
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

#define D_80101CE8_ovl04 D_800FE514_ovl32
#define D_80101CEC_ovl04 D_800FE518_ovl32
#define D_80101CF0_ovl04 D_800FE51C_ovl32
#define D_80101CF4_ovl04 D_800FE520_ovl32
#define D_80101CF8_ovl04 D_800FE524_ovl32
#define func_800F664C_ovl04 func_800FC280_ovl32
#define D_80101D24_ovl04 D_800FE550_ovl32
#define func_800F67F0_ovl04 func_800FC424_ovl32
#define D_80101D40_ovl04 D_800FE56C_ovl32
#define func_800F697C_ovl04 func_800FC5B0_ovl32
#include "shared/mains/func_800F664C_ovl04.c"
#undef func_800F664C_ovl04
#undef D_80101CE8_ovl04
#undef D_80101CEC_ovl04
#undef D_80101CF0_ovl04
#undef D_80101CF4_ovl04
#undef D_80101CF8_ovl04
#undef func_800F67F0_ovl04
#undef D_80101D24_ovl04
#undef func_800F697C_ovl04
#undef D_80101D40_ovl04

#define D_800EEC60_ovl00 func_800FC60C_ovl32
#include "shared/ovl00/D_800EEC60_ovl00.c"
#undef D_800EEC60_ovl00

#define func_800F69E0_ovl04 func_800FC614_ovl32
#define func_800F6A00_ovl04 func_800FC634_ovl32
#define func_800F6A34_ovl04 func_800FC668_ovl32
#include "shared/mains/func_800F69E0_ovl04.c"
#undef func_800F69E0_ovl04
#undef func_800F6A00_ovl04
#undef func_800F6A34_ovl04

#define D_800EEBA0_ovl00 func_800FC6E4_ovl32
#define func_8002D720 move_object
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
