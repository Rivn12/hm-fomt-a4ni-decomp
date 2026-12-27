#include "livestock.h"

extern u32 func_0800CE74(const Barn *);
extern u32 func_0800CE9C(const Barn *);

/* 0x0800D1FC..0x0800D204 (8B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Barn_GetBestCowAge(const Barn *barn)
{
    return barn->hdr1.h0.best_cow_age;
}

/* 0x0800D204..0x0800D208 (4B) — 100% matching agbcc -O2 -mthumb-interwork */
const char *Barn_GetBestCowName(const Barn *barn)
{
    return barn->best_cow_name;
}

/* 0x0800D208..0x0800D210 (8B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Barn_GetBestSheepAge(const Barn *barn)
{
    return barn->hdr1.w0.best_sheep_age;
}

/* 0x0800D210..0x0800D214 (4B) — 100% matching agbcc -O2 -mthumb-interwork */
const char *Barn_GetBestSheepName(const Barn *barn)
{
    return barn->best_sheep_name;
}

/* 0x0800D214..0x0800D23C (40B) — 100% matching agbcc -O2 -mthumb-interwork */
void Barn_Upgrade(Barn *barn)
{
    if (barn->hdr0.b0.upgraded == 0)
        barn->hdr0.b0.upgraded = barn->hdr0.b0.upgraded + 1;
}

/* 0x0800D23C..0x0800D280 (68B) — 100% matching agbcc -O2 -mthumb-interwork */
void Barn_AddStoredBushels(Barn *barn, u32 amount)
{
    u32 max_feed = 999;
    u32 sum = barn->hdr0.h0.feed + amount;
    const u32 *a = &max_feed;
    const u32 *b = &sum;
    const u32 *res = a;
    u32 val;
    if (*a > *b)
        res = b;
    val = *res;
    barn->hdr0.h0.feed = val;
}

/* 0x0800D280..0x0800D2BC (60B) — 100% matching agbcc -O2 -mthumb-interwork */
void Barn_SubtractStoredBushels(Barn *barn, u32 amount)
{
    u32 cur = barn->hdr0.h0.feed;
    if (cur <= amount)
        barn->hdr0.h0.feed = 0;
    else
        barn->hdr0.h0.feed = cur - amount;
}

/* 0x0800D2BC..0x0800D2FC (64B) — 100% matching agbcc -O2 -mthumb-interwork */
void Barn_SetBushelForStall(Barn *barn, u32 idx)
{
    if (idx < func_0800CE74(barn))
    {
        u32 mask = barn->hdr0.w0.feed_mask;
        u32 bit = 1 << idx;
        if ((mask & bit) == 0)
            barn->hdr0.w0.feed_mask = mask | bit;
    }
}

/* 0x0800D2FC..0x0800D334 (56B) — 100% matching agbcc -O2 -mthumb-interwork */
void Barn_ClearBushelForStall(Barn *barn, u32 idx)
{
    if (idx < func_0800CE74(barn))
    {
        u32 mask = barn->hdr0.w0.feed_mask;
        u32 bit = 1 << idx;
        if ((mask & bit) != 0)
            barn->hdr0.w0.feed_mask = mask & ~bit;
    }
}

/* 0x0800D334..0x0800D36C (56B) — 100% matching agbcc -O2 -mthumb-interwork */
void Barn_SetBushelForPregnancyStall(Barn *barn, u32 idx)
{
    if (idx < func_0800CE9C(barn))
    {
        u32 mask = barn->hdr0.w0.preg_feed_mask;
        u32 bit = 1 << idx;
        if ((mask & bit) == 0)
            barn->hdr0.w0.preg_feed_mask = mask | bit;
    }
}

/* 0x0800D36C..0x0800D3A0 (52B) — 100% matching agbcc -O2 -mthumb-interwork */
void Barn_ClearBushelForPregnancyStall(Barn *barn, u32 idx)
{
    if (idx < func_0800CE9C(barn))
    {
        u32 mask = barn->hdr0.w0.preg_feed_mask;
        u32 bit = 1 << idx;
        if ((mask & bit) != 0)
            barn->hdr0.w0.preg_feed_mask = mask & ~bit;
    }
}
