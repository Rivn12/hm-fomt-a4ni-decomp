#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08094A00();
void func_08094940(int arg0,u32 arg1) {
  func_08094A00(arg0,arg1,*(u32 *)(arg0 + 8));
}
