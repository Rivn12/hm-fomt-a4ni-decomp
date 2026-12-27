#include "animals.h"

extern void func_0809B454(void *c, const void *a1, u32 a2, u32 a3, u32 a4);
extern void func_0809B4A4(void *c);
extern u32 func_0809B220(const void *c);
extern u8 func_0809B504(const void *c);
extern u8 func_0809B50C(const void *c);
extern u32 func_0809B538(const void *c);
extern void func_0809B65C(void *c);
extern void func_0809B674(void *c, const void *cfg);
extern int rand(void);
extern const u8 g_08103660[];

/* 0x0809BC64..0x0809BC8C */
ChickenObj *Chicken_Ctor(ChickenObj *c, const void *a1, u32 a2, u32 a3, u32 a4)
{
    func_0809B454(c, a1, a2, a3, a4);
    c->loc_type = 0;
    c->loc_data_lo = 0;
    c->loc_data_hi = 0;
    return c;
}

/* 0x0809BC8C..0x0809BCAC */
ChickenObj *Chicken_CtorDefault(ChickenObj *c)
{
    func_0809B4A4(c);
    c->loc_type = 0;
    c->loc_data_lo = 0;
    c->loc_data_hi = 0;
    return c;
}

/* 0x0809BCAC..0x0809BCC0 */
u32 Chicken_GetGrowthStage(const ChickenObj *c)
{
    if (func_0809B220(c) <= 6)
        return 0;
    return 1;
}

/* 0x0809BCC0..0x0809BCF0 */
u32 Chicken_CanLayEgg(const ChickenObj *c)
{
    u32 res = 0;
    if (Chicken_GetGrowthStage(c) == 1 &&
        !func_0809B50C(c) &&
        !func_0809B504(c))
        res = 1;
    return res;
}

/* 0x0809BCF0..0x0809BCFC */
void Chicken_SetFed(ChickenObj *c)
{
    func_0809B65C(c);
}

/* 0x0809BCFC..0x0809BD20 */
u32 Chicken_ConsumeProduct(ChickenObj *c)
{
    u32 grade = func_0809B538(c);
    if (grade == 4)
        return (rand() % 255 != 0) ? 4 : 5;
    return grade;
}

/* 0x0809BD20..0x0809BD2C */
void Chicken_SetLocation0(ChickenObj *c, const u32 *pos)
{
    *(u32 *)&c->loc_data_lo = pos[0];
    c->loc_type = 0;
}

/* 0x0809BD2C..0x0809BD38 */
void Chicken_SetLocation1(ChickenObj *c, const u32 *pos)
{
    *(u32 *)&c->loc_data_lo = pos[0];
    c->loc_type = 1;
}

/* 0x0809BD38..0x0809BD48 */
void Chicken_DayUpdate(ChickenObj *c)
{
    func_0809B674(c, g_08103660);
}
