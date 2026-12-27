#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08009324();
extern u32 func_080098AC();
void func_080094B8(int arg0,u32 arg1) {
  *(u32 *)(arg0 + 8) = 0x080E5B80;
  func_08009324(arg0 + 0xc,2);
  func_080098AC(arg0,arg1);
}
