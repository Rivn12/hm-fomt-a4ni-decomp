#include "farmer.h"

/* 0x0800ED14..0x0800ED20 (12B) — 100% matching agbcc -O2 -mthumb-interwork */
void Farmer_SetFlag5(Farmer *f)
{
    f->flag5 = 1;
}

/* 0x0800ED20..0x0800ED2C (12B) — 100% matching agbcc -O2 -mthumb-interwork */
void Farmer_SetFlag6(Farmer *f)
{
    f->flag6 = 1;
}

/* 0x0800ED2C..0x0800ED3C (16B) — 100% matching agbcc -O2 -mthumb-interwork */
void Farmer_ClearFlag6(Farmer *f)
{
    f->flag6 = 0;
}

/* 0x0800ED3C..0x0800ED54 (24B) — 100% matching agbcc -O2 -mthumb-interwork */
void Farmer_SetWater(Farmer *f, u32 amount)
{
    f->water = amount;
}
