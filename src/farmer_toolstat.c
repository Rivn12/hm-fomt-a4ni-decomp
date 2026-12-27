#include "farmer.h"

/* 0x0800EF6C..0x0800EF74 (8B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 ToolStat_GetLevel(const ToolStat *t)
{
    return t->level;
}

/* 0x0800EF74..0x0800EF88 (20B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 ToolStat_HasPendingUpgrade(const ToolStat *t)
{
    return t->upgrade != t->level;
}

/* 0x0800EF88..0x0800EFB4 (44B) — 100% matching agbcc -O2 -mthumb-interwork */
void ToolStat_AddExp(ToolStat *t, u32 delta)
{
    u32 sum = t->exp + delta;
    u32 limit = 0xFFFF;
    const u32 *a = &sum;
    const u32 *b = &limit;
    const u32 *res = a;
    if (*a > *b)
        res = b;
    t->exp = *res;
}

/* 0x0800EFB4..0x0800EFD8 (36B) — 100% matching agbcc -O2 -mthumb-interwork */
void ToolStat_SetUpgradeLevel(ToolStat *t, u32 lvl)
{
    if (t->level != lvl)
        t->upgrade = lvl;
}

/* 0x0800EFD8..0x0800EFEC (20B) — 100% matching agbcc -O2 -mthumb-interwork */
void ToolStat_ApplyUpgrade(ToolStat *t)
{
    t->level = t->upgrade;
}
