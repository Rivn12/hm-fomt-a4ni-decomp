#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_08094974(u32 arg0,int arg1,int arg2,u32 arg3) {
  u32 val;
  val = 0;
  if (val < arg3) {
    do {
      *(u8 *)(arg1 + val) = *(u8 *)(arg2 + val);
      val = val + 1;
    } while (val < arg3);
  }
}
