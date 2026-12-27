/*
 * Example shiftable C mod for Harvest Moon: Friends of Mineral Town (A4NI).
 *
 * Demonstrates overriding a ROM function (`Cow_DayUpdate`, originally 32 bytes at
 * 0x0809BE74) with a larger C implementation placed automatically in the 512 KB
 * free ROM tail (0x08780000+) via `make mod-build`.
 *
 * Behavior (proof-of-concept realism hook):
 *   - Runs standard BarnAnimal_DayUpdate + clears milked_today.
 *   - Uses a static const lookup table in free ROM (proving arbitrary data/code
 *     expansion works without size constraints).
 */

#include "animals.h"

extern void BarnAnimal_DayUpdate(BarnAnimal *a, const void *cfg);
extern void Animal_AddAffection(Animal *a, s32 delta);
extern const u8 g_08103680[];

/* Extra const table placed in free ROM tail (0x08780000+) */
static const s8 sCowCareBonusByAgeBucket[4] = { 0, 0, 0, 0 };

static u32 GetAgeBucket(u32 age)
{
    if (age < 14)
        return 0;
    if (age < 30)
        return 1;
    if (age < 90)
        return 2;
    return 3;
}

void hook_Cow_DayUpdate(CowObj *c)
{
    s32 bonus;

    BarnAnimal_DayUpdate(&c->base, g_08103680);
    c->milked_today = 0;

    bonus = sCowCareBonusByAgeBucket[GetAgeBucket(c->base.base.base.age)];
    if (bonus != 0)
        Animal_AddAffection(&c->base.base.base, bonus);
}
