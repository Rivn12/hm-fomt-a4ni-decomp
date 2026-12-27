#include "types.h"
/* func_0800E2B8 @ 0x0800E2B8 mode=THUMB size=0x2C (barrido ROM) */
/* COMPILADOR: agbcc_O2 */

u32 func_0800E2B8(const u16 *param_1)
{
    u8 buf[4];
    u16 v = *param_1;
    if (((u32)(v << 30) >> 30) == 2) {
        func_0800DF50(buf, v >> 2);
    } else {
        func_0800DF50(buf, 0x5f);
    }
    return buf[0];
}
