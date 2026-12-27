#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080098AC();
extern u32 func_08009984();
void func_080098DC(int arg0,u32 arg1) {
  *(u32 *)(arg0 + 8) = 0x080E5BB4;
  func_08009984(arg0);
  func_080098AC(arg0 + 0x10,2);
  func_080098AC(arg0,arg1);
}
