#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08050D8C();
extern u32 func_08050E50();
void func_080E3774(int arg0)

{
  
  func_08050D8C(arg0 + 0x1c8,0x81005d8);
  func_08050E50(arg0 + 0x1c8,0x38);
  return 0;
}
