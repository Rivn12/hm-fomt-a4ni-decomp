#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3914();
void func_0801FE48(int arg0,u32 arg1) {
  int val;
  val = *(int *)(arg0 + 0x10);
  if (val != 0) {
    func_080D3914(val,arg1,*(u32 *)(*(int *)(val + 4) + 0x10));
  }
}
