#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3914();
void func_08034EA0(int arg0) {
  *(u8 *)(arg0 + 6) = 0;
  func_080D3914(arg0,1,*(u32 *)(*(int *)(arg0 + 0x14) + 0x3c));
}
