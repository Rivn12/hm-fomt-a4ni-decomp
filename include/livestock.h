#ifndef DECOMP_A4NI_LIVESTOCK_H
#define DECOMP_A4NI_LIVESTOCK_H

#include "types.h"

/*
 * Verified exact A4NI Coop & Barn structures
 * (matches baserom_a4ni.gba 100% byte-for-byte with pret/agbcc -O2 -mthumb-interwork).
 */

typedef struct Pos16 {
    s16 x;
    s16 y;
} Pos16;

typedef struct Chicken44 {
    u8 base[36];
    u32 extra0;
    u32 extra1;
} Chicken44;

typedef struct EggSlot {
    u16 map : 10;
    u16 x_lo : 6;
    u8  rest[4];
    u8  grade_byte;
    u8  pad2;
} __attribute__((aligned(4))) EggSlot;

/*
 * CoopSlot header byte (offset +0x00):
 *   bit 0: occupied (1 = Chicken present in this slot)
 */
typedef struct CoopSlot {
    u8 flags;
    u8 pad[3];
    u8 chicken[44];
} CoopSlot;

/*
 * CoopIncubator header word (offset +0x00):
 *   bits 0..1: days_left (0..3; Incubator_PlaceEgg sets 3 days)
 *   bit  2   : has_egg   (1 = egg currently incubating)
 */
typedef struct CoopIncubator {
    union {
        u32 word;
        u8  byte0;
        struct {
            u32 days_left : 2;
            u32 has_egg   : 1;
            u32 pad       : 29;
        } bf;
    } u;
} CoopIncubator;

/*
 * Coop struct (0x1E0 = 480 bytes):
 *   +0x00 bit 0       : upgraded (cap = min(8, 4 + upgraded*4))
 *   +0x00 bits 1..10  : feed / stored bushels (0..999)
 *   +0x01 bit 3       : has_mill (watermill built)
 *   +0x01..02 bits 12..19 : feed_mask (8 feed boxes)
 *   +0x02 bit 4       : has_unk (featured/special chicken present)
 *   +0x02 bits 5..7   : unk_ent (featured chicken slot index)
 *   +0x03..04 bits 0..9   : best_age (10-bit record age)
 *   +0x08..0x17       : best_name (record chicken name, max 12 chars + NUL)
 *   +0x18..0x197      : slots[8] (48B each)
 *   +0x198..0x1D7     : eggs[8]  (8B each)
 *   +0x1D8..0x1DF     : incubators[2] (4B each)
 */
typedef struct Coop {
    union {
        u32 word;
        u16 half0;
        u8  bytes[8];
        struct {
            u8 upgraded : 1;
            u8 pad0     : 7;
        } b0;
        struct {
            u16 upgraded : 1;
            u16 feed     : 10;
            u16 has_mill : 1;
            u16 pad1     : 4;
        } h0;
        struct {
            u32 upgraded    : 1;
            u32 feed        : 10;
            u32 has_mill    : 1;
            u32 feed_mask   : 8;
            u32 has_unk     : 1;
            u32 unk_ent     : 3;
            u32 best_age_lo : 8;
        } w0;
        struct {
            u32 pad_lo   : 24;
            u32 best_age : 10;
        } __attribute__((packed)) age_bf;
    } hdr;
    char best_name[16];
    CoopSlot slots[8];
    EggSlot eggs[8];
    CoopIncubator incubators[2];
} Coop;

/*
 * BarnSlot header byte (offset +0x00):
 *   bit 0: occupied (1 = animal present in this stall)
 *   bit 1: is_cow   (1 = Cow, 0 = Sheep)
 *   bits 2..31: currently unused padding!
 */
typedef struct BarnSlot {
    u8 flags;
    u8 pad[3];
    u8 animal[56]; /* Offset +0x04: embedded Cow or Sheep instance (0x3C = 60B total) */
} BarnSlot;

/*
 * Barn struct (0x3EC = 1004 bytes):
 *   +0x00 bit 0        : upgraded (cap = min(16, 8 + upgraded*8); preg_cap = upgraded + 1)
 *   +0x00 bits 1..10   : feed / stored fodder (0..999)
 *   +0x01 bit 3        : has_cheese_maker
 *   +0x01 bit 4        : has_yarn_maker
 *   +0x01..03 bits 13..28 : feed_mask (16 feed boxes)
 *   +0x03 bits 5..6    : preg_feed_mask (2 pregnancy stall feed boxes)
 *   +0x03 bit 7        : has_unk (featured barn animal present)
 *   +0x04 bits 0..3    : unk_ent (featured barn animal stall index)
 *   +0x04 bits 4..13   : best_cow_age (10-bit record age)
 *   +0x04 bits 14..23  : best_sheep_age (10-bit record age)
 *   +0x07..0x08        : preg_stall_link[2] (s8 stall index, -1 = empty)
 *   +0x0C..0x1B        : best_cow_name[16]
 *   +0x1C..0x2B        : best_sheep_name[16]
 *   +0x2C..0x3EB       : slots[16] (60B each)
 */
typedef struct Barn {
    union {
        u32 word;
        u16 half0;
        u8  bytes[4];
        struct {
            u8 upgraded : 1;
            u8 pad0     : 7;
        } b0;
        struct {
            u16 upgraded : 1;
            u16 feed     : 10;
            u16 pad1     : 5;
        } h0;
        struct {
            u32 upgraded       : 1;
            u32 feed           : 10;
            u32 makers         : 2;
            u32 feed_mask      : 16;
            u32 preg_feed_mask : 2;
            u32 has_unk        : 1;
        } w0;
    } hdr0;
    union {
        u32 word;
        u16 half0;
        u8  bytes[8];
        struct {
            u16 unk_ent      : 4;
            u16 best_cow_age : 10;
            u16 pad0         : 2;
        } h0;
        struct {
            u32 unk_ent        : 4;
            u32 best_cow_age   : 10;
            u32 best_sheep_age : 10;
            u32 pad1           : 8;
        } w0;
    } hdr1;
    char best_cow_name[16];
    char best_sheep_name[16];
    BarnSlot slots[16];
} Barn;

typedef struct BarnAnimalBase {
    u8 livestock[36];
    u32 f0 : 1;
    u32 f1 : 5;
    u32 f2 : 5;
    u32 pad36 : 21;
    u32 w40;
    struct {
        u32 a;
        u32 b;
    } s44;
} BarnAnimalBase;

typedef struct Sheep {
    BarnAnimalBase base;
    u32 wool_days : 3;
    u32 pad52 : 29;
} Sheep;

typedef struct Cow {
    BarnAnimalBase base;
    u32 milked : 1;
    u32 pad52 : 31;
} Cow;

/* Coop core accessors & mutators */
Pos16 *Coop_GetSpawnPos(Pos16 *out);
u32 Coop_GetUpgradeLevel(const Coop *coop);
u32 Coop_GetStoredBushels(const Coop *coop);
u32 Coop_GetCapacity(const Coop *coop);
u32 Coop_HasBushelForEnt(const Coop *coop, u32 idx);
u32 Coop_HasMill(const Coop *coop);
s32 Coop_GetNextFreeEnt(const Coop *coop, u32 idx);
const EggSlot *Coop_GetEgg(const Coop *coop, u32 idx);
s32 Coop_GetUnkEnt(const Coop *coop);
Pos16 *Coop_GetFeedBoxPos(Pos16 *out, const Coop *coop, u32 idx);
Pos16 *Coop_GetIncubatorPos(Pos16 *out, const Coop *coop, u32 idx);
u32 Coop_GetBestAge(const Coop *coop);
const char *Coop_GetBestName(const Coop *coop);
void Coop_Upgrade(Coop *coop);
void Coop_AddStoredBushels(Coop *coop, u32 amount);
void Coop_SubtractStoredBushels(Coop *coop, u32 amount);
void Coop_SetEntBushel(Coop *coop, u32 idx);
void Coop_ClearEntBushel(Coop *coop, u32 idx);
void Coop_BuildMill(Coop *coop);
s32 Coop_InsertChicken(Coop *coop, const void *chk);
void Coop_RemoveAndRememberUnk(Coop *coop, u32 idx);
void Coop_SetUnkEnt(Coop *coop, u32 idx);
void Coop_ClearUnkEnt(Coop *coop);

/* CoopSlot accessors (0x0800CCAC..0x0800CD20) */
u32 CoopSlot_IsEmpty(const CoopSlot *slot);
void *CoopSlot_GetChicken(CoopSlot *slot);
const void *CoopSlot_GetChickenConst(const CoopSlot *slot);
u32 CoopSlot_Insert(CoopSlot *slot, const Chicken44 *src);

/* CoopIncubator lifecycle (0x0800CD38..0x0800CDBC) */
u32  Incubator_HasEgg(const CoopIncubator *inc);
u32  Incubator_GetDaysLeft(const CoopIncubator *inc);
u32  Incubator_IsReadyToHatch(const CoopIncubator *inc);
void Incubator_PlaceEgg(CoopIncubator *inc);
void Incubator_DayTick(CoopIncubator *inc);
void Incubator_Clear(CoopIncubator *inc);

/* Barn accessors & mutators */
Pos16 *Barn_GetSpawnPos(Pos16 *out);
u32 Barn_GetUpgradeLevel(const Barn *barn);
u32 Barn_GetStoredBushels(const Barn *barn);
u32 Barn_GetCapacity(const Barn *barn);
u32 Barn_GetPregnancyStallCapacity(const Barn *barn);
u32 Barn_HasBushelForStall(const Barn *barn, u32 idx);
u32 Barn_HasBushelForPregnancyStall(const Barn *barn, u32 idx);
u32 Barn_HasCheeseMaker(const Barn *barn);
u32 Barn_HasYarnMaker(const Barn *barn);
s32 Barn_GetNextFreeStall(const Barn *barn, u32 idx);
s32 Barn_GetUnkEnt(const Barn *barn);
Pos16 *Barn_GetFeedBoxPos(Pos16 *out, const Barn *barn, u32 idx);
Pos16 *Barn_GetPregnancyFeedBoxPos(Pos16 *out, const Barn *barn, u32 idx);
s32 Barn_GetFreePregnancyStall(Barn *barn);
u32 Barn_IsReadyToGiveBirth(Barn *barn, u32 idx);
s32 Barn_GetPregnancyStallLinkedStall(const Barn *barn, u32 idx);
u32 Barn_GetBestCowAge(const Barn *barn);
const char *Barn_GetBestCowName(const Barn *barn);
u32 Barn_GetBestSheepAge(const Barn *barn);
const char *Barn_GetBestSheepName(const Barn *barn);
void Barn_Upgrade(Barn *barn);
void Barn_AddStoredBushels(Barn *barn, u32 amount);
void Barn_SubtractStoredBushels(Barn *barn, u32 amount);
void Barn_SetBushelForStall(Barn *barn, u32 idx);
void Barn_ClearBushelForStall(Barn *barn, u32 idx);
void Barn_SetBushelForPregnancyStall(Barn *barn, u32 idx);
void Barn_ClearBushelForPregnancyStall(Barn *barn, u32 idx);
void Barn_SetUnkEnt(Barn *barn, u32 idx);
void Barn_ClearUnkEnt(Barn *barn);
void Barn_MoveToPregnancyStall(Barn *barn, u32 preg_idx, u32 stall_idx);

/* BarnSlot accessors & mutators (0x0800D9FC..0x0800DAE4) */
void BarnSlot_Ctor(BarnSlot *slot);
u32 BarnSlot_IsEmpty(const BarnSlot *slot);
void *BarnSlot_GetAnimal(BarnSlot *slot);
void *BarnSlot_GetCow(BarnSlot *slot);
void *BarnSlot_GetSheep(BarnSlot *slot);
const void *BarnSlot_GetAnimalConst(const BarnSlot *slot);
const void *BarnSlot_GetCowConst(const BarnSlot *slot);
const void *BarnSlot_GetSheepConst(const BarnSlot *slot);
u32 BarnSlot_InsertCow(BarnSlot *slot, const void *src);

/* Barn animal copy constructors (0x080D7B50..0x080D7C40) */
Sheep *Sheep_CopyCtor(Sheep *dst, const Sheep *src);
Cow *Cow_CopyCtor(Cow *dst, const Cow *src);

#endif /* DECOMP_A4NI_LIVESTOCK_H */
