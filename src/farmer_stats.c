#include "farmer.h"

/* 0x0800E4E0..0x0800E4E4 (4B) — 100% matching agbcc -O2 -mthumb-interwork */
const char *Farmer_GetName(const Farmer *f)
{
    return f->name;
}

/* 0x0800E4E4..0x0800E4E8 (4B) — 100% matching agbcc -O2 -mthumb-interwork */
const char *Farmer_GetFarmName(const Farmer *f)
{
    return f->farm_name;
}

/* 0x0800E4E8..0x0800E4F0 (8B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Farmer_GetBirthday(const Farmer *f)
{
    return f->birthday;
}

/* 0x0800E4F0..0x0800E4FC (12B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Farmer_GetStamina(const Farmer *f)
{
    return f->stamina;
}

/* 0x0800E4FC..0x0800E504 (8B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Farmer_GetFatigue(const Farmer *f)
{
    return f->fatigue_x2 >> 1;
}

/* 0x0800E504..0x0800E51C (24B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Farmer_IsExhausted(const Farmer *f)
{
    u32 res = 0;
    if (f->fatigue_x2 > 199u)
        res = 1;
    return res;
}

/* 0x0800E51C..0x0800E530 (20B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Farmer_GetMaxStamina(const Farmer *f)
{
    return f->power_berries * 10 + 150;
}

/* 0x0800E530..0x0800E53C (12B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Farmer_GetPowerBerries(const Farmer *f)
{
    return f->power_berries;
}

/* 0x0800E53C..0x0800E548 (12B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Farmer_HasMysticBerry(const Farmer *f)
{
    return f->has_mystic_berry;
}

/* 0x0800E548..0x0800E550 (8B) — 100% matching agbcc -O2 -mthumb-interwork */
const ToolStat *Farmer_GetToolSlotConst(const Farmer *f, u32 idx)
{
    return &f->tools[idx];
}
