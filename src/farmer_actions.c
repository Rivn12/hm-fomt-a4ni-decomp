#include "farmer.h"

extern void func_0800E9E4(Farmer *, u32);

/* 0x0800EAE0..0x0800EAF0 (16B) — 100% matching agbcc -O2 -mthumb-interwork */
void Farmer_ClearFatigue(Farmer *f)
{
    f->fatigue_x2 = 0;
}

/* 0x0800EAF0..0x0800EAFC (12B) — 100% matching agbcc -O2 -mthumb-interwork */
void Farmer_GiveMysticBerry(Farmer *f)
{
    f->has_mystic_berry = 1;
}

/* 0x0800EAFC..0x0800EB2C (48B) — 100% matching agbcc -O2 -mthumb-interwork */
void Farmer_AddPowerBerry(Farmer *f)
{
    if (f->power_berries <= 9u)
    {
        f->power_berries = f->power_berries + 1;
        func_0800E9E4(f, 10);
    }
}

/* 0x0800EB2C..0x0800EB34 (8B) — 100% matching agbcc -O2 -mthumb-interwork */
ToolStat *Farmer_GetToolSlot(Farmer *f, u32 idx)
{
    return &f->tools[idx];
}

/* 0x0800EB34..0x0800EB3C (8B) — 100% matching agbcc -O2 -mthumb-interwork */
void Farmer_SetLocation(Farmer *f, const FarmerLoc *loc)
{
    f->loc = *loc;
}
