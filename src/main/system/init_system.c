#include "types.h"
#include "addr.h"
#include "include_asm.h"
#include "mmx5/version.h"

extern void ResetCallback(void);
extern void StopCallback(void);
extern void ResetGraph(s32);
extern void InitGeom(void);
extern void SetGeomOffset(s32, s32);
extern void SetGeomScreen(s32);
extern void InitCARD(s32);
extern void StartCARD(void);
extern void _bu_init(void);
extern void func_8001D220(void);
extern void PadInitDirect(u8*, u8*);
extern void PadStartCom(void);
extern void func_80015FAC(void);
extern void func_80015A00(void);
extern void ChangeClearPAD(s32);
extern void ClearImage(u8*, s32, s32, s32);
extern s32 DrawSync(s32);
extern void SetDefDrawEnv(u8*, s32, s32, s32, s32);
extern void SetDefDispEnv(u8*, s32, s32, s32, s32);
extern void SetDrawArea(u8*, s16*);
extern void SetDrawOffset(u8*, s16*);
extern void func_80012B70(u8* arg0);
extern void func_80012D88(void);
extern void load_rock_dat_file_table(void);
extern void read_rock_bin_toc(void);
extern void func_80012BD8(void);
extern void create_task(s32, void (*)(void));
extern void func_8001E048(void);

extern u8 D_8006FB0C[];
extern s32 D_80091D54;
extern u16 D_80093F70;
extern s16 D_8009A41A;
extern u8* D_8009E794;
extern u8 D_800C933C[];
extern u8 D_800D50F0[];
extern u8 D_800D5188[];
extern u8 D_800D51A0[];
extern u8 D_800D51C8[];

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
    func_8001D220();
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
    SetDrawArea(D_800D51C8 + 0xC, rect);
    ofs[0] = 0;
    ofs[1] = 0;
    ofs[2] = 0;
    ofs[3] = 0xF0;
    SetDrawOffset(D_800D5188, &ofs[0]);
    SetDrawOffset(D_800D5188 + 0xC, &ofs[2]);
    func_80012B70(disp0);
    func_80012B70(env);
    func_80012D88();
    D_8009E794 = disp0;
    D_1F800000 = 0;
    D_80093F70 = 0xD37;
    load_rock_dat_file_table();
    read_rock_bin_toc();
    func_80012BD8();
    D_80091D54 = 0;
    D_8009A41A = FRAME_RATE;
    create_task(0, func_8001E048);
}
