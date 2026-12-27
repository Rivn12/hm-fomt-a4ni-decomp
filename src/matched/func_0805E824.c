#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3918();
/* paridad 90.6% preset agbcc_O2 */
u32 func_0805E824(u32 *arg0, int *arg1, u32 arg2, s32 arg3) {
  *arg0 = arg1;
  func_080D3918(arg0 + 1,arg1,arg2,*(u32 *)(*arg1 + 0xc));
  *(u16 *)(arg0 + 3) = 0;
  *(short *)((int)arg0 + 0xe) = *(short *)(arg0[1] + 2) << 8;
  *(u16 *)(arg0 + 4) = arg3;
  *(u8 *)((int)arg0 + 0x12) = 1;
  return arg0;
}
