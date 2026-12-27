#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800B120();
extern u32 func_0800B24C();
extern u32 func_0809ABD8();
u32 func_0801140C(int arg0) {
  u32 val;
  char *mem_ptr;
  int val2;
  val = func_0800B120(arg0 + 0x54);
  val2 = arg0 + 0x00001AA8;
  func_0809ABD8(val2,val);
  mem_ptr = (char *)(arg0 + 0x000034C5);
  if (*mem_ptr != '\0') {
    func_0809ABD8(val2,val);
    *mem_ptr = '\0';
  }
  func_0800B24C(arg0 + 0x54);
  return ((-val | val) >> 0x1f);
}
