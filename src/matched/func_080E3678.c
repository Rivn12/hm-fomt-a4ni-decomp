#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08050DC8();
extern u32 func_08050E50();
void func_080E3678(int arg0)

{
  
  *(u32 *)(arg0 + 0x3d8) = 0;
  *(u32 *)(arg0 + 0x3dc) = 0;
  func_08050DC8(arg0 + 0x1c8,0x8100558,0,0);
  func_08050E50(arg0 + 0x1c8,0x3a);
  return 0;
}
