#include "types.h"
#include "mmx5/object.h"
#include "mmx5/globals.h"
#include "addr.h"

extern void LoadImage(void*, void*);
extern void start_fade_in(int);
extern u8 D_80070C54;
extern u8 D_8009A427;
extern u8 D_80070FB8;
extern u8 D_80071040;
extern u8 D_80070FD0;

static inline u8* func_8001F950_spawn(u8* p) {
    u8* obj;
    u8 i;
    s32 one;

    i = 0;
    one = 1;
    if (*p != 0) {
        obj = func_8002D27C();
        if (obj != 0) {
            obj[0] = one;
            obj[1] = 0x20;
            *(u8**)(obj + 0x50) = p;
            *(u16*)(obj + 0xA) = *p++;
            obj[0x55] = one;
        }
    } else {
        p++;
    }
    while (*p != 0xFF) {
        obj = func_8002D27C();
        if (obj != 0) {
            obj[0] = 1;
            obj[1] = 0x1F;
            obj[2] = *p++;
            obj[7] = i++;
            *(u16*)(obj + 0xE) = *p++;
            *(u16*)(obj + 0xA) = *p++;
            obj[0x55] = one;
        }
    }
    return p;
}

void func_8001F950(u8* arg0) {
    u8* p;
    u8* addr;

    func_8002C50C();
    D_8009A427 = 0;
    if (D_80070C54 != 0xFF) {
        p = func_8001F950_spawn(&D_80070FB8);
        *(u16*)(arg0 + 8) = p[1];
        arg0[1] = arg0[1] + 1;
    } else {
        p = func_8001F950_spawn(&D_80070FD0);
        *(u16*)(arg0 + 8) = p[1];
        arg0[1] = arg0[1] + 3;
    }
    addr = D_801F3000 + D_801F3004;
    background_objects.u[3] = 0;
    background_objects.u[0x57] = 0;
    background_objects.u[0xAB] = 0;
    LoadImage(&D_80071040, addr);
    start_fade_in(8);
}

extern void create_task(s32, void (*)(void));
extern void func_80012EAC(void);
extern void func_8001CC34(u8*, u8*);
extern u8 D_80070C54;
extern void func_80020904(void);

void func_8001FBCC(u8* arg0) {
    u8* p;

    if ((s8)D_8009A420[4] == 0) {
        if (D_8009A420[7] != 1) {
            D_800C9310.b |= 1;
        }
        switch (*(s16*)(arg0 + 0xA)) {
        case 0:
            func_8001CC34(&D_80070C54, arg0);
            if (g_playthrough_state.u[0x194] == 0xFF) {
                g_playthrough_state.u[0] = 3;
                g_playthrough_state.u[1] = 0;
                g_playthrough_state.u[2] = 0;
                g_playthrough_state.u[3] = 0;
            } else {
                g_playthrough_state.u[0] = 0x13;
                g_playthrough_state.u[1] = 0;
                g_playthrough_state.u[2] = 0;
                g_playthrough_state.u[3] = 0;
                g_playthrough_state.u[0x1D] = g_playthrough_state.u[0x194];
            }
            create_task(1, func_80020904);
            func_80012EAC();
            return;
        case 1:
            arg0[0] = 9;
            g_playthrough_state.u[1] = 0;
            g_playthrough_state.u[2] = 0;
            g_playthrough_state.u[3] = 0;
            return;
        case 2: // !FAKE: rebalances the case tree
        default:
            p = background_objects.u;
            *(s16*)(p + 0xA) = 0;
            *(s16*)(p + 0xE) = 0;
            p[0x4C] = 1;
            p[3] = 1;
            arg0[0] = 6;
            arg0[1] = 0;
            arg0[2] = 0;
            arg0[3] = 0;
            break;
        }
    }
}

extern u8 D_80070C54;
extern u8 D_8009A427;
extern u8 D_80070FB8;
extern u8 D_80070FD0;

static inline u8* func_8001FCF8_spawn(u8* p) {
    u8* obj;
    u8 i;
    s32 one;

    i = 0;
    one = 1;
    if (*p != 0) {
        obj = func_8002D27C();
        if (obj != 0) {
            obj[0] = one;
            obj[1] = 0x20;
            *(u8**)(obj + 0x50) = p;
            *(u16*)(obj + 0xA) = *p++;
            obj[0x55] = one;
        }
    } else {
        p++;
    }
    while (*p != 0xFF) {
        obj = func_8002D27C();
        if (obj != 0) {
            obj[0] = 1;
            obj[1] = 0x1F;
            obj[2] = *p++;
            obj[7] = i++;
            *(u16*)(obj + 0xE) = *p++;
            *(u16*)(obj + 0xA) = *p++;
            obj[0x55] = one;
        }
    }
    return p;
}

void func_8001FCF8(u8* arg0) {
    u8* p;

    func_8002C50C();
    D_8009A427 = 0;
    if (D_80070C54 != 0xFF) {
        p = func_8001FCF8_spawn(&D_80070FB8);
        *(u16*)(arg0 + 8) = p[1];
        arg0[1] = 1;
    } else {
        p = func_8001FCF8_spawn(&D_80070FD0);
        *(u16*)(arg0 + 8) = p[1];
        arg0[1] = 3;
    }
}
