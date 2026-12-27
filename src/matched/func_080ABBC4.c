#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080AC388();
void func_080ABBC4(int arg0) {
  *(int *)(arg0 + 4) = -*(int *)(arg0 + 0x24);
  func_080AC388(arg0 + 0x10,arg0 + 0x1c,0,arg0 + 4,0,0);
}
