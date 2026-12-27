#include "livestock.h"

extern u32 func_0800CE74(const Barn *);
extern u32 func_0800CE9C(const Barn *);
extern u8 func_0800DA08(const BarnSlot *);
extern const void *func_0800DA64(const BarnSlot *);
extern u8 func_0809B8B0(const void *);

/* 0x0800D80C..0x0800D858 (76B) — 100% matching agbcc -O2 -mthumb-interwork */
void Barn_SetUnkEnt(Barn *barn, u32 idx)
{
    u32 cap = func_0800CE74(barn);
    if (idx >= cap)
        idx %= cap;
    if (!func_0800DA08(&barn->slots[idx]))
    {
        struct { u8 p0 : 7; u8 hu : 1; } *b3 = (void *)&barn->hdr0.bytes[3];
        struct { u8 ue : 4; u8 p1 : 4; } *b4 = (void *)&barn->hdr1.bytes[0];
        b3->hu = 1;
        b4->ue = idx;
    }
}

/* 0x0800D858..0x0800D864 (12B) — 100% matching agbcc -O2 -mthumb-interwork */
void Barn_ClearUnkEnt(Barn *barn)
{
    struct { u8 p0 : 7; u8 hu : 1; } *b3 = (void *)&barn->hdr0.bytes[3];
    b3->hu = 0;
}

/* 0x0800D864..0x0800D8A8 (68B) — 100% matching agbcc -O2 -mthumb-interwork */
void Barn_MoveToPregnancyStall(Barn *barn, u32 preg_idx, u32 stall_idx)
{
    if (preg_idx < func_0800CE9C(barn) && stall_idx < func_0800CE74(barn))
    {
        const void *a = func_0800DA64(&barn->slots[stall_idx]);
        if (a != NULL && func_0809B8B0(a))
        {
            s8 *links = (s8 *)barn + 7;
            links[preg_idx] = stall_idx;
        }
    }
}
