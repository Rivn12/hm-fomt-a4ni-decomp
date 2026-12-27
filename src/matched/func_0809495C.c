#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08094A00();
void func_0809495C(int arg0,u32 arg1) {
  func_08094A00(arg0,arg1,*(int *)(arg0 + 8) + 0x1a);
}
