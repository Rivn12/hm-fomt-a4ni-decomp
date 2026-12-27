#include "animals.h"

extern void func_0809B828(void *s, const void *a1, u32 a2, u32 a3, u32 a4);
extern void func_0809B870(void *s);
extern u32 func_0809B4F4(const void *s);
extern u32 func_0809B220(const void *s);

/* 0x0809BE94..0x0809BEBC */
SheepObj *Sheep_Ctor(SheepObj *s, const void *a1, u32 a2, u32 a3, u32 a4)
{
    func_0809B828(s, a1, a2, a3, a4);
    s->days_until_wool = 0;
    return s;
}

/* 0x0809BEBC..0x0809BEDC */
SheepObj *Sheep_CtorDefault(SheepObj *s)
{
    func_0809B870(s);
    s->days_until_wool = 0;
    return s;
}

/* 0x0809BEDC..0x0809BF00 */
u32 Sheep_GetGrowthStage(const SheepObj *s)
{
    u32 fed = func_0809B4F4(s);
    u32 age = func_0809B220(s);
    if (fed <= 13 && age <= 19)
        return 0;
    return 1;
}
