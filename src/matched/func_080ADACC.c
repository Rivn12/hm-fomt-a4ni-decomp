#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3994();
void func_080ADACC(int arg0,u32 arg1,int arg2,u8 arg3) {
  int val;
  val = arg0 + 0x1bc;
  val += arg2 * 0x84;
  func_080D3994(val,arg1,0x20);
  *(u8 *)(val + 0x82) = 1;
  *(u8 *)(val + 0x83) = arg3;
}
