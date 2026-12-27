#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_0809E4C4(int arg0,int arg1) {
  u32 val;
  val = (u32)*(u16 *)(arg0 + 0x14) + arg1;
  if ((int)val < 0) {
    val = 0;
  }
  else if (0x0000FFFF < val) {
    val = 0x0000FFFF;
  }
  *(short *)(arg0 + 0x14) = (short)val;
}
