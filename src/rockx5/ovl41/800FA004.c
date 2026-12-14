#include "types.h"
#include "mmx5/globals.h"
#include "mmx5/object.h"
#include "mmx5/system.h"
#include "mmx5/ovl41.h"

void func_800FA004_ovl41(u8* arg0) {
    u8* p;
    Class6Obj* o;
    Class6Obj* q;
    s32 one;
    s32 r;

    p = background_objects.u;
    p[3] = 0;
    p[0x57] = 0;
    p[0xAB] = 0;
    o = alloc_class6_slot();
    D_800FB89C_ovl41 = o;
    if (o != 0) {
        o->base.active = 1;
        D_800FB89C_ovl41[1] = 10;
        D_800FB89C_ovl41[0x36] = 50;
        D_800FB89C_ovl41[2] = 0;
    }
    q = alloc_class6_slot();
    if (q != 0) {
        one = 1;
        q->base.active = one;
        q->base.id = 9;
        q->ext.class6_ovl41_1.unk36 = 0x11;
        q->ext.class6_ovl41_1.unk34 = 0;
        q->base.unk2 = one;
        q->ext.class6_ovl41_1.unk38 = 60;
    }
    *(s16*)(arg0 + 4) = 1;
    r = random_byte();
    arg0[1]++;
    *(s16*)(arg0 + 6) = (r % 7 + 12) * 5;
}

void func_800FA104_ovl41(UnkObj* obj) {
    BackgroundObjectsData* p;

    if (--obj->unk6 == 0) {
        background_objects.t.unkB6 |= 0x200;
        obj->unk6 = (random_byte() % 6 + 6) * 10;
    } else if (obj->unk6 == 6 && random_byte() % 3 == 1) {
        background_objects.t.unkB6 |= 0x200;
    } else {
        background_objects.t.unkB6 &= ~0x200;
    }
    p = &background_objects.t;
    p->unkF4 = 1;
    if (obj->unk4 == 0) {
        open_message_box(4, 0xFF, 0);
        obj->unk1++;
    }
}

void func_800FA244_ovl41(UnkObj* obj) {
    BackgroundObjectsData* p;
    UnkSpawn* s;

    if (--obj->unk6 == 0) {
        background_objects.t.unkB6 |= 0x200;
        obj->unk6 = (random_byte() % 6 + 6) * 10;
    } else if (obj->unk6 == 6 && random_byte() % 3 == 1) {
        background_objects.t.unkB6 |= 0x200;
    } else {
        background_objects.t.unkB6 &= ~0x200;
    }
    p = &background_objects.t;
    p->unkF4 = 1;
    if (D_80091C44 == 0) {
        p->unkB6 = 0;
        p->unk5E = 0;
        p->unk62 = 0;
        p->unkA0 = 1;
        p->unk57 = 1;
        s = func_8002D27C();
        if (s != 0) {
            s->unk0 = 0x41;
            s->unk1 = 0x1D;
            s->unk2 = 0;
            s->unkA = 0xA0;
            s->unkE = 0x5C;
            s->unk54 = 0;
        }
        obj->unk4 = 1;
        obj->unk1++;
    }
}

void func_800FA3C0_ovl41(UnkObj* obj) {
    BackgroundObjectsData* p;

    if (--obj->unk6 == 0) {
        background_objects.t.unkB6 |= 0x200;
        obj->unk6 = (random_byte() % 6 + 6) * 10;
    } else if (obj->unk6 == 6 && random_byte() % 3 == 1) {
        background_objects.t.unkB6 |= 0x200;
    } else {
        background_objects.t.unkB6 &= ~0x200;
    }
    p = &background_objects.t;
    p->unkF4 = 1;
    if (obj->unk4 == 0) {
        open_message_box(5, 0xFF, 0);
        obj->unk1++;
    }
}

void func_800FA500_ovl41(UnkObj* obj) {
    BackgroundObjectsData* p;
    UnkSpawn* s;

    if (--obj->unk6 == 0) {
        background_objects.t.unkB6 |= 0x200;
        obj->unk6 = (random_byte() % 6 + 6) * 10;
    } else if (obj->unk6 == 6 && random_byte() % 3 == 1) {
        background_objects.t.unkB6 |= 0x200;
    } else {
        background_objects.t.unkB6 &= ~0x200;
    }
    p = &background_objects.t;
    p->unkF4 = 1;
    if (D_80091C44 == 0) {
        s = func_8002D27C();
        if (s != 0) {
            s->unk0 = 0x41;
            s->unk1 = 0x1D;
            s->unk2 = 1;
            s->unkA = 0xA0;
            s->unkE = 0x5C;
            s->unk54 = 1;
        }
        obj->unk4 = 1;
        obj->unk1++;
    }
}

void func_800FA66C_ovl41(UnkObj* obj) {
    BackgroundObjectsData* p;
    UnkSpawn* s;

    if (--obj->unk6 == 0) {
        background_objects.t.unkB6 |= 0x200;
        obj->unk6 = (random_byte() % 6 + 6) * 10;
    } else if (obj->unk6 == 6 && random_byte() % 3 == 1) {
        background_objects.t.unkB6 |= 0x200;
    } else {
        background_objects.t.unkB6 &= ~0x200;
    }
    p = &background_objects.t;
    p->unkF4 = 1;
    if (obj->unk4 == 0) {
        s = func_8002D27C();
        if (s != 0) {
            s->unk0 = 0x41;
            s->unk1 = 0x1D;
            s->unk2 = 0;
            s->unkA = 0xF0;
            s->unkE = 0x54;
            s->unk54 = 2;
        }
        obj->unk4 = 1;
        obj->unk1++;
    }
}

void func_800FA7E0_ovl41(UnkObj* obj) {
    BackgroundObjectsData* p;

    if (--obj->unk6 == 0) {
        background_objects.t.unkB6 |= 0x200;
        obj->unk6 = (random_byte() % 6 + 6) * 10;
    } else if (obj->unk6 == 6 && random_byte() % 3 == 1) {
        background_objects.t.unkB6 |= 0x200;
    } else {
        background_objects.t.unkB6 &= ~0x200;
    }
    p = &background_objects.t;
    p->unkF4 = 1;
    if (obj->unk4 == 0) {
        open_message_box(6, 0xFF, 0);
        obj->unk1++;
    }
}

void func_800FA920_ovl41(UnkObj* obj) {
    BackgroundObjectsData* p;
    UnkSpawn* s;

    if (--obj->unk6 == 0) {
        background_objects.t.unkB6 |= 0x200;
        obj->unk6 = (random_byte() % 6 + 6) * 10;
    } else if (obj->unk6 == 6 && random_byte() % 3 == 1) {
        background_objects.t.unkB6 |= 0x200;
    } else {
        background_objects.t.unkB6 &= ~0x200;
    }
    p = &background_objects.t;
    p->unkF4 = 1;
    if (D_80091C44 == 0) {
        s = func_8002D27C();
        if (s != 0) {
            s->unk0 = 0x41;
            s->unk1 = 0x1D;
            s->unk2 = 0;
            s->unkA = 0x50;
            s->unkE = 0x3C;
            s->unk54 = 3;
        }
        obj->unk4 = 1;
        obj->unk1++;
    }
}

void func_800FAA90_ovl41(UnkObj* obj) {
    BackgroundObjectsData* p;

    if (--obj->unk6 == 0) {
        background_objects.t.unkB6 |= 0x200;
        obj->unk6 = (random_byte() % 6 + 6) * 10;
    } else if (obj->unk6 == 6 && random_byte() % 3 == 1) {
        background_objects.t.unkB6 |= 0x200;
    } else {
        background_objects.t.unkB6 &= ~0x200;
    }
    p = &background_objects.t;
    p->unkF4 = 1;
    if (obj->unk4 == 0) {
        open_message_box(7, 0xFF, 0);
        obj->unk1++;
    }
}

void func_800FABD0_ovl41(UnkObj* obj) {
    BackgroundObjectsData* p;
    UnkSpawn* s;

    if (--obj->unk6 == 0) {
        background_objects.t.unkB6 |= 0x200;
        obj->unk6 = (random_byte() % 6 + 6) * 10;
    } else if (obj->unk6 == 6 && random_byte() % 3 == 1) {
        background_objects.t.unkB6 |= 0x200;
    } else {
        background_objects.t.unkB6 &= ~0x200;
    }
    p = &background_objects.t;
    p->unkF4 = 1;
    if (D_80091C44 == 0) {
        s = func_8002D27C();
        if (s != 0) {
            s->unk0 = 0x41;
            s->unk1 = 0x1D;
            s->unk2 = 0;
            s->unkA = 0x60;
            s->unkE = 0x84;
            s->unk54 = 4;
        }
        obj->unk4 = 1;
        obj->unk1++;
    }
}

void func_800FAD40_ovl41(UnkObj* obj) {
    BackgroundObjectsData* p;

    if (--obj->unk6 == 0) {
        background_objects.t.unkB6 |= 0x200;
        obj->unk6 = (random_byte() % 6 + 6) * 10;
    } else if (obj->unk6 == 6 && random_byte() % 3 == 1) {
        background_objects.t.unkB6 |= 0x200;
    } else {
        background_objects.t.unkB6 &= ~0x200;
    }
    p = &background_objects.t;
    p->unkF4 = 1;
    if (obj->unk4 == 0) {
        open_message_box(8, 0xFF, 0);
        obj->unk1++;
    }
}

extern s32 func_80017E54(s32);

void func_800FAE80_ovl41(UnkObj* obj) {
    BackgroundObjectsData* p;

    if (--obj->unk6 == 0) {
        background_objects.t.unkB6 |= 0x200;
        obj->unk6 = (random_byte() % 6 + 6) * 10;
    } else if (obj->unk6 == 6 && random_byte() % 3 == 1) {
        background_objects.t.unkB6 |= 0x200;
    } else {
        background_objects.t.unkB6 &= ~0x200;
    }
    p = &background_objects.t;
    p->unkF4 = 1;
    if (D_80091C44 == 0) {
        obj->unk4 = 0;
        obj->unk1++;
        func_80017E54(3);
    }
}

void func_800FAFB8_ovl41(UnkObj* obj) {
    BackgroundObjectsData* p;

    if (--obj->unk6 == 0) {
        background_objects.t.unkB6 |= 0x200;
        obj->unk6 = (random_byte() % 6 + 6) * 10;
    } else if (obj->unk6 == 6 && random_byte() % 3 == 1) {
        background_objects.t.unkB6 |= 0x200;
    } else {
        background_objects.t.unkB6 &= ~0x200;
    }
    p = &background_objects.t;
    p->unkF4 = 1;
    *(s32*)((u8*)p + 0x60) += 0x88888;
    *(s32*)((u8*)p + 0xB4) += 0x88888;
    if (++obj->unk4 >= 30) {
        open_message_box(9, 0xFF, 0);
        p->unk62 = 0x100;
        p->unkB6 = 0x100;
        p->unkA0 = 1;
        p->unkF4 = 1;
        obj->unk4 = 0;
        obj->unk1++;
    }
}

extern void func_80028C10(s32, s32, s32, void*);

void func_800FB148_ovl41(UnkObj* obj) {
    BackgroundObjectsData* p;

    if (obj->unk4 == 0) {
        open_message_box(0xA, 0xFF, 0);
        p = &background_objects.t;
        *(u16*)((u8*)p + 0xB2) = 0x200;
        p->unkB6 = 0;
        p->unkF4 = 1;
        obj->unk6 = 0x14;
        p->unkA = 0x260;
        p->unkE = 8;
        ((u8*)p)[3] = 1;
        ((u8*)p)[0x4C] = 1;
        p->unk5E = 0x260;
        p->unk62 = 0;
        p->unk57 = 1;
        p->unkA0 = 1;
        func_80028C10(D_800FB784_ovl41[0], D_800FB79C_ovl41[4],
                      D_800FB79C_ovl41[5], D_800FB7E0_ovl41);
        obj->unk1++;
        obj->unk4 = 0;
    }
}

extern void update_class3_objects(void);
extern void update_main_objects(void);
extern void func_8002272C(void);
extern void update_dialogue(void);
extern void func_8002C2C0(void);
extern void func_8002BD8C(void);
extern void func_800272B4(void);

void func_800FB204_ovl41(u8* arg0) {
    D_800FB838_ovl41[*(signed char*)(arg0 + 1)](arg0);
    update_class3_objects();
    update_main_objects();
    func_8002272C();
    update_dialogue();
    func_8002C2C0();
    func_8002BD8C();
    func_800272B4();
}

#define func_800FA078_ovl40 func_800FB278_ovl41
#include "shared/ovl40/func_800FA078_ovl40.c"
#undef func_800FA078_ovl40

extern void start_xa_bgm(s32, s32);

void func_800FB2E4_ovl41(u8* arg0) {
    D_8009A2A3 = 1;
    arg0[1]++;
    start_xa_bgm(0x10, 0x7F);
}

extern void SetDispMask(s32);

void func_800FB320_ovl41(u8* arg0) {
    if (D_800D1F3C == 2) {
        arg0[1]++;
        SetDispMask(1);
    }
}

#define D_80091C44 D_800D1F3C

#define func_800FA6D4_ovl46 func_800FB360_ovl41
#include "shared/ovl46/func_800FA6D4_ovl46.c"
#undef func_800FA6D4_ovl46
#undef D_80091C44

#define func_800FA190_ovl42 func_800FB3A8_ovl41
#include "shared/ovl42/func_800FA190_ovl42.c"
#undef func_800FA190_ovl42

void func_800FB3D8_ovl41(UnkObj* obj) {
    UnkSpawn* s;

    if (D_80091C44 == 0) {
        s = func_8002D27C();
        if (s != 0) {
            s->unk0 = 0x41;
            s->unk1 = 0x1D;
            s->unk2 = 2;
            s->unkA = 0xA0;
            s->unkE = 0x60;
        }
        obj->unk4 = 1;
        obj->unk1++;
    }
}

void func_800FB450_ovl41(UnkObj* e) {
    u8* p;
    u8* q;

    if (--e->unk6 == 0) {
        q = background_objects.u;
        *(s16*)(q + 0xB6) += 0x100;
        if (*(s16*)(q + 0xB6) >= 0x300) {
            *(s16*)(q + 0xB6) = 0;
        }
        e->unk6 = 0x3C;
    }
    p = background_objects.u;
    p[0xF4] = 1;
    if (D_80091C44 == 0) {
        p[0xA0] = 1;
        *(s32*)(p + 0x5C) += -0xCCCCC;
        if (++e->unk4 >= 0xA) {
            *(s16*)(p + 0x5E) = 0x1E0;
            e->unk1++;
        }
    }
}

void func_800FB50C_ovl41(UnkObj* e) {
    u8* p;
    u8* q;

    if (--e->unk6 == 0) {
        q = background_objects.u;
        *(s16*)(q + 0xB6) += 0x100;
        if (*(s16*)(q + 0xB6) >= 0x300) {
            *(s16*)(q + 0xB6) = 0;
        }
        e->unk6 = 0x3C;
    }
    p = background_objects.u;
    p[0xF4] = 1;
    e->unk4 = 0;
    e->unk1++;
}

void func_800FB57C_ovl41(UnkObj* e) {
    u8* p;
    u8* q;

    if (--e->unk6 == 0) {
        q = background_objects.u;
        *(s16*)(q + 0xB6) += 0x100;
        if (*(s16*)(q + 0xB6) >= 0x300) {
            *(s16*)(q + 0xB6) = 0;
        }
        e->unk6 = 0x3C;
    }
    p = background_objects.u;
    p[0xF4] = 1;
    p[0x4C] = 1;
    *(s32*)(p + 8) += 0xFFF4CCCD;
    if (++e->unk4 >= 10) {
        *(s16*)(p + 0xA) = 0x1F0;
        p[0x4C] = 1;
        open_message_box(0xB, 0xFF, 0);
        e->unk1++;
    }
}

#define func_800FAB0C_ovl46 func_800FB658_ovl41
#include "shared/ovl46/func_800FAB0C_ovl46.c"
#undef func_800FAB0C_ovl46

void func_800FB6FC_ovl41(u8* arg0) {
    if (D_800D1F3C == 0 && g_fade_dir == 0) {
        func_8001E668();
        background_objects.u[0x3] = 0;
        background_objects.u[0x57] = 0;
        background_objects.u[0xAB] = 0;
        func_8002C50C();
        arg0[0xC] = 0;
        arg0[0xD] = 0;
        g_report_kind = 0;
        arg0[0] = 0xB;
        arg0[1] = 0;
        arg0[2] = 0;
        arg0[3] = 0;
    }
}
