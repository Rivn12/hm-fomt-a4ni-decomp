#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08050D8C();
extern u32 func_08050E50();
void func_080E379C(int arg0)

{
  
  *(u32 *)(arg0 + 0x3d8) = 0;
  *(u32 *)(arg0 + 0x3dc) = 0;
  func_08050D8C(arg0 + 0x1c8,0x81005ec);
  func_08050E50(arg0 + 0x1c8,0x3a);
  *(u32 *)(arg0 + 0x1d4) = 4;
  return 0;
}
