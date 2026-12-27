#include "animals.h"

extern void func_0809B828(void *c, const void *a1, u32 a2, u32 a3, u32 a4);
extern void func_0809B870(void *c);
extern u32 func_0809B4F4(const void *c);
extern u32 func_0809B220(const void *c);
extern u8 func_0809B8B0(const void *c);
extern u8 func_0809B504(const void *c);
extern u8 func_0809B50C(const void *c);
extern u32 func_0809B538(const void *c);
extern void func_0809B970(void *c, const void *cfg);
extern int rand(void);
extern const u8 g_08103680[];

/* 0x0809BD48..0x0809BD70 */
CowObj *Cow_Ctor(CowObj *c, const void *a1, u32 a2, u32 a3, u32 a4)
{
    func_0809B828(c, a1, a2, a3, a4);
    c->milked_today = 0;
    return c;
}

/* 0x0809BD70..0x0809BD90 */
CowObj *Cow_CtorDefault(CowObj *c)
{
    func_0809B870(c);
    c->milked_today = 0;
    return c;
}

/* 0x0809BD90..0x0809BDC0 */
u32 Cow_GetGrowthStage(const CowObj *c)
{
    u32 fed = func_0809B4F4(c);
    u32 age = func_0809B220(c);
    if (fed <= 13 && age <= 19)
        return 0;
    if (fed <= 20 && age <= 33)
        return 1;
    return 2;
}

static inline u32 Cow_IsMilked(const CowObj *c) { return c->milked_today; }

/* 0x0809BDC0..0x0809BE08 */
u32 Cow_CanBeMilked(const CowObj *c)
{
    u32 res = 0;
    if (!Cow_IsMilked(c) &&
        !func_0809B8B0(c) &&
        !func_0809B50C(c) &&
        !func_0809B504(c) &&
        Cow_GetGrowthStage(c) == 2)
        res = 1;
    return res;
}

/* 0x0809BE08..0x0809BE38 */
u32 Cow_CanBeMadePregnant(const CowObj *c)
{
    u32 res = 0;
    if (!func_0809B8B0(c) &&
        !func_0809B50C(c) &&
        Cow_GetGrowthStage(c) == 2)
        res = 1;
    return res;
}

/* 0x0809BE38..0x0809BE44 */
u32 Cow_IsMilkedToday(const CowObj *c)
{
    return c->milked_today;
}

/* 0x0809BE44..0x0809BE74 */
u32 Cow_ConsumeProduct(CowObj *c)
{
    u32 grade;
    c->milked_today = 1;
    grade = func_0809B538(c);
    if (grade == 4)
        return (rand() % 255 != 0) ? 4 : 5;
    return grade;
}

/* 0x0809BE74..0x0809BE94 */
void Cow_DayUpdate(CowObj *c)
{
    func_0809B970(c, g_08103680);
    c->milked_today = 0;
}
