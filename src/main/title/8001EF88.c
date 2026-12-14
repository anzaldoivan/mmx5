#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/sound.h"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001DC04.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_80017D88();
void func_80027288();
void func_8002D004();

void func_8001EF88(void* arg0) {
    if (g_fade_dir == 0) {
        func_80027288();
        func_80017D88();
        stop_sound(0xFF, 0);
        func_8002C50C();
        func_8002D004();
        M2C_FIELD(arg0, s16*, 4) = 0;
        M2C_FIELD(arg0, u8*, 1) = (u8)(M2C_FIELD(arg0, u8*, 1) + 1);
    }
}
#undef M2C_FIELD

extern void start_fade_out(s8 arg);

void func_8001EFF0(u8* p) {
    s16 t;
    s32 flag;

    t = --*(s16*)(p + 4);
    flag = 0;
#if VERSION >= VER_EU
    if (t < 251) {
#else
    if (t < 301) {
#endif
        flag = (D_800C9320.h & 0x8F0) != 0;
    }
    if (t <= 0) {
        flag = 1;
    }
    if (flag) {
        p[1]++;
        start_fade_out(8);
    }
}

void func_8001F06C(u8* arg0) {
    *(s16*)(arg0 + 4) += 1;
    if (*(s16*)(arg0 + 4) >= 3) {
        arg0[1]++;
    }
}

#include "shared/title/func_8001F0A8.c"

#define func_8001F0A8 func_8001F0D8
#include "shared/title/func_8001F0A8.c"
#undef func_8001F0A8

extern void func_8002CF20(void);
extern s32 load_stage(void);
extern void func_80017668(void);
extern void func_8002D004(void);
extern void init_checkpoint_positions(void);
extern void func_8002906C(void);
extern s32 func_80027238(void);
extern void start_fade_in(s32);

void func_8001F108(u8* a0) {
    u8* p;
    u8* q;

    a0[0xD] = 2;
    func_8001E668();
    func_8002CF20();
    p = g_playthrough_state.u;
    p[0xC] = 0xE;
    p[0xD] = 0;
    load_stage();
    func_80017668();
    func_8002C50C();
    func_8002D004();
    init_checkpoint_positions();
    func_8002906C();
    func_80027238();
    q = background_objects.u;
    q[3] = 1;
    q[0x57] = 0;
    q[0xAB] = 0;
    start_fade_in(8);
    a0[1]++;
}

void func_8001F1B0(u8* a0) {
    Class4Obj* obj;
    u32 i;

#if VERSION < VER_US
    play_sound(5, 0x1E, 0);
#endif
    for (i = 0; i < 1; i++) {
        obj = func_8002D27C();
        if (obj != 0) {
            obj->base.active = 1;
            obj->base.id = 0x13;
            obj->base.unk2 = D_80070F28[i];
        }
    }
    *(u16*)(a0 + 4) = 0x258;
    a0[0xD] = 0;
    a0[1]++;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001DF5C.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/E47C.c:func_8001E638, AGPL-3.0; proven shared with X6 by exact signature 0bffad427ba7 (see THIRD_PARTY.md). */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))
void start_fade_out(s8);

void tick_title_demo_timer(struct X4_GameInfo* arg0) {
    M2C_FIELD(arg0, s16*, 0x4)--;
    if (M2C_FIELD(arg0, s16*, 0x4) == 0) {
        start_fade_out(8);
        arg0->mode++;
    }
}
