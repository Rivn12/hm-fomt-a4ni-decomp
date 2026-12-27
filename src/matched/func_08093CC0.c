#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08050DC8();
extern u32 func_08050E50();
void func_08093CC0(int arg0) {
  *(u32 *)(arg0 + 0x3e0) = 0;
  *(u32 *)(arg0 + 0x3e4) = 0;
  func_08050DC8(arg0 + 0x1d0,0x08100558,0,0);
  func_08050E50(arg0 + 0x1d0,0x3a);
}
