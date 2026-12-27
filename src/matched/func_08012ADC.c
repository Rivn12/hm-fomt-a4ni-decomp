#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0803B6B8();
extern u32 func_0804EC84();
void func_08012ADC(int arg0,u32 arg1,u32 arg2,u32 arg3) {
  int val;
  u8 auStack_40 [52];
  val = *(int *)(arg0 + 4);
  func_0804EC84(arg2,auStack_40,arg3);
  func_0803B6B8(*(u32 *)(val + 0xb0),arg1,auStack_40);
}
