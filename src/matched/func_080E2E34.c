#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080086BC();
extern u32 func_080D3914();
void func_080E2E34(int arg0,u32 arg1) {
  int val;
  *(u32 *)(arg0 + 0xc) = 0x080E5A28;
  val = *(int *)(arg0 + 8);
  if (val != 0) {
    func_080D3914(val,3,*(u32 *)(*(int *)(val + 0x000005B4) + 8));
  }
  func_080086BC(arg0,arg1);
}
