#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0803BE50();
extern u32 func_0803C7A0();
void func_0803C588(int arg0,u32 arg1) {
  *(u32 *)(arg0 + 4) = 0x080E77E0;
  func_0803C7A0(arg0 + 8,2);
  func_0803BE50(arg0,arg1);
}
