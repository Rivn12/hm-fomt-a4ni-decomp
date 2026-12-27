#include "animals.h"

extern u8 func_0809B50C(const void *a);
extern void func_0809B65C(void *a);
extern void func_0809B674(void *a, const void *cfg);
extern u8 func_0809B8B0(const void *a);

static inline u32 BarnAnimal_IsPregnant(const BarnAnimal *a) { return a->is_pregnant; }

/* 0x0809B8BC..0x0809B8D4 */
u32 BarnAnimal_GetDaysPregnant(const BarnAnimal *a)
{
    u32 res;
    if (BarnAnimal_IsPregnant(a))
        res = a->days_pregnant;
    else
        res = 0;
    return res;
}

/* 0x0809B8D4..0x0809B8F0 */
u32 BarnAnimal_GetDaysPregnantHealthy(const BarnAnimal *a)
{
    u32 res;
    if (BarnAnimal_IsPregnant(a))
        res = a->days_pregnant_healthy;
    else
        res = 0;
    return res;
}

/* 0x0809B8F0..0x0809B8FC */
void BarnAnimal_SetFed(BarnAnimal *a)
{
    func_0809B65C(a);
}

/* 0x0809B8FC..0x0809B91C */
void BarnAnimal_StartPregnancy(BarnAnimal *a)
{
    a->is_pregnant = 1;
    a->days_pregnant = 0;
    a->days_pregnant_healthy = 0;
}

/* 0x0809B91C..0x0809B940 */
void BarnAnimal_EndPregnancy(BarnAnimal *a)
{
    a->is_pregnant = 0;
    a->days_pregnant = 0;
    a->days_pregnant_healthy = 0;
}

/* 0x0809B940..0x0809B94C */
void BarnAnimal_SetLocation0(BarnAnimal *a, const u32 *pos)
{
    a->location_data0 = pos[0];
    a->location_type = 0;
}

/* 0x0809B94C..0x0809B958 */
void BarnAnimal_SetLocation1(BarnAnimal *a, const u32 *pos)
{
    a->location_data0 = pos[0];
    a->location_type = 1;
}

/* 0x0809B958..0x0809B968 */
void BarnAnimal_SetLocation2(BarnAnimal *a, const u32 *pos)
{
    u32 d1 = pos[1];
    u32 d0 = pos[0];
    a->location_data0 = d0;
    a->location_data1 = d1;
    a->location_type = 2;
}

/* 0x0809B968..0x0809B970 */
void BarnAnimal_SetLocation3(BarnAnimal *a)
{
    a->location_type = 3;
}

/* 0x0809B970..0x0809B9D4 */
void BarnAnimal_DayUpdate(BarnAnimal *a, const void *cfg)
{
    func_0809B674(a, cfg);
    if (func_0809B8B0(a))
    {
        u32 d = a->days_pregnant;
        if (d <= 30)
            a->days_pregnant = d + 1;
        if (!func_0809B50C(a))
        {
            u32 h = a->days_pregnant_healthy;
            if (h <= 30)
                a->days_pregnant_healthy = h + 1;
        }
    }
}
