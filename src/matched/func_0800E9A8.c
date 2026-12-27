#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3994();
extern u32 func_080D3B28();
extern u32 func_080D3B78();
void func_0800E9A8(int arg0,u32 arg1) {
  u32 val;
  u8 auStack_20 [16];
  val = func_080D3B78(arg1);
  if (0xc < val) {
    val = 0xc;
  }
  func_080D3994(auStack_20,arg1,val);
  auStack_20[val] = 0;
  func_080D3B28(arg0 + 0x10,auStack_20);
}
