#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08009834();
extern u32 func_080D374C();
void func_08009878(int arg0) {
  func_080D374C(arg0 + 4,0x7000000,0x100);
  func_08009834(arg0);
}
