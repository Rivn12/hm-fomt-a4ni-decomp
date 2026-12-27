#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08000608();
extern u32 func_080A47B4();
extern u32 func_080D3914();
void func_08039F50(int arg0,u32 arg1) {
  int val;
  *(u32 *)(arg0 + 0x4c) = 0x080E76BC;
  val = *(int *)(arg0 + 0x48);
  if (val != 0) {
    func_080D3914(val,3,*(u32 *)(*(int *)(val + 0x24) + 8));
  }
  func_080A47B4(arg0 + 8,2);
  if ((arg1 & 1) != 0) {
    func_08000608(arg0);
  }
}
