#include "animals.h"

extern void func_0809B12C(void *p, const void *a1, u32 a2, u32 a3);
extern void func_0809B1A4(void *p);
extern u8 func_0809B230(const void *p);
extern u8 func_0809B238(const void *p);
extern void func_0809B2A8(void *p, s32 delta);
extern void func_0809B2DC(void *p, s32 delta);
extern void func_0809B2E8(void *p);
extern int rand(void);

/* 0x0809B32C..0x0809B350 */
Pet *Pet_Ctor(Pet *p, const void *a1, u32 a2, u32 a3)
{
    func_0809B12C(p, a1, a2, a3);
    p->adequacy = 0;
    p->played_today = 0;
    p->held_today = 0;
    return p;
}

/* 0x0809B350..0x0809B374 */
Pet *Pet_CtorDefault(Pet *p)
{
    func_0809B1A4(p);
    p->adequacy = 0;
    p->played_today = 0;
    p->held_today = 0;
    return p;
}

/* 0x0809B374..0x0809B378 */
u32 Pet_GetAdequacy(const Pet *p)
{
    return p->adequacy;
}

/* 0x0809B378..0x0809B380 */
u32 Pet_WasPlayedToday(const Pet *p)
{
    return p->played_today;
}

/* 0x0809B380..0x0809B388 */
u32 Pet_WasHeldToday(const Pet *p)
{
    return p->held_today;
}

/* 0x0809B388..0x0809B3A4 */
void Pet_AddAdequacy(Pet *p, s32 delta)
{
    s32 val = p->adequacy + delta;
    if (val < 0)
        val = 0;
    else if ((u32)val > 250)
        val = 250;
    p->adequacy = val;
}

/* 0x0809B3A4..0x0809B3B0 */
void Pet_SubtractAdequacy(Pet *p, s32 delta)
{
    Pet_AddAdequacy(p, -delta);
}

/* 0x0809B3B0..0x0809B3BC */
void Pet_SetPlayedToday(Pet *p)
{
    p->played_today = 1;
}

/* 0x0809B3BC..0x0809B3C8 */
void Pet_SetHeldToday(Pet *p)
{
    p->held_today = 1;
}

static inline u32 Pet_PlayedFlag(const Pet *p) { return p->played_today; }
static inline u32 Pet_HeldFlag(const Pet *p) { return p->held_today; }

/* 0x0809B3C8..0x0809B454 */
void Pet_DayUpdate(Pet *p, u8 interacted)
{
    u8 brushed = func_0809B230(p);
    u8 talked = func_0809B238(p);

    func_0809B2E8(p);
    if (!interacted && !brushed && !talked && !Pet_PlayedFlag(p) && !Pet_HeldFlag(p))
    {
        if (rand() % 100 <= 29)
            func_0809B2DC(p, 1);
    }
    if (Pet_PlayedFlag(p))
    {
        Pet_AddAdequacy(p, 1);
        p->played_today = 0;
    }
    if (Pet_HeldFlag(p))
    {
        func_0809B2A8(p, 1);
        p->held_today = 0;
    }
}
