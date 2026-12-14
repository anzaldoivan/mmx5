#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/movement.h"
#include "mmx5/graphics.h"
#include "mmx5/sound.h"
#include "mmx5/ovl31.h"
#include "mmx5/ovl03.h"
#include "mmx5/system.h"
#include "mmx5/object.h"
#include "mmx5/ovl00.h"
#include "mmx5/ovl09.h"
#include "mmx5/ovl12.h"

#define D_8007BD4C D_800FFB24_ovl31

#define func_800532E0 func_800FE548_ovl31
#include "shared/main/func_800532E0.c"
#undef func_800532E0
#undef D_8007BD4C

#define func_800F54BC_ovl09 func_800FE584_ovl31
#include "shared/ovl09/func_800F54BC_ovl09.c"
#undef func_800F54BC_ovl09

#define func_800F7640_ovl03 func_800FE62C_ovl31
#define func_800F7744_ovl03 func_800FE730_ovl31
#include "shared/ovl03/func_800F7640_ovl03.c"
#undef func_800F7640_ovl03
#undef func_800F7744_ovl03

#define func_800EFC34_ovl12 func_800FE7E8_ovl31
#include "shared/ovl12/func_800EFC34_ovl12.c"
#undef func_800EFC34_ovl12

#define func_800F7858_ovl03 func_800FE844_ovl31
#include "shared/ovl03/func_800F7858_ovl03.c"
#undef func_800F7858_ovl03

#define D_800F203C_ovl12 D_800FFB3C_ovl31

#define func_800EFD94_ovl12 func_800FE93C_ovl31
#include "shared/ovl12/func_800EFD94_ovl12.c"
#undef func_800EFD94_ovl12
#undef D_800F203C_ovl12

#define func_800F79B4_ovl03 func_800FE9A0_ovl31
#define D_800FA0BC_ovl03 D_800FFABC_ovl31
#define func_800F79F0_ovl03 func_800FE9DC_ovl31
#define func_800F7A4C_ovl03 func_800FEA38_ovl31
#include "shared/ovl03/func_800F79B4_ovl03.c"
#undef func_800F79B4_ovl03
#undef func_800F79F0_ovl03
#undef func_800F7A4C_ovl03
#undef D_800FA0BC_ovl03

#define D_800FADFC_ovl09 D_800FFB44_ovl31

#define func_800F59B0_ovl09 func_800FEB28_ovl31
#include "shared/ovl09/func_800F59B0_ovl09.c"
#undef func_800F59B0_ovl09
#undef D_800FADFC_ovl09

#define D_800FA240_ovl03 D_800FFC30_ovl31
#define D_800FA242_ovl03 D_800FFC32_ovl31
#define D_800FA244_ovl03 D_800FFC34_ovl31

#define func_800F7BB8_ovl03 func_800FEBA4_ovl31
#define D_800FA0BC_ovl03 D_800FFABC_ovl31
#define func_800F7CB0_ovl03 func_800FEC9C_ovl31
#include "shared/ovl03/func_800F7BB8_ovl03.c"
#undef func_800F7BB8_ovl03
#undef D_800FA240_ovl03
#undef D_800FA242_ovl03
#undef D_800FA244_ovl03
#undef func_800F7CB0_ovl03
#undef D_800FA0BC_ovl03

#define D_800F2058_ovl12 D_800FFB58_ovl31

#define func_800F0198_ovl12 func_800FED24_ovl31
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

#define func_800F7D8C_ovl03 func_800FED78_ovl31
#include "shared/ovl03/func_800F7D8C_ovl03.c"
#undef func_800F7D8C_ovl03

#define D_800F2058_ovl12 D_800FFB78_ovl31

#define func_800F0198_ovl12 func_800FEDF4_ovl31
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

#define D_800F2058_ovl12 D_800FFB90_ovl31

#define func_800F0198_ovl12 func_800FEE48_ovl31
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

void func_800FEE9C_ovl31(MainObj* obj) {
    X5Tbl tbl = D_800FA004_ovl31;

    if (tbl.b[(s8)obj->base.unk7] != 0) {
        obj->y_speed = 0x30000;
    } else {
        obj->y_speed = -0x30000;
    }
    obj->base.unk6++;
    animate_object(obj);
    apply_object_motion(obj);
}

#define D_800F2058_ovl12 D_800FFBA4_ovl31

#define func_800F0198_ovl12 func_800FEF30_ovl31
#include "shared/ovl12/func_800F0198_ovl12.c"
#undef func_800F0198_ovl12
#undef D_800F2058_ovl12

#define func_800F7F98_ovl03 func_800FEF84_ovl31
#define D_800F9E6C_ovl03 D_800FF86C_ovl31
#define D_800FA0BC_ovl03 D_800FFABC_ovl31
#define func_800F8084_ovl03 func_800FF070_ovl31
#define D_800FA1C4_ovl03 D_800FFBC4_ovl31
#define func_800F8140_ovl03 func_800FF12C_ovl31
#define D_800F9E68_ovl03 D_800FF868_ovl31
#define func_800F81AC_ovl03 func_800FF198_ovl31
#define func_800F826C_ovl03 func_800FF258_ovl31
#include "shared/ovl03/func_800F7F98_ovl03.c"
#undef func_800F7F98_ovl03
#undef func_800F8084_ovl03
#undef D_800FA0BC_ovl03
#undef func_800F8140_ovl03
#undef D_800FA1C4_ovl03
#undef func_800F81AC_ovl03
#undef D_800F9E68_ovl03
#undef D_800F9E6C_ovl03
#undef func_800F826C_ovl03

#define func_800F63B4_ovl09 func_800FF2C8_ovl31
#include "shared/ovl09/func_800F63B4_ovl09.c"
#undef func_800F63B4_ovl09

#define func_800F8338_ovl03 func_800FF324_ovl31
#include "shared/ovl03/func_800F8338_ovl03.c"
#undef func_800F8338_ovl03

#define D_800FA214_ovl00 D_800FFBDC_ovl31

#define func_800EEB64_ovl00 func_800FF380_ovl31
#include "shared/ovl00/func_800EEB64_ovl00.c"
#undef func_800EEB64_ovl00
#undef D_800FA214_ovl00

#define func_800F83D0_ovl03 func_800FF3BC_ovl31
#include "shared/ovl03/func_800F83D0_ovl03.c"
#undef func_800F83D0_ovl03

#define func_800F0D00_ovl12 func_800FF480_ovl31
#include "shared/ovl12/func_800F0D00_ovl12.c"
#undef func_800F0D00_ovl12

#define func_800F6700_ovl09 func_800FF580_ovl31
#include "shared/ovl09/func_800F6700_ovl09.c"
#undef func_800F6700_ovl09

#define D_800FA1E8_ovl03 D_800FFBE8_ovl31
#define D_800FA1F4_ovl03 D_800FFBF4_ovl31
#define D_800FA200_ovl03 D_800FFC00_ovl31
#define D_800FA20C_ovl03 D_800FFC0C_ovl31

#define func_800F866C_ovl03 func_800FF658_ovl31
#include "shared/ovl03/func_800F866C_ovl03.c"
#undef func_800F866C_ovl03
#undef D_800FA1E8_ovl03
#undef D_800FA1F4_ovl03
#undef D_800FA200_ovl03
#undef D_800FA20C_ovl03

#define D_800EEBA0_ovl00 func_800FF740_ovl31
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800FF760_ovl31
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800FF780_ovl31
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800EEBA0_ovl00 func_800FF7A0_ovl31
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720

#define D_800FA220_ovl03 D_800FFC20_ovl31

#define func_800F87D4_ovl03 func_800FF7C0_ovl31
#include "shared/shots/func_800F87D4_ovl03.c"
#undef func_800F87D4_ovl03
#undef D_800FA220_ovl03

#define D_800EEBA0_ovl00 func_800FF844_ovl31
#define func_8002D720 ZeroObjectState
#include "shared/ovl00/D_800EEBA0_ovl00.c"
#undef D_800EEBA0_ovl00
#undef func_8002D720
