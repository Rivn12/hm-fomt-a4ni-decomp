#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3914();
void func_080ADB54(int arg0,int arg1) {
  int val;
  int *mem_ptr;
  arg0 += 8;
  mem_ptr = (int *)(arg0 + arg1 * 4);
  val = *mem_ptr;
  if (val != 0) {
    func_080D3914(val,3,*(u32 *)(*(int *)(val + 0x14) + 8));
    *mem_ptr = 0;
  }
}
