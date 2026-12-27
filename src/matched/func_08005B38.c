#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080086BC();
extern u32 func_08050D0C();
void func_08005B38(int arg0,u32 arg1) {
  *(u32 *)(arg0 + 4) = 0x080E5AB4;
  if (*(int *)(arg0 + 0x000045F8) != 0) {
    func_08050D0C(*(int *)(arg0 + 0x000045F8),3);
  }
  func_080086BC(arg0,arg1);
}
