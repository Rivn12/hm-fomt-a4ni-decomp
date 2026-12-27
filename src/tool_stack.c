#include "tool.h"

/* 0x0800DC8C..0x0800DCA8 */
void ToolStack_SubtractAmount(ToolStack *s, u32 sub)
{
    if (s->amount != 0)
    {
        if (s->amount <= sub)
            s->amount = 0;
        else
            s->amount -= sub;
    }
}
