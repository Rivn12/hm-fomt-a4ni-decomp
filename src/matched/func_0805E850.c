#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0805E860();
void func_0805E850(u32 *arg0,u32 arg1,u32 arg2) {
  *arg0 = arg1;
  func_0805E860(arg0,arg2);
}
