#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0809C5D0();
extern u32 func_080AA850();
void func_0801DDF8(int arg0,u32 arg1) {
  func_0809C5D0(*(int *)(arg0 + 0x00001038) + 0x000034D8,arg1);
  func_080AA850(*(u32 *)(arg0 + 4),arg1);
}
