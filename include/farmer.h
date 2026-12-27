#ifndef DECOMP_A4NI_FARMER_H
#define DECOMP_A4NI_FARMER_H

#include "types.h"

/*
 * Verified exact A4NI Farmer & ToolStat layout (+0x00..+0x52)
 * (matches baserom_a4ni.gba 100% byte-for-byte with pret/agbcc -O2 -mthumb-interwork).
 */

typedef struct FarmerLoc {
    u8 raw[8];
} __attribute__((aligned(4))) FarmerLoc;

typedef struct ToolStat {
    u32 exp     : 16; /* bits 0..15: tool experience (0..65535) */
    u32 level   : 3;  /* bits 16..18: current tool level (0..7) */
    u32 upgrade : 3;  /* bits 19..21: pending/unlocked upgrade level */
    u32 pad     : 10;
} ToolStat;

typedef struct Farmer {
    char name[16];              /* +0x00: player name */
    char farm_name[16];         /* +0x10: farm name */
    u8   birthday;              /* +0x20: birthday */
    u8   pad21[3];              /* +0x21 */
    FarmerLoc loc;              /* +0x24: current map/position */
    ToolStat tools[6];          /* +0x2C: 6 upgradeable tool stats */
    u32  power_berries    : 4;  /* +0x44 bits 0..3: Power Berries (0..10), max_sta = 150 + berries * 10 */
    u32  has_mystic_berry : 1;  /* +0x44 bit 4: Mystic (Blue) Berry */
    u32  flag5            : 1;  /* +0x44 bit 5 */
    u32  flag6            : 1;  /* +0x44 bit 6 */
    u32  stamina          : 8;  /* +0x44 bits 7..14: displayed stamina (0..250) */
    u32  fatigue_x2       : 8;  /* +0x44 bits 15..22: raw fatigue (0..200), displayed = fatigue_x2 >> 1 */
    u32  water            : 8;  /* +0x44 bits 23..30: watering can water (0..255) */
    u32  gold             : 30; /* +0x47 bit 7 .. +0x4B bit 4: player gold (30-bit) */
    u32  pad4b            : 3;  /* +0x4B bits 5..7 */
    u32  f4c_0            : 7;  /* +0x4C bits 0..6 */
    u32  f4c_1            : 8;  /* +0x4C bits 7..14 */
    u32  medals           : 30; /* +0x4C bit 15 .. +0x51 bit 4: medals/points (30-bit) */
    u32  outfit           : 3;  /* +0x51 bits 5..7: outfit color */
} Farmer;

/* Core Farmer getters (0x0800E4E0..0x0800E550) */
const char *Farmer_GetName(const Farmer *f);
const char *Farmer_GetFarmName(const Farmer *f);
u32 Farmer_GetBirthday(const Farmer *f);
u32 Farmer_GetStamina(const Farmer *f);
u32 Farmer_GetFatigue(const Farmer *f);
u32 Farmer_IsExhausted(const Farmer *f);
u32 Farmer_GetMaxStamina(const Farmer *f);
u32 Farmer_GetPowerBerries(const Farmer *f);
u32 Farmer_HasMysticBerry(const Farmer *f);
const ToolStat *Farmer_GetToolSlotConst(const Farmer *f, u32 idx);

/* Farmer economy, water & location getters (0x0800E924..0x0800E9A8) */
FarmerLoc *Farmer_GetLocation(FarmerLoc *out, const Farmer *f);
u32 Farmer_GetFlag5(const Farmer *f);
u32 Farmer_GetFlag6(const Farmer *f);
u32 Farmer_GetWater(const Farmer *f);
u32 Farmer_GetGold(const Farmer *f);
u32 Farmer_GetField4C_0(const Farmer *f);
u32 Farmer_GetField4C_1(const Farmer *f);
u32 Farmer_GetMedals(const Farmer *f);
u32 Farmer_GetOutfit(const Farmer *f);

/* Farmer stat & location mutators (0x0800EAE0..0x0800EB3C) */
void Farmer_ClearFatigue(Farmer *f);
void Farmer_GiveMysticBerry(Farmer *f);
void Farmer_AddPowerBerry(Farmer *f);
ToolStat *Farmer_GetToolSlot(Farmer *f, u32 idx);
void Farmer_SetLocation(Farmer *f, const FarmerLoc *loc);

/* Farmer flag & water setters (0x0800ED14..0x0800ED54) */
void Farmer_SetFlag5(Farmer *f);
void Farmer_SetFlag6(Farmer *f);
void Farmer_ClearFlag6(Farmer *f);
void Farmer_SetWater(Farmer *f, u32 amount);

/* ToolStat progression (0x0800EF6C..0x0800EFEC) */
u32 ToolStat_GetLevel(const ToolStat *t);
u32 ToolStat_HasPendingUpgrade(const ToolStat *t);
void ToolStat_AddExp(ToolStat *t, u32 delta);
void ToolStat_SetUpgradeLevel(ToolStat *t, u32 lvl);
void ToolStat_ApplyUpgrade(ToolStat *t);

#endif /* DECOMP_A4NI_FARMER_H */
