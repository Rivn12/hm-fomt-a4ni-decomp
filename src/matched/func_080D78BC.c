#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800956C();
extern u32 func_080098DC();
void func_080D78BC(int arg0,u32 arg1) {
  *(u32 *)(arg0 + 8) = 0x080E5B90;
  func_0800956C(arg0);
  func_080098DC(arg0,arg1);
}
