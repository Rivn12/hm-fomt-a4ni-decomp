#ifndef GUARD_ANIMALS_H
#define GUARD_ANIMALS_H

#include "types.h"

/*
 * Complete Animal / Livestock / BarnAnimal / Chicken / Cow / Sheep hierarchy.
 * Verified 100% byte-identical against baserom_a4ni.gba (A4NI).
 */

typedef struct Animal {
    u8 name[24];          /* +0x00..+0x17 */
    u32 age       : 10;   /* +0x18 bits 0..9 (max 1022) */
    u32 pad10     : 1;    /* +0x18 bit 10 */
    u32 brushed   : 1;    /* +0x18 bit 11 */
    u32 talked_to : 1;    /* +0x18 bit 12 */
    u32 affection : 8;    /* +0x18 bits 13..20 (0..250) */
    u32 pad21     : 11;   /* +0x18 bits 21..31 */
} Animal;                 /* sizeof = 0x1C (28 B) */

typedef struct LivestockBase {
    Animal base;          /* +0x00..+0x1B */
    u8 livestock_data[8]; /* +0x1C..+0x23 */
} LivestockBase;          /* sizeof = 0x24 (36 B) */

typedef struct BarnAnimal {
    LivestockBase base;            /* +0x00..+0x23 */
    u16 is_pregnant           : 1; /* +0x24 bit 0 */
    u16 days_pregnant         : 5; /* +0x24 bits 1..5 */
    u16 days_pregnant_healthy : 5; /* +0x24 bits 6..10 */
    u16 pad24                 : 5;
    u16 pad26;
    u32 location_type;             /* +0x28 */
    u32 location_data0;            /* +0x2C */
    u32 location_data1;            /* +0x30 */
} BarnAnimal;                      /* sizeof = 0x34 (52 B) */

typedef struct ChickenObj {
    LivestockBase base;   /* +0x00..+0x23 */
    u32 loc_type;         /* +0x24 */
    u16 loc_data_lo;      /* +0x28 */
    u8  loc_data_hi;      /* +0x2A */
    u8  pad2B;
} ChickenObj;             /* sizeof = 0x2C (44 B) */

typedef struct CowObj {
    BarnAnimal base;      /* +0x00..+0x33 */
    u8 milked_today : 1;  /* +0x34 bit 0 */
    u8 pad34        : 7;
    u8 pad35[3];
} CowObj;                 /* sizeof = 0x38 (56 B) */

typedef struct SheepObj {
    BarnAnimal base;      /* +0x00..+0x33 */
    u8 days_until_wool : 3; /* +0x34 bits 0..2 (0=full wool, 1..7=sheared) */
    u8 pad34           : 5;
    u8 pad35[3];
} SheepObj;               /* sizeof = 0x38 (56 B) */

/* Animal (0x0809B278..0x0809B32C) */
void Animal_SetBrushed(Animal *a);
void Animal_SetTalkedTo(Animal *a);
void Animal_AddAffection(Animal *a, s32 delta);
void Animal_SubtractAffection(Animal *a, s32 delta);
void Animal_DayUpdate(Animal *a);

/* BarnAnimal (0x0809B8BC..0x0809B9D4) */
u32 BarnAnimal_GetDaysPregnant(const BarnAnimal *a);
u32 BarnAnimal_GetDaysPregnantHealthy(const BarnAnimal *a);
void BarnAnimal_SetFed(BarnAnimal *a);
void BarnAnimal_StartPregnancy(BarnAnimal *a);
void BarnAnimal_EndPregnancy(BarnAnimal *a);
void BarnAnimal_SetLocation0(BarnAnimal *a, const u32 *pos);
void BarnAnimal_SetLocation1(BarnAnimal *a, const u32 *pos);
void BarnAnimal_SetLocation2(BarnAnimal *a, const u32 *pos);
void BarnAnimal_SetLocation3(BarnAnimal *a);
void BarnAnimal_DayUpdate(BarnAnimal *a, const void *cfg);

/* Chicken (0x0809BC64..0x0809BD48) */
ChickenObj *Chicken_Ctor(ChickenObj *c, const void *a1, u32 a2, u32 a3, u32 a4);
ChickenObj *Chicken_CtorDefault(ChickenObj *c);
u32 Chicken_GetGrowthStage(const ChickenObj *c);
u32 Chicken_CanLayEgg(const ChickenObj *c);
void Chicken_SetFed(ChickenObj *c);
u32 Chicken_ConsumeProduct(ChickenObj *c);
void Chicken_SetLocation0(ChickenObj *c, const u32 *pos);
void Chicken_SetLocation1(ChickenObj *c, const u32 *pos);
void Chicken_DayUpdate(ChickenObj *c);

/* Cow (0x0809BD48..0x0809BE94) */
CowObj *Cow_Ctor(CowObj *c, const void *a1, u32 a2, u32 a3, u32 a4);
CowObj *Cow_CtorDefault(CowObj *c);
u32 Cow_GetGrowthStage(const CowObj *c);
u32 Cow_CanBeMilked(const CowObj *c);
u32 Cow_CanBeMadePregnant(const CowObj *c);
u32 Cow_IsMilkedToday(const CowObj *c);
u32 Cow_ConsumeProduct(CowObj *c);
void Cow_DayUpdate(CowObj *c);

/* Sheep (0x0809BE94..0x0809BFE8) */
SheepObj *Sheep_Ctor(SheepObj *s, const void *a1, u32 a2, u32 a3, u32 a4);
SheepObj *Sheep_CtorDefault(SheepObj *s);
u32 Sheep_GetGrowthStage(const SheepObj *s);
u8 Sheep_IsSheared(const SheepObj *s);
u32 Sheep_CanBeSheared(const SheepObj *s);
u32 Sheep_CanBeMadePregnant(const SheepObj *s);
u32 Sheep_ConsumeProduct(SheepObj *s);
void Sheep_DayUpdate(SheepObj *s);

typedef struct Pet {
    Animal base;          /* +0x00..+0x1B */
    u8 adequacy;          /* +0x1C (0..250) */
    u8 played_today : 1;  /* +0x1D bit 0 */
    u8 held_today   : 1;  /* +0x1D bit 1 */
    u8 pad1D        : 6;
    u8 pad1E[2];
} Pet;                    /* sizeof = 0x20 (32 B) */

typedef struct DogObj {
    Pet base;             /* +0x00..+0x1F */
    u32 location_type;    /* +0x20 */
    u32 location_data0;   /* +0x24 */
    u32 location_data1;   /* +0x28 */
    u8 unk2C;             /* +0x2C */
    u8 unk2D_lo     : 2;  /* +0x2D bits 0..1 */
    u8 tricks_today : 3;  /* +0x2D bits 2..4 (0x1C) */
    u8 unk2D_hi     : 3;  /* +0x2D bits 5..7 */
    u8 pad2E[2];
} DogObj;

/* Pet (0x0809B32C..0x0809B454) */
Pet *Pet_Ctor(Pet *p, const void *a1, u32 a2, u32 a3);
Pet *Pet_CtorDefault(Pet *p);
u32 Pet_GetAdequacy(const Pet *p);
u32 Pet_WasPlayedToday(const Pet *p);
u32 Pet_WasHeldToday(const Pet *p);
void Pet_AddAdequacy(Pet *p, s32 delta);
void Pet_SubtractAdequacy(Pet *p, s32 delta);
void Pet_SetPlayedToday(Pet *p);
void Pet_SetHeldToday(Pet *p);
void Pet_DayUpdate(Pet *p, u8 interacted);

/* Dog (0x0809BB34..0x0809BBD0) */
u32 Dog_GetGrowthStage(const DogObj *d);
void Dog_SetLocation0(DogObj *d, const u32 *pos);
void Dog_SetLocation1(DogObj *d, const u32 *pos);
void Dog_SetLocation2(DogObj *d, const u32 *pos);
void Dog_SetLocation3(DogObj *d, const u32 *pos);
void Dog_SetLocation4(DogObj *d, const u32 *pos);
void Dog_SetLocation5(DogObj *d, const u32 *pos);
void Dog_SetLocation6(DogObj *d, const u32 *pos);
void Dog_DayUpdate(DogObj *d);

#endif /* GUARD_ANIMALS_H */
