#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0803BE50();
extern u32 func_080E0C38();
void func_0803BFC8(int arg0,u32 arg1) {
  *(u32 *)(arg0 + 4) = 0x080E77A4;
  if (*(int *)(arg0 + 8) != 0) {
    func_080E0C38(*(int *)(arg0 + 8),3);
  }
  func_0803BE50(arg0,arg1);
}
