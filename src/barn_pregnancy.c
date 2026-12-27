#include "livestock.h"

extern u32 func_0800CE74(const Barn *);
extern u32 func_0800CE9C(const Barn *);
extern u32 func_0800D024(const Barn *);
extern void *func_0800DA14(BarnSlot *);
extern u8 func_0809B8B0(const void *);
extern u32 func_0809B8BC(const void *);
extern u32 func_0809B8D4(const void *);

/* 0x0800D058..0x0800D074 (28B) — 100% matching agbcc -O2 -mthumb-interwork */
s32 Barn_GetUnkEnt(const Barn *barn)
{
    if ((barn->hdr0.bytes[3] >> 7) != 0)
        return ((u32)(barn->hdr1.bytes[0] << 28)) >> 28;
    else
        return -1;
}

/* 0x0800D074..0x0800D0C0 (76B) — 100% matching agbcc -O2 -mthumb-interwork */
Pos16 *Barn_GetFeedBoxPos(Pos16 *out, const Barn *barn, u32 idx)
{
    u32 cap = func_0800CE74(barn);
    u32 x, y;
    if (idx >= cap)
        idx %= cap;
    x = (idx & 3) * 40 + (idx <= 7 ? 216 : 456);
    y = (idx & 7) <= 3 ? 104 : 144;
    out->x = x;
    out->y = y;
    return out;
}

/* 0x0800D0C0..0x0800D0D0 (16B) — 100% matching agbcc -O2 -mthumb-interwork */
Pos16 *Barn_GetPregnancyFeedBoxPos(Pos16 *out, const Barn *barn, u32 idx)
{
    u32 x = 32;
    u32 y = idx * 96 + 112;
    out->x = x;
    out->y = y;
    return out;
}

/* 0x0800D0D0..0x0800D158 (136B) — 100% matching agbcc -O2 -mthumb-interwork */
s32 Barn_GetFreePregnancyStall(Barn *barn)
{
    s32 free_slots = func_0800CE74(barn) - func_0800D024(barn);
    s32 best;
    u32 cap, i;
    if (free_slots <= 0)
        return -1;
    best = -1;
    cap = func_0800CE9C(barn);
    for (i = 0; i < cap; i++)
    {
        const s8 *links = (const s8 *)barn + 7;
        if (links[i] == -1)
        {
            if (best == -1)
                best = i;
        }
        else
        {
            void *a = func_0800DA14(&barn->slots[(s8)*(const u8 *)&links[i]]);
            if (a == NULL || !func_0809B8B0(a))
            {
                if (best == -1)
                    best = i;
            }
            else
            {
                free_slots--;
                if (free_slots <= 0)
                    return -1;
            }
        }
    }
    return best;
}

/* 0x0800D158..0x0800D1B4 (92B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Barn_IsReadyToGiveBirth(Barn *barn, u32 idx)
{
    if (idx < func_0800CE9C(barn))
    {
        s8 *links = (s8 *)barn + 7;
        s32 slot_idx = links[idx];
        if (slot_idx >= 0 && (u32)slot_idx < func_0800CE74(barn))
        {
            void *a = func_0800DA14(&barn->slots[slot_idx]);
            if (a != NULL)
            {
                u32 ready = 0;
                if (func_0809B8D4(a) > 20 || func_0809B8BC(a) > 29)
                    ready = 1;
                return ready;
            }
        }
    }
    return 0;
}

/* 0x0800D1B4..0x0800D1D8 (36B) — 100% matching agbcc -O2 -mthumb-interwork */
s32 Barn_GetPregnancyStallLinkedStall(const Barn *barn, u32 idx)
{
    if (idx < func_0800CE9C(barn))
    {
        const s8 *links = (const s8 *)barn + 7;
        return links[idx];
    }
    return -1;
}
