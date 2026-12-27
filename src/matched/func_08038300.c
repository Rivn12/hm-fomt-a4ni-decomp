#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08038110();
extern u32 func_080D3910();
void func_08038300(int arg0) {
  int val;
  val = *(int *)(arg0 + 0x10);
  if (val != 0) {
    func_080D3910(val,*(u32 *)(*(int *)(val + 4) + 0xc));
  }
  func_08038110(arg0);
}
