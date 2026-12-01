#include "types.h"
#include "include_asm.h"
#include "mmx5/version.h"

extern void setup_file_load(s32, s32, s32);
extern void pump_file_loads(void);
extern void read_dat_file(s32, s32);

#if VERSION < VER_US
#define SETUP_FILE_ID 0x52
#define DAT_FILE_ID 0x53
#else
#define SETUP_FILE_ID 0x4D
#define DAT_FILE_ID 0x4E
#endif

void func_80013B8C(void) {
    setup_file_load(SETUP_FILE_ID, 0, 0);
    pump_file_loads();
    read_dat_file(DAT_FILE_ID, 0x801F3000);
    pump_file_loads();
}
