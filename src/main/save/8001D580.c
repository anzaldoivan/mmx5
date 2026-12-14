#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/sound.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/object.h"
#include "addr.h"
#include "mmx5/save.h"

extern void memset(void* dst, s32 c, s32 n);
extern s32 open(u8* name, s32 mode);
extern int VSync(int mode);
extern s32 read(s32 fd, u8* buf, s32 n);
extern void close(s32 fd);

s32 memcard_read_save_file(u8* dst, s32 idx) {
    Name20 name;
    s32 fd;
    s32 n;

    name.s = D_800100A0;
    memset(name.pad, 0, 2);
    do {
        name.s.b[2] += idx;
    } while (0); // !FAKE: fences the sched1 hoist of the loop constants
    n = 30;
    do {
        fd = open(name.s.b, 1);
        if (fd != -1) {
            goto opened; // !FAKE: goto kept for the matching branch layout
        }
        VSync(2);
    } while (--n != 0);
    return 1;
opened: // !FAKE: label kept for the matching branch layout
    n = 30;
    do {
        if (read(fd, dst, 0x1000) == 0x1000) {
            close(fd);
            return 0;
        }
        VSync(2);
    } while (--n != 0);
    close(fd);
    return 2;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001C4C0.c, AGPL-3.0 (THIRD_PARTY.md). */

s32 func_8001D7E8(s32);
void memset(void* dst, s32 c, s32 n);
u8* strcpy(u8* dst, u8* src);
void* nextfile(void* dir);
void* firstfile(u8* name, void* dir);

static inline void func_8001D6BC_name(u8* path, u8* name) {
    *(MemcardPath*)path = D_800100B4;
    memset(path + 6, 0, 0x1A);
    strcpy(path + 5, name);
}

s32 memcard_list_files(s32 arg0, u8* arg1, u8* arg2) {
    s32 dir[10];
    u8 path[32];
    s32 ret;
    s32 size;
    s32* sizes;

    func_8001D6BC_name(path, arg2);
    arg1[0x14A] = 0;
    *(s32*)(arg1 + 0x14C) = 0;
    path[2] += arg0;
    if (firstfile(path, dir) == dir) {
        sizes = (s32*)(arg1 + 0x150);
        do {
            strcpy(arg1 + arg1[0x14A] * 0x16, (u8*)dir);
            size = dir[6];
            *(s32*)((u8*)sizes + (arg1[0x14A] << 2)) = size;
            *(s32*)(arg1 + 0x14C) += size;
            arg1[0x14A]++;
        } while (nextfile(dir) == dir);
        ret = 0;
    } else {
        ret = 1;
    }
    if (ret == 0) {
        return 0;
    }
    return func_8001D7E8(D_800E81DE);
}

#include "shared/save/func_8001D7E8.c"

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001C6C0.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/memcard.c:func_8001CE84, AGPL-3.0; proven shared with X6 by exact signature e642975dc52e (see THIRD_PARTY.md). */

extern long format(u8*);

s32 memcard_format(s32 device_num) {
    MemcardPath buf = D_800100B4;

    buf.path[2] += device_num;
    return format(buf.path) ^ 1;
}

extern s32 TestEvent(s32);
extern s32 _card_clear(s32);

static inline s32 func_8001D90C_wait(void) {
    s32 timeout;

    timeout = 0x3D08F;
    do {
        if (TestEvent(D_800E81C8) != 0) {
            return 0;
        }
        if (TestEvent(D_800E81CC) != 0) {
            return 1;
        }
        if (TestEvent(D_800E81D0) != 0) {
            return 2;
        }
    } while (--timeout != 0);
    return 3;
}

s32 func_8001D90C(s32 arg0) {
    s32 retry;
    s32 result;

    retry = 10;
    result = 2;
    TestEvent(D_800E81C8);
    TestEvent(D_800E81CC);
    TestEvent(D_800E81D0);
    do {
        if (_card_clear(arg0 << 4) != 0) {
            result = func_8001D90C_wait();
            if (result == 0) {
                break;
            }
        }
    } while (--retry != 0);
    return result;
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001C824.c, AGPL-3.0 (THIRD_PARTY.md). */
/* Adapted from sozud/mmx4 @29b62af src/main/memcard.c:func_8001CEDC, AGPL-3.0; proven shared with X6 by exact signature a1a1bb6682a3 (see THIRD_PARTY.md). */
#define M2C_UNK s32
M2C_UNK TestEvent(s32);

s32 func_8001DA18(void) {
    const long MAX_LOOPS = 250000;
    long var_s0;

    for (var_s0 = MAX_LOOPS - 1; var_s0 != 0; var_s0--) {
        if (TestEvent(D_800E81B8)) {
            return 0;
        }
        if (TestEvent(D_800E81BC)) {
            return 1;
        }
        if (TestEvent(D_800E81C0)) {
            return 2;
        }
        if (TestEvent(D_800E81C4)) {
            return 3;
        }
    }
    return 3;
}
#undef M2C_UNK

extern void update_main_objects(void);
extern void func_8002272C(void);
extern void func_80024698(void);
extern void func_800176DC(void);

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
    update_main_objects();
    func_8002272C();
    func_80024698();
    func_800176DC();
}
#undef CONFIRM_MASK
#undef CANCEL_MASK

void func_8001DB78(u8* a) {
    s32 i;
    s32 j;
    u16 sum;
    u8* q;
    u8* e;
    u8* p;

    p = a;

    for (i = 0; i < 8; i++, p += 0x158) {
        if (p[0] != 0xFF) {
            sum = 0;
            q = p;
            e = p + 0x154;
            for (j = 0; j < e - p; j++) {
                sum += *q++;
            }
            sum += 0x55;
            if (*(u16*)(p + 0x154) != sum) {
                p[0] = 0xFF;
            }
        }
    }
}

extern void func_80013438(u8*, u8*);
extern void func_8002002C(s32);
extern s16 func_8001FF18(void*, s32);

void func_8001DBEC(u8* a0) {
    Class6Obj* p;
    u8* v;

    ((s32(*)())func_8002C50C)();
    v = D_800BE9A8.p;
    *(u8**)D_800E81D8 = v;
    *(u8**)(D_800E81D8 + 0xC) = v + 0x200;
    func_80013438(v, v + 0x1FFC);
    D_8009A427 = 0;
    func_8002002C(0);
    D_800E81D8[9] = 0;
    D_800E81D8[6] = 0;
    func_8001FF18(D_80070F74, 0);
    p = alloc_class6_slot();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 0xE;
        p->base.unk2 = 0;
    }
    p = func_8002D27C();
    if (p != 0) {
        p->base.active = 1;
        p->base.id = 0x3E;
        p->base.unk2 = 0;
    }
    a0[3] = 0;
    D_800E81D8[0xA] = 3;
    a0[1]++;
}

extern void func_8002002C(s32);
extern void create_task(s32, s32);
extern void close_current_game_thread(void);
extern void func_80020904(void);

void func_8001DCC8(u8* a0) {
    if (g_fade_dir == 0) {
        func_8002C50C();
        func_8002002C(1);
        if (a0[0x194] == 0xFF) {
            g_playthrough_state.u[0] = 3;
            g_playthrough_state.u[1] = 0;
            g_playthrough_state.u[2] = 0;
            g_playthrough_state.u[3] = 0;
        } else {
            u8* p = g_playthrough_state.u;
            u8 v = p[0x194];
            p[0] = 0x13;
            p[1] = 0;
            p[2] = 0;
            p[3] = 0;
            p[0x1D] = v;
        }
        create_task(1, func_80020904);
        close_current_game_thread();
    }
}

#define func_800F3178_ovl24 func_8001DD6C
#include "shared/ovl24/func_800F3178_ovl24.c"
#undef func_800F3178_ovl24

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#endif

void func_8001DDF4(void) {
    if (D_800C9320.h & CONFIRM_MASK) {
        play_sound(0, 0x22, 0);
        ((s32(*)())func_8002C50C)();
        D_800D1F28[0] = 7;
        D_800D1F28[1] = 5;
    }
}
#undef CONFIRM_MASK

#define func_8001D7E8 func_8001DE4C
#include "shared/save/func_8001D7E8.c"
#undef func_8001D7E8

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001CA0C.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32

M2C_UNK TestEvent(s32);

void func_8001DF18(void) {
    TestEvent(D_800E81B8);
    TestEvent(D_800E81BC);
    TestEvent(D_800E81C0);
    TestEvent(D_800E81C4);
}
#undef M2C_UNK

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001CA64.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32

M2C_UNK TestEvent(s32);

void func_8001DF70(void) {
    TestEvent(D_800E81C8);
    TestEvent(D_800E81CC);
    TestEvent(D_800E81D0);
}
#undef M2C_UNK

s32 TestEvent(s32);

s32 func_8001DFB8(void) {
    s32 i = 0x3D08F;

    do {
        if (TestEvent(D_800E81C8)) {
            return 0;
        }
        if (TestEvent(D_800E81CC)) {
            return 1;
        }
        if (TestEvent(D_800E81D0)) {
            return 2;
        }
    } while (--i);
    return 3;
}

extern void SetDispMask(s32);
extern void func_80013B8C(void);
extern void func_80016CD0(void);
extern void func_8001E0D0(void);
extern void func_80012F58(void (*)(void));
extern void func_8001E534(void);

void func_8001E048(void) {
    u8* p;
    s32 i;
    u8 z;

    SetDispMask(0);
    func_80013B8C();
    func_80016CD0();
    func_8001E0D0();
    z = 0;
    p = D_800D1F28;
    i = 15;
    do {
        *p++ = z;
    } while (i-- != 0);
    D_80091D54 = 0;
    D_800D1F28[0] = 0;
    D_800D1F28[1] = 0;
    D_800D1F28[2] = 0;
    D_800D1F28[3] = 0;
    func_80012F58(func_8001E534);
}

extern void func_8001A30C(void);
extern void SetDispMask(s32);
extern void DrawSyncCallback(void (*)(void));
extern void func_80012BB4(void);

void func_8001E0D0(void) {
    func_8001A30C();
    SetDispMask(0);
    DrawSyncCallback(func_80012BB4);
}

extern void func_80027288(void);
extern s32 func_80017D88(void);
extern void stop_sound(u8, u8);
extern void func_8002D004(void);
extern void setup_file_load(s32, s32, s32);
extern void pump_file_loads(void);
extern void func_800176B0(void);
extern void start_fade_in(s32, u8*);

#if VERSION >= VER_EU
#define TIMER_FRAMES 500 /* 10 s at 50 Hz */
#else
#define TIMER_FRAMES 600 /* 10 s at 60 Hz */
#endif

#if VERSION < VER_US
#define FILE_LOAD_ID 0xB3
#else
#define FILE_LOAD_ID 0xAB
#endif

void func_8001E104(u8* a0) {
    Class4Obj* p;
    s32 w;
    s32 one;

    w = 0x80;
    a0[0xD] = 1;
    func_80027288();
    func_80017D88();
    stop_sound(0xFF, 0);
    func_8002C50C();
    func_8002D004();
    setup_file_load(FILE_LOAD_ID, 0, 0);
    pump_file_loads();
    func_800176B0();
    p = (u8*)func_8002D27C();
    if (p != 0) {
        p->base.id = 0x15;
        p->base.active = 1;
        p->ext.class4_main_6.unk47 = 0;
        p->base.unk2 = 1;
        p->base.x_pos.i.hi = w;
        p->base.y_pos.i.hi = w;
        p->base.on_screen = 1;
        p->ext.class4_main_6.unk14 = -1;
        p->ext.class4_main_6.unk38 = 0;
        p->ext.class4_main_6.unk3C = (s32)D_1F80001C.s32s;
        p->ext.class4_main_6.unk30 = 0;
        p->ext.class4_main_6.unk40 = 0x600;
        p->ext.class4_main_6.unk42 = 0x7807;
        p->ext.class4_main_6.unk15 = 0;
        p->ext.class4_main_6.unk16 = 0;
    }
    one = 1;
    p = (u8*)func_8002D27C();
    if (p != 0) {
        p->base.id = 0x15;
        p->base.active = one;
        p->ext.class4_main_6.unk47 = one;
        p->base.unk2 = one;
        p->base.y_pos.i.hi = w;
        p->base.on_screen = one;
        p->base.x_pos.i.hi = 0x180;
        p->ext.class4_main_6.unk38 = 0;
        p->ext.class4_main_6.unk14 = -1;
        p->ext.class4_main_6.unk3C = (s32)D_1F80001C.s32s;
        p->ext.class4_main_6.unk30 = 0;
        p->ext.class4_main_6.unk40 = 0x600;
        p->ext.class4_main_6.unk42 = 0x7807;
        p->ext.class4_main_6.unk15 = 0;
        p->ext.class4_main_6.unk16 = 0;
    }
    p = (u8*)func_8002D27C();
    if (p != 0) {
        p->base.id = 0x15;
        p->ext.class4_main_6.unk47 = 2;
        p->base.active = one;
        p->base.unk2 = one;
        p->base.x_pos.i.hi = 0xF0;
        p->base.y_pos.i.hi = 0x60;
        p->base.on_screen = one;
        p->ext.class4_main_6.unk14 = -1;
        p->ext.class4_main_6.unk38 = 0;
        p->ext.class4_main_6.unk3C = (s32)D_1F80001C.s32s;
        p->ext.class4_main_6.unk30 = 0;
        p->ext.class4_main_6.unk40 = 0x600;
        p->ext.class4_main_6.unk42 = 0x7807;
        p->ext.class4_main_6.unk15 = 0;
        p->ext.class4_main_6.unk16 = 0;
    }
    *(s16*)(a0 + 4) = TIMER_FRAMES;
    start_fade_in(8, p);
    a0[1]++;
    D_80070EA0 = one;
}
#undef TIMER_FRAMES
#undef FILE_LOAD_ID

extern void start_fade_out(s32);
extern s32 func_80017D88(void);

#if VERSION >= VER_EU
#define IDLE_TIMEOUT 0x3A98 /* 5 min at 50 Hz */
#else
#define IDLE_TIMEOUT 0x4650 /* 5 min at 60 Hz */
#endif

#if VERSION < VER_US
#define CONFIRM_MASK 0x20 /* JP confirms with circle */
#else
#define CONFIRM_MASK 0x40 /* US/EU confirm with cross */
#endif

void func_8001E2E4(u8* obj) {
    if (g_fade_dir == 0) {
        if (g_pad1_buttons[2] & 0x1000) {
            play_sound(0, 0xC, 0);
            if (((s8*)obj)[2] == 0) {
                obj[2] = 3;
            } else {
                obj[2] = obj[2] - 1;
            }
        }
        if (g_pad1_buttons[2] & 0x4000) {
            play_sound(0, 0xC, 0);
            if (((s8*)obj)[2] == 3) {
                obj[2] = 0;
            } else {
                obj[2] = obj[2] + 1;
            }
        }
        if (g_pad1_buttons[2] & (0x800 | CONFIRM_MASK)) {
            play_sound(0, 0x22, 0);
            start_fade_out(8);
            func_80017D88();
            obj[1]++;
        }
        if (g_pad1_buttons[2] == 0) {
            *(u16*)(obj + 4) += 1;
            if (*(s16*)(obj + 4) > IDLE_TIMEOUT) {
                func_80017D88();
                start_fade_out(8);
                *(u16*)(obj + 4) = 0;
                obj[1] += 2;
            }
        } else {
            *(u16*)(obj + 4) = 0;
        }
    }
}

extern void func_8002CF20(void);
extern void create_task(s32, s32);
extern void close_current_game_thread(void);
extern void func_80020904(void);

void func_8001E440(u8* a0) {
    u8 v;

    if (g_fade_dir == 0) {
        switch (((s8*)a0)[2]) {
        case 0:
            func_8002CF20();
            g_playthrough_state.u[0] = 0;
            g_playthrough_state.u[1] = 0;
            g_playthrough_state.u[2] = 0;
            g_playthrough_state.u[3] = 0;
            create_task(1, func_80020904);
            close_current_game_thread();
            break;
        case 1:
            v = 7;
            goto store; // !FAKE: goto kept for the matching branch layout
        case 2:
            v = 8;
        store: // !FAKE: label kept for the matching branch layout
            a0[0] = v;
            a0[1] = 0;
            a0[2] = 0;
            a0[3] = 0;
            break;
        default:
            func_8002CF20();
            g_playthrough_state.u[0] = 0;
            g_playthrough_state.u[1] = 0;
            g_playthrough_state.u[2] = 0;
            g_playthrough_state.u[3] = 0;
            g_playthrough_state.u[0x79] = 10;
            create_task(1, func_80020904);
            close_current_game_thread();
            break;
        }
    }
}
#undef IDLE_TIMEOUT
#undef CONFIRM_MASK

extern void func_80027288(void);
extern s32 func_80017D88(void);
extern void stop_sound(u8, u8);
extern void func_8002D004(void);
extern void close_game_thread(s32);
extern void start_fade_out(s32);
extern void task_yield(s32);

void func_8001E534(void) {
    u8* s;
    u8* p;
    s32 mask;

    s = D_800D1F28;
    s[0xD] = 1;
    D_8009A420[6] = 0;
    D_8009A420[8] = 1;
    func_80027288();
    func_80017D88();
    stop_sound(0xFF, 0);
    func_8002C50C();
    func_8002D004();
    for (;;) {
        p = D_800D1F28;
        ((void (*)(u8*))D_80070EFC[(s8)D_800D1F28[0]])(p);
        if (((s8*)p)[0xD] == 0) {
            if ((s8)D_800D1F28[0] != 1) {
                mask = 0x8F0;
            } else {
                mask = 0x800;
            }
            if (g_pad1_buttons[2] & mask) {
                play_sound(0, 0x22, 0);
                p[0xD] = 1;
                p[0xE] = D_800D1F28[0];
                close_game_thread(1);
                if ((s8)D_8009A420[4] == 0) {
                    start_fade_out(8);
                }
                D_800D1F28[0] = 5;
                p[1] = 0;
                p[2] = 0;
                p[3] = 0;
            }
        }
        task_yield(1);
    }
}

void func_80027288(void);
s32 func_80017D88(void);
void stop_sound(u8, u8);
void func_8002D004(void);

void func_8001E668(void) {
    func_80027288();
    func_80017D88();
    stop_sound(0xFF, 0);
    func_8002C50C();
    func_8002D004();
}

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001D25C.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_UNK s32
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void create_task(M2C_UNK, M2C_UNK);
void func_8001E534(void);

void start_game_thread(void) {
    M2C_FIELD(&D_800D1F28, s8*, 0) = 1;
    M2C_FIELD(&D_800D1F28, s8*, 1) = 0;
    M2C_FIELD(&D_800D1F28, s8*, 2) = 0;
    M2C_FIELD(&D_800D1F28, s8*, 3) = 0;
    create_task(0, &func_8001E534);
}
#undef M2C_UNK
#undef M2C_FIELD

/* Adapted from mmx6 @c1c892d src/shared/SLUS_013.95/func_8001D2A0.c, AGPL-3.0 (THIRD_PARTY.md). */

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void func_8001E6F0(void* arg0) {
    if (g_fade_dir == 0) {
        M2C_FIELD(arg0, s8*, 0xD) = 0;
        M2C_FIELD(arg0, u8*, 1) = (u8)(M2C_FIELD(arg0, u8*, 1) + 1);
    }
}
#undef M2C_FIELD

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8*)(expr) + (offset)))

void stop_sound(u8, u8);
s32 func_80017D88(void);
void func_80027288(void);
void func_8002D004(void);

void func_8001E71C(void* arg0) {
    if (g_fade_dir == 0) {
        M2C_FIELD(arg0, s8*, 0xD) = 1;
        func_80027288();
        func_80017D88();
        stop_sound(0xFF, 0);
        func_8002C50C();
        func_8002D004();
        M2C_FIELD(arg0, s8*, 1) = 0;
        M2C_FIELD(arg0, u8*, 0) = (u8)(M2C_FIELD(arg0, u8*, 0) + 1);
    }
}
#undef M2C_FIELD

extern void func_80024698(void);

void func_8001E788(u8* a0) {
    if (((s8*)a0)[1] == 0) {
        if (D_80070EA0 != 0) {
            a0[1] = 5;
        }
    }
    D_80070EA4[((s8*)a0)[1]](a0);
    if (((s8*)a0)[1] < 5) {
        func_80024698();
    }
}

extern void func_8001A028(s32);

void func_8001E810(u8* arg0) {
    arg0[0xD] = 1;
    D_800D1F38 = 0x80105000;
    func_8001A028(1);
    arg0[1]++;
}

void func_8001E85C(u8* arg0) {
    arg0[0] = 1;
    arg0[1] = 0;
}
