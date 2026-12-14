#include "types.h"
#include "addr.h"
#include "include_asm.h"
#include "mmx5/version.h"
#include "mmx5/globals.h"
#include "mmx5/system.h"

extern void ResetCallback(void);
extern void StopCallback(void);
extern void ResetGraph(s32);
extern void InitGeom(void);
extern void SetGeomOffset(s32, s32);
extern void SetGeomScreen(s32);
extern void InitCARD(s32);
extern void StartCARD(void);
extern void _bu_init(void);
extern void InitMemcards(void);
extern void PadInitDirect(u8*, u8*);
extern void PadStartCom(void);
extern void func_80015FAC(void);
extern void func_80015A00(void);
extern void ChangeClearPAD(s32);
extern void ClearImage(RECT*, s32, s32, s32);
extern s32 DrawSync(s32);
extern void SetDefDrawEnv(u8*, s32, s32, s32, s32);
extern void SetDefDispEnv(u8*, s32, s32, s32, s32);
extern void SetDrawArea(DR_MODE*, s16*);
extern void SetDrawOffset(DR_MODE*, s16*);
extern void func_80012B70(u8* arg0);
extern void func_80012D88(void);
extern void load_rock_dat_file_table(void);
extern void read_rock_bin_toc(void);
extern void func_80012BD8(void);
extern void create_task(s32, void (*)(void));
extern void func_8001E048(void);

#if VERSION >= VER_EU
#define FRAME_RATE 50
#define VIDEO_MODE_INIT() SetVideoMode(1) /* PAL only */
#else
#define FRAME_RATE 60
#define VIDEO_MODE_INIT()
#endif

void init_system(void) {
    s16 rect[4];
    s16 ofs[4];
    u8* disp0;
    u8* env;

    VIDEO_MODE_INIT();
    ResetCallback();
    StopCallback();
    ResetGraph(0);
    InitGeom();
    SetGeomOffset(0xA0, 0x78);
    SetGeomScreen(0x200);
    InitCARD(0);
    StartCARD();
    env = D_800C933C;
    disp0 = env - 0x14;
    _bu_init();
    InitMemcards();
    PadInitDirect(D_800D51A0, D_800D50F0);
    PadStartCom();
    func_80015FAC();
    func_80015A00();
    ChangeClearPAD(0);
    ClearImage(D_8006FB0C, 0, 0, 0);
    DrawSync(0);
    SetDefDrawEnv(env, 0, 0, 0x140, 0xF0);
    SetDefDispEnv(disp0, 0, 0xF0, 0x140, 0xF0);
    SetDefDrawEnv(env + 0xB0, 0, 0xF0, 0x140, 0xF0);
    env += 0x9C;
    SetDefDispEnv(env, 0, 0, 0x140, 0xF0);
    rect[0] = 0;
    rect[1] = 0;
    rect[2] = 0x140;
    rect[3] = 0xF0;
    SetDrawArea(D_800D51C8, rect);
    rect[0] = 0;
    rect[1] = 0xF0;
    rect[2] = 0x140;
    rect[3] = 0xF0;
    SetDrawArea(&D_800D51C8[1], rect);
    ofs[0] = 0;
    ofs[1] = 0;
    ofs[2] = 0;
    ofs[3] = 0xF0;
    SetDrawOffset(D_800D5188, &ofs[0]);
    SetDrawOffset(&D_800D5188[1], &ofs[2]);
    func_80012B70(disp0);
    func_80012B70(env);
    func_80012D88();
    D_8009E794 = (struct X4_DrawInfo*)disp0;
    D_1F800000 = 0;
    D_80093F70 = 0xD37;
    load_rock_dat_file_table();
    read_rock_bin_toc();
    func_80012BD8();
    D_80091D54 = 0;
    D_8009A41A = FRAME_RATE;
    create_task(0, func_8001E048);
}
#undef FRAME_RATE
#undef VIDEO_MODE_INIT

extern s32 PadInfoMode(s32, s32, s32);
extern s32 PadGetState(s32);
extern void PadSetAct(s32, u8*, s32);
extern s32 PadSetActAlign(s32, u8*);

void read_pads(void) {
    u16 b;
    u16 m;
    u16 k;
    u16 old;
    s32 t;
    s32 state;
    s32 one;
    s32 mode;

    if (D_800D51A0[0] == 0xFF ||
        (t = D_800D51A0[1] & 0xF0, t != 0x40 && t != 0x70 && t != 0x50)) {
        b = 0;
    } else {
        {
            b = D_800D51A0[2] << 8;
            b = ~(b | D_800D51A0[3]);
            if (t == 0x50) {
                m = (b << 1) & 4;
                if (b & 0x80) {
                    m |= 2;
                }
                if (b & 4) {
                    m |= 0x80;
                }
                if (b & 8) {
                    m |= 0x10;
                }
                if (b & 0x10) {
                    m |= 8;
                }
                k = b & 0xFF61;
                b = k | m;
            }
            if ((b & 0xA000) == 0xA000) {
                b = g_pad1_buttons[1];
            } else if ((b & 0x5000) == 0x5000) {
                b = g_pad1_buttons[1];
            }
        }
    }
    old = g_pad1_buttons[0];
    g_pad1_buttons[0] = b;
    g_pad1_buttons[1] = old;
    g_pad1_buttons[2] = b & (b ^ old);

    if (D_800D50F0[0] == 0xFF ||
        (t = D_800D50F0[1] & 0xF0, t != 0x40 && t != 0x70 && t != 0x50)) {
        b = 0;
    } else {
        {
            b = D_800D50F0[2] << 8;
            b = ~(b | D_800D50F0[3]);
            if (t == 0x50) {
                m = (b << 1) & 4;
                if (b & 0x80) {
                    m |= 2;
                }
                if (b & 4) {
                    m |= 0x80;
                }
                if (b & 8) {
                    m |= 0x10;
                }
                if (b & 0x10) {
                    m |= 8;
                }
                k = b & 0xFF61;
                b = k | m;
            }
            if ((b & 0xA000) == 0xA000) {
                b = D_800C9488[1];
            } else if ((b & 0x5000) == 0x5000) {
                b = D_800C9488[1];
            }
        }
    }
    old = D_800C9488[0];
    D_800C9488[0] = b;
    D_800C9488[1] = old;
    D_800C9488[2] = b & (b ^ old);

    mode = PadInfoMode(0, 2, 0);
    state = PadGetState(0);
    one = 1;
    if (state == one) {
        D_8006FB24 = 0;
    }
    if (D_8006FB24 == 0) {
        PadSetAct(0, D_8006FB20, 2);
        if (state == 2) {
            D_8006FB24 = one;
        } else if (state == 6 && (mode == 4 || mode == 7) &&
                   PadSetActAlign(0, D_8006FB18) != 0) {
            D_8006FB24 = one;
        }
    }
}

extern s32 PadInfoMode(s32, s32, s32);

void func_80012824(void) {
    u8* p;
    s32 mode;

    if (D_8006FB14 != 0) {
        p = D_8006FC24;
        if (p == 0) {
            return;
        }
        if ((u8)++D_8006FC28.u < p[2]) {
            return;
        }
        D_8006FC24 = p + 3;
        mode = PadInfoMode(0, 2, 0);
        if (mode == 4 || mode == 7) {
            u8* q = D_8006FC24;
            D_8006FB20[0] = q[0];
            D_8006FB20[1] = q[1];
        } else {
            D_8006FB20[0] = 0x40;
            D_8006FB20[1] = 1;
        }
        D_8006FC28.u = 0;
        if (D_8006FC24[2] == 0) {
            D_8006FB14 = 0;
            D_8006FC24 = 0;
        }
    } else {
        mode = PadInfoMode(0, 2, 0);
        if (mode == 4 || mode == 7) {
            D_8006FB20[0] = 0;
            D_8006FB20[1] = 0;
        } else {
            D_8006FB20[0] = 0x40;
            D_8006FB20[1] = 0;
        }
    }
}
