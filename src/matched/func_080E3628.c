#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08050DC8();
extern u32 func_08050E50();
void func_080E3628(int arg0)

{
  
  func_08050DC8(arg0 + 0x1c8,0x8100524,0,0);
  func_08050E50(arg0 + 0x1c8,0x38);
  return 0;
}
