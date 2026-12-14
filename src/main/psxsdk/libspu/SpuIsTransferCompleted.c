/* Adapted from dcb_decomp @6c9caf12 src/main/psyq/libspu_s_itc.c, MIT (THIRD_PARTY.md). */
#include "types.h"
#include "mmx5/psxsdk.h"

s32 TestEvent(s32);

s32 SpuIsTransferCompleted(s32 flag) {
    s32 ret;

    if (D_8007DD30 == 1 || D_8007DCF4 == 1) {
        return 1;
    }
    ret = TestEvent(D_8007DD28);
    if (flag == 1) {
        if (ret == 0) {
            while (TestEvent(D_8007DD28) == 0) {
            }
        }
        ret = 1;
        D_8007DCF4 = ret;
    } else if (ret == 1) {
        D_8007DCF4 = ret;
    }
    return ret;
}
