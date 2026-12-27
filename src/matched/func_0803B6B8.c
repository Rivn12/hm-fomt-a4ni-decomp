#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3994();
extern u32 func_080D3B28();
extern u32 func_080D3B78();
void func_0803B6B8(int arg0,int arg1,u32 arg2) {
  u32 val;
  u8 auStack_2c [24];
  val = func_080D3B78(arg2);
  if (0x16 < val) {
    val = 0x16;
  }
  func_080D3994(auStack_2c,arg2,val);
  auStack_2c[val] = 0;
  func_080D3B28(arg1 * 0x18 + arg0 + 8,auStack_2c);
}
