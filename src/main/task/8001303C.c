#include "types.h"
#include "addr.h"
#include "mmx5/globals.h"
#include "mmx5/task.h"

extern void task_yield(s32);
extern void SetDispMask(s32);
extern void close_current_game_thread(void);

void fade_task(void) {
    FadeTaskTile* t;
    FadeTaskMode* m;
    s32 i;
    Ctl* c;
    s16* p;
    FadeTaskDraw* ot;
    u32 a;

    D_800CD58C[0] = 0;
    D_800CD58C[1] = 0;
    if (g_fade_dir > 0) {
        D_800CD58C[2] = 0xFF;
    } else {
        D_800CD58C[2] = 0;
    }
    for (;;) {
        task_yield(1);
        i = D_1F800000;
        t = &D_800C9568[i];
        m = &D_800D51E8[i];
        t->tag.b[3] = 3;
        t->code = 0x62;
        t->x0 = 0;
        t->y0 = 0;
        t->w = 0x140;
        t->h = 0xF0;
        t->r0 = D_800CD58C[2];
        t->g0 = D_800CD58C[2];
        t->b0 = D_800CD58C[2];
        c = (Ctl*)D_8009A420;
        m->tag.b[3] = 1;
        ot = (FadeTaskDraw*)D_8009E794;
        m->code = 0xE1000045;
        a = (u32)t & 0xFFFFFF;
        m->tag.word =
            (m->tag.word & 0xFF000000) |
            (a &
             0xFFFFFF); // !FAKE: second mask as in the bitfield insert (C0290)
        a = ot->ot78.word & 0xFFFFFF;
        t->tag.word =
            (t->tag.word & 0xFF000000) |
            (a &
             0xFFFFFF); // !FAKE: second mask as in the bitfield insert (C0290)
        a = (u32)m & 0xFFFFFF;
        ot->ot78.word =
            (ot->ot78.word & 0xFF000000) |
            (a &
             0xFFFFFF); // !FAKE: second mask as in the bitfield insert (C0290)
        if (D_800CD58C[0] == 0) {
            if (c->busy > 0) {
                p = D_800CD58C;
                p[2] -= c->arg;
                if (p[2] <= 0) {
                    p[2] = 0;
                    c->arg = 2;
                    D_800CD58C[0]++;
                }
                if (p[1] == 2) {
                    SetDispMask(1);
                }
                p[1]++;
            } else {
                p = D_800CD58C;
                p[2] += c->arg;
                if (p[2] >= 0x100) {
                    p[2] = 0xFF;
                    c->arg = 2;
                    D_800CD58C[0] =
                        *(volatile s16*)D_800CD58C +
                        1; // !FAKE: volatile read forces the reload of the state
                }
            }
        } else if (c->arg == 0) {
            if (c->busy < 0) {
                SetDispMask(0);
            }
            c->busy = 0;
            close_current_game_thread();
        } else {
            c->arg--;
        }
    }
}

#define D_8009A420_as_Ctl (*(Ctl*)&D_8009A420)

extern void create_task(s32, void (*)(void));
extern void fade_task(void);

void start_fade_in(s8 arg) {
    g_draw_info_buffers[0].drawenv.env.r0 = 0;
    g_draw_info_buffers[0].drawenv.env.g0 = 0;
    g_draw_info_buffers[0].drawenv.env.b0 = 0;
    g_draw_info_buffers[1].drawenv.env.r0 = 0;
    g_draw_info_buffers[1].drawenv.env.g0 = 0;
    g_draw_info_buffers[1].drawenv.env.b0 = 0;
    if (D_8009A420_as_Ctl.busy == 0) {
        D_8009A420_as_Ctl.busy = 1;
        D_8009A420_as_Ctl.arg = arg;
        create_task(2, fade_task);
    }
}
#undef D_8009A420_as_Ctl

#define D_8009A420_as_Ctl (*(Ctl*)&D_8009A420)

extern void create_task(s32, void (*)(void));
extern void fade_task(void);

void start_fade_out(s8 arg) {
    if (D_8009A420_as_Ctl.busy == 0) {
        D_8009A420_as_Ctl.busy = -1;
        D_8009A420_as_Ctl.arg = arg;
        create_task(2, fade_task);
    }
}
