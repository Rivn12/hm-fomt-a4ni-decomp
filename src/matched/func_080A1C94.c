#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080A1EA8();
void func_080A1C94(int arg0) {
  u32 val;
  u8 *mem_ptr;
  val = func_080A1EA8();
  if (val >> 3 < 7) {
    mem_ptr = (u8 *)(arg0 + (val >> 3));
    *mem_ptr = *mem_ptr & ~(u8)(1 << (val & 7));
  }
}
