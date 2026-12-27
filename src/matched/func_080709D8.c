#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080007EC();
extern u32 func_080D3914();
void func_080709D8(u32 *arg0,u32 arg1) {
  int val;
  *arg0 = 0x080E7AEC;
  val = arg0[1];
  if (val != 0) {
    func_080D3914(val,3,*(u32 *)(*(int *)(val + 4) + 8));
  }
  func_080007EC(arg0,arg1);
}
