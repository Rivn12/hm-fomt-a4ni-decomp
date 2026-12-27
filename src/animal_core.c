#include "animals.h"

static inline u32 Animal_IsBrushed(const Animal *a) { return a->brushed; }
static inline u32 Animal_IsTalkedTo(const Animal *a) { return a->talked_to; }

/* 0x0809B278..0x0809B290 */
void Animal_SetBrushed(Animal *a)
{
    if (!Animal_IsBrushed(a))
        a->brushed = 1;
}

/* 0x0809B290..0x0809B2A8 */
void Animal_SetTalkedTo(Animal *a)
{
    if (!Animal_IsTalkedTo(a))
        a->talked_to = 1;
}

/* 0x0809B2A8..0x0809B2DC */
void Animal_AddAffection(Animal *a, s32 delta)
{
    s32 val = a->affection + delta;
    if (val < 0)
        val = 0;
    else if ((u32)val > 250)
        val = 250;
    a->affection = val;
}

/* 0x0809B2DC..0x0809B2E8 */
void Animal_SubtractAffection(Animal *a, s32 delta)
{
    Animal_AddAffection(a, -delta);
}

/* 0x0809B2E8..0x0809B32C */
void Animal_DayUpdate(Animal *a)
{
    if (a->age <= 1022u)
        a->age++;
    a->brushed = 0;
    a->talked_to = 0;
}
