#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0803F03C();
u32 func_0803F048(int arg0,int arg1) {
  char val;
  int val2;
  val = func_0803F03C();
  arg1 = arg1 + *(int *)(arg0 + 4);
  val2 = (u32)*(u8 *)(arg1 + 1) + (u32)*(u8 *)(arg1 + 2) * 0x100 +
          (u32)*(u8 *)(arg1 + 3) * 0x10000 + (u32)*(u8 *)(arg1 + 4) * 0x1000000;
  if (val != '\0') {
    val2 = val2 + *(int *)(arg0 + 0x348);
  }
  return val2;
}
