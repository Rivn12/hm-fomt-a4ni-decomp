#include "livestock.h"

extern void *func_080D7C40(void *, const void *);

/* 0x080D7B50..0x080D7BC4 (116B) — 100% matching agbcc -O2 -mthumb-interwork */
Sheep *Sheep_CopyCtor(Sheep *dst, const Sheep *src)
{
    func_080D7C40(dst, src);
    dst->base.f0 = src->base.f0;
    dst->base.f1 = src->base.f1;
    dst->base.f2 = src->base.f2;
    dst->base.w40 = src->base.w40;
    dst->base.s44 = src->base.s44;
    dst->wool_days = src->wool_days;
    return dst;
}

/* 0x080D7BC4..0x080D7C40 (124B) — 100% matching agbcc -O2 -mthumb-interwork */
Cow *Cow_CopyCtor(Cow *dst, const Cow *src)
{
    func_080D7C40(dst, src);
    dst->base.f0 = src->base.f0;
    dst->base.f1 = src->base.f1;
    dst->base.f2 = src->base.f2;
    dst->base.w40 = src->base.w40;
    dst->base.s44 = src->base.s44;
    dst->milked = src->milked;
    return dst;
}
