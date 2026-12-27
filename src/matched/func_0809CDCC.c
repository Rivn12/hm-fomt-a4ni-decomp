#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
u32 func_0809CDCC(int arg0) {
  int *mem_ptr;
  u32 val;
  u32 val2;
  val2 = 1;
  val = 8;
  mem_ptr = (int *)(arg0 + 0x40);
  do {
    if (*mem_ptr == 0) {
      val2 = 0;
    }
    mem_ptr = mem_ptr + 2;
    val = val + 1;
  } while (val < 0x3b);
  return val2;
}
