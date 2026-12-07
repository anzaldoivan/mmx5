#include "types.h"
#include "mmx5/globals.h"

void func_80026080(s32, u8);
void func_800266D4(s32, s32, s16, s32, s32, s32, s32);
s32 get_weapon_energy_cost(void*, s8);
extern u8 D_80071834[];
extern s8 g_player_character;
#define D_800D1C00_as_D1C00 (*(D1C00*)&g_playthrough_state)

void func_80025D94(HudObj* arg0) {
    s32 val;

    if (arg0->unk93 == 0) {
        val = (s8)D_800D1C00_as_D1C00.unk45;
        func_80026080(3, val / 10 + 0x3B);
        func_80026080(4, val % 10 + 0x3B);
    } else {
        val = arg0->unkA8[arg0->unk93];
        val = (s16)(val / get_weapon_energy_cost(arg0, arg0->unk93));
        func_80026080(0xB, val / 100 + 0x3B);
        func_80026080(0xC, (s16)(val % 100) / 10 + 0x3B);
        func_80026080(0xD, val % 10 + 0x3B);
        func_80026080(5, D_80071834[arg0->unk93 - 1]);
        val = (s16)(arg0->unkA8[arg0->unk93] / 6);
        func_800266D4(0x1F, 0x22, 0x50 - val, 0x50, 2, (s16)(arg0->unk148 / 6),
                      val);
        val = (s16)(((s16)(arg0->unk148 / 6) - 0x30) / 2 + 0x99);
        if (val >= 0xA2) {
            val = 0xA1;
        }
        func_80026080(2, val);
    }
    val = (D_800D1C00_as_D1C00.unk47[g_player_character] - 0x20) / 2 + 0x88;
    if (val >= 0x99) {
        val = 0x98;
    }
    func_80026080(0, val);
}
