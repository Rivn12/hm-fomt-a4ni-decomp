#include "farmer.h"

/* 0x0800E924..0x0800E934 (16B) — 100% matching agbcc -O2 -mthumb-interwork */
FarmerLoc *Farmer_GetLocation(FarmerLoc *out, const Farmer *f)
{
    *out = f->loc;
    return out;
}

/* 0x0800E934..0x0800E940 (12B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Farmer_GetFlag5(const Farmer *f)
{
    return f->flag5;
}

/* 0x0800E940..0x0800E94C (12B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Farmer_GetFlag6(const Farmer *f)
{
    return f->flag6;
}

/* 0x0800E94C..0x0800E958 (12B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Farmer_GetWater(const Farmer *f)
{
    return f->water;
}

/* 0x0800E958..0x0800E970 (24B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Farmer_GetGold(const Farmer *f)
{
    return f->gold;
}

/* 0x0800E970..0x0800E97C (12B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Farmer_GetField4C_0(const Farmer *f)
{
    return f->f4c_0;
}

/* 0x0800E97C..0x0800E988 (12B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Farmer_GetField4C_1(const Farmer *f)
{
    return f->f4c_1;
}

/* 0x0800E988..0x0800E9A0 (24B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Farmer_GetMedals(const Farmer *f)
{
    return f->medals;
}

/* 0x0800E9A0..0x0800E9A8 (8B) — 100% matching agbcc -O2 -mthumb-interwork */
u32 Farmer_GetOutfit(const Farmer *f)
{
    return f->outfit;
}
