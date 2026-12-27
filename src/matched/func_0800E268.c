#include "types.h"
/* func_0800E268 @ 0x0800E268 mode=THUMB size=0x28 (barrido ROM) */
/* COMPILADOR: agbcc_O2 */

u32 func_0800E268(const u16 *param_1)
{
    u8 buf[4];
    u16 v = *param_1;
    if ((v << 30) == 0) {
        func_0800DB2C(buf, v >> 2);
    } else {
        func_0800DB2C(buf, 0x51);
    }
    return buf[0];
}
