#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_080092C8(u16 *arg0,u16 arg1) {
  u16 val;
  u16 val2;
  u16 *mem_ptr;
  u32 val3;
  val = *arg0;
  val3 = 0x200;
  mem_ptr = arg0 + 0x10;
  val2 = arg0[5];
  do {
    if ((val & val3) != 0) {
      *mem_ptr = *mem_ptr + (arg1 - val2);
    }
    mem_ptr = mem_ptr + -1;
    val3 = val3 >> 1;
  } while (val3 != 0);
  arg0[5] = arg1;
}
