#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080320DC();
u32 func_08032934(int arg0,u32 arg1,int arg2) {
  func_080320DC(arg0,arg1,arg2,2,*(u16 *)(arg2 + 8));
  *(u32 *)(arg0 + 0x14) = 0x080E6828;
  *(int *)(arg0 + 0x30) = arg2;
  return arg0;
}
