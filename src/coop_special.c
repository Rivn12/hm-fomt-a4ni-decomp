#include "livestock.h"

extern u32 func_0800C570(const Coop *);
extern u8 func_0800CCAC(const CoopSlot *);

/* 0x0800CB7C..0x0800CBC0 (68B) — 100% matching agbcc -O2 -mthumb-interwork */
void Coop_SetUnkEnt(Coop *coop, u32 idx)
{
    u32 cap = func_0800C570(coop);
    if (idx >= cap)
        idx %= cap;
    if (!func_0800CCAC(&coop->slots[idx]))
    {
        struct { u8 pad : 4; u8 has_unk : 1; u8 unk_ent : 3; } *b2 = (void *)&coop->hdr.bytes[2];
        b2->has_unk = 1;
        b2->unk_ent = idx;
    }
}

/* 0x0800CBC0..0x0800CBCC (12B) — 100% matching agbcc -O2 -mthumb-interwork */
void Coop_ClearUnkEnt(Coop *coop)
{
    struct { u8 pad : 4; u8 has_unk : 1; u8 unk_ent : 3; } *b2 = (void *)&coop->hdr.bytes[2];
    b2->has_unk = 0;
}
