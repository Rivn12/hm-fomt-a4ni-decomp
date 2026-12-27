#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_0809E370(int arg0,int arg1) {
  u32 val;
  val = (u32)*(u8 *)(arg0 + 8) + arg1;
  if ((int)val < 0) {
    val = 0;
  }
  else if (0xff < val) {
    val = 0xff;
  }
  *(char *)(arg0 + 8) = (char)val;
}
