#include "animals.h"

extern u32 func_0809B220(const void *d);
extern void func_0809B3C8(void *d, u8 interacted);

/* 0x0809BB34..0x0809BB48 */
u32 Dog_GetGrowthStage(const DogObj *d)
{
    u32 age = func_0809B220(d);
    u32 res = 0;
    if (age > 59)
        res = 1;
    return res;
}

/* 0x0809BB48..0x0809BB54 */
void Dog_SetLocation0(DogObj *d, const u32 *pos)
{
    d->location_data0 = pos[0];
    d->location_type = 0;
}

/* 0x0809BB54..0x0809BB64 */
void Dog_SetLocation1(DogObj *d, const u32 *pos)
{
    u32 d1 = pos[1];
    u32 d0 = pos[0];
    d->location_data0 = d0;
    d->location_data1 = d1;
    d->location_type = 1;
}

/* 0x0809BB64..0x0809BB70 */
void Dog_SetLocation2(DogObj *d, const u32 *pos)
{
    d->location_data0 = pos[0];
    d->location_type = 2;
}

/* 0x0809BB70..0x0809BB80 */
void Dog_SetLocation3(DogObj *d, const u32 *pos)
{
    u32 d1 = pos[1];
    u32 d0 = pos[0];
    d->location_data0 = d0;
    d->location_data1 = d1;
    d->location_type = 3;
}

/* 0x0809BB80..0x0809BB8C */
void Dog_SetLocation4(DogObj *d, const u32 *pos)
{
    d->location_data0 = pos[0];
    d->location_type = 4;
}

/* 0x0809BB8C..0x0809BB9C */
void Dog_SetLocation5(DogObj *d, const u32 *pos)
{
    u32 d1 = pos[1];
    u32 d0 = pos[0];
    d->location_data0 = d0;
    d->location_data1 = d1;
    d->location_type = 5;
}

/* 0x0809BB9C..0x0809BBA8 */
void Dog_SetLocation6(DogObj *d, const u32 *pos)
{
    d->location_data0 = pos[0];
    d->location_type = 6;
}

/* 0x0809BBA8..0x0809BBD0 */
void Dog_DayUpdate(DogObj *d)
{
    func_0809B3C8(d, d->tricks_today != 0);
    d->tricks_today = 0;
}
