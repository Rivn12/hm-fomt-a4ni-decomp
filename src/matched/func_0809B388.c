#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_0809B388(int arg0,int arg1) {
  u32 val;
  val = (u32)*(u8 *)(arg0 + 0x1c) + arg1;
  if ((int)val < 0) {
    val = 0;
  }
  else if (0xfa < val) {
    val = 0xfa;
  }
  *(char *)(arg0 + 0x1c) = (char)val;
}
