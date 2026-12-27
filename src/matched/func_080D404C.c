#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800080C();
extern u32 func_080D4480();
void func_080D404C(int arg0,u32 arg1) {
  if (*(int *)(arg0 + 4) != 0) {
    func_080D4480(*(int *)(arg0 + 4),3);
  }
  func_0800080C(arg0,arg1);
}
