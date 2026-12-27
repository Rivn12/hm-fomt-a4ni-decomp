#include "livestock.h"

extern void *func_0800C894(Coop *, u32);
extern void func_0800C8F8(Coop *, u32);
extern u32 func_0809B220(const void *);
extern const char *func_0809B1F4(const void *);
extern u32 strlen(const char *);
extern void *memcpy(void *, const void *, u32);

/* 0x0800C91C..0x0800C994 (120B) — 100% matching agbcc -O2 -mthumb-interwork */
void Coop_RemoveAndRememberUnk(Coop *coop, u32 idx)
{
    void *chk = func_0800C894(coop, idx);
    if (chk != NULL)
    {
        u32 age = func_0809B220(chk);
        if (coop->hdr.age_bf.best_age < age)
        {
            const char *name;
            char *dst;
            u32 len;
            coop->hdr.age_bf.best_age = age;
            name = func_0809B1F4(chk);
            dst = coop->best_name;
            len = strlen(name);
            if (len > 12)
                len = 12;
            memcpy(dst, name, len);
            dst[len] = 0;
        }
        func_0800C8F8(coop, idx);
    }
}
