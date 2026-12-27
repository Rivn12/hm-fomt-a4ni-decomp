#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D0B88();
/* paridad 94.4% preset agbcc_O2 */
void func_080D02CC(u32 *arg0) {
  int *mem_ptr;
  int val;
  mem_ptr = 0x03000420;
  *mem_ptr = (int)arg0;
  *arg0 = 0;
  func_080D0B88();
  val = *mem_ptr;
  *(u32 *)(val + 4) = 0;
  *(u32 *)(val + 8) = 0;
}
