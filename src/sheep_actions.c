#include "animals.h"

extern u8 func_0809B8B0(const void *s);
extern u8 func_0809B50C(const void *s);
extern u32 func_0809B538(const void *s);
extern void func_0809B970(void *s, const void *cfg);
extern u32 func_0809BEDC(const SheepObj *s);
extern u8 func_0809BF00(const SheepObj *s);
extern int rand(void);
extern const u8 g_081036A0[];

/* 0x0809BF18..0x0809BF48 */
u32 Sheep_CanBeSheared(const SheepObj *s)
{
    u32 res = 0;
    if (!func_0809B8B0(s) &&
        func_0809BEDC(s) == 1 &&
        !func_0809BF00(s))
        res = 1;
    return res;
}

/* 0x0809BF48..0x0809BF84 */
u32 Sheep_CanBeMadePregnant(const SheepObj *s)
{
    u32 res = 0;
    if (!func_0809B8B0(s) &&
        !func_0809B50C(s) &&
        func_0809BEDC(s) == 1 &&
        !func_0809BF00(s))
        res = 1;
    return res;
}

/* 0x0809BF84..0x0809BFB4 */
u32 Sheep_ConsumeProduct(SheepObj *s)
{
    u32 grade;
    s->days_until_wool = 7;
    grade = func_0809B538(s);
    if (grade == 4)
        return (rand() % 255 != 0) ? 4 : 5;
    return grade;
}

/* 0x0809BFB4..0x0809BFE8 */
void Sheep_DayUpdate(SheepObj *s)
{
    func_0809B970(s, g_081036A0);
    if (s->days_until_wool != 0)
        s->days_until_wool--;
}
