#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08000608();
/* paridad 97.2% preset agbcc_O2 */
void func_080079E8(u32 arg0,u32 arg1) {
  int *mem_ptr;
  int val;
  int val2;
  mem_ptr = 0x03000408;
  val = *(u32 *)0x03000408;
  val2 = *(int *)(val + 0x00000924) + -1;
  *(int *)(val + 0x00000924) = val2;
  if (val2 == 0) {
    if (val != 0) {
      func_08000608(val);
    }
    *mem_ptr = 0;
  }
  if ((arg1 & 1) != 0) {
    func_08000608(arg0);
  }
}
