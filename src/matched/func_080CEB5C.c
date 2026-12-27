#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080CE510();
void func_080CEB5C(int arg0,int arg1) {
  *(int *)(arg0 + 0xbc) = arg1;
  func_080CE510(arg0,arg1 + 1,0x0600F0F6,0x20,0,0x20);
}
