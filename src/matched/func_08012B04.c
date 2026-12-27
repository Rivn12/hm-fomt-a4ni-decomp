#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0803F878();
extern u32 func_080D7F3C();
/* paridad 94.1% preset agbcc_O2 */
void func_08012B04(int arg0) {
  u32 val;
  val = *(u32 *)(arg0 + 4);
  func_0803F878(*(int *)0x0300040C + 8);
  func_080D7F3C(val);
}
