#include "types.h"
#include "mmx5/cd.h"
#include "mmx5/globals.h"
#include "mmx5/file.h"

s32 CdInit(void);
int VSync(int mode);
void func_80017A7C(void);

void func_80015A00(void) {
    u8 param[4];

    param[0] = 0xA0;
    while (CdInit() == 0) {
    }
    while (CdControl(0xE, param, 0) == 0) {
    }
    VSync(3);
    D_800E5A3C = 0;
    D_8009811C = 0;
    D_80091D50 = 0;
    D_800E5209 = 0;
    D_800E5208 = 0;
    D_800E5A44 = 0;
    D_800E5A46.s = 0;
    func_80017A7C();
}
