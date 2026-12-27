#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3994();
extern u32 func_080D7D88();
u32 func_0800FE78(u32 arg0,int arg1,u32 arg2) {
  u8 auStack_10 [4];
  func_080D3994(auStack_10,arg2,2);
  func_080D7D88(arg0,arg1 + 0x24,auStack_10);
  return arg0;
}
