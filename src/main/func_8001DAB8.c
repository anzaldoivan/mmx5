#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "include_asm.h"
#include "mmx5/version.h"

extern void func_80022618(void);
extern void func_8002272C(void);
extern void func_80024698(void);
extern void func_800176DC(void);
extern signed char g_scene_page;
extern void (*D_80070E84[])(u8*);

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#define CANCEL_MASK 0x40  /* JP backs out with cross */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#define CANCEL_MASK 0x10  /* US/EU back out with triangle */
#endif

void func_8001DAB8(u8* a0) {
    s32 old;

    if (g_scene_page != 0) {
        old = D_8009A420[7];
    } else {
        old = 0;
    }
    D_80070E84[((s8*)a0)[1]](a0);
    if (D_8009A420[7] != old &&
        !(D_800C9320.h & (CONFIRM_MASK | CANCEL_MASK))) {
        play_sound(0, 0xC, 0);
    }
    func_80022618();
    func_8002272C();
    func_80024698();
    func_800176DC();
}
