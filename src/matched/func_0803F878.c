#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0803EEEC();
extern const u32 g_080F89D4[];
void func_0803F878(int arg0,int arg1,u32 arg2) {
  func_0803EEEC(arg0,g_080F89D4[arg1]);
  *(u32 *)(arg0 + 0x358) = arg2;
}
