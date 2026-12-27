#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800DBC8();
extern u32 func_0800DC34();
extern u32 func_080D3994();
u32 func_0800FE24(u32 arg0,int arg1,int arg2) {
  char val;
  int val2;
  u8 auStack_18 [4];
  u8 auStack_14 [4];
  val2 = arg2 * 2 + arg1 + 0x28;
  val = func_0800DC34(val2);
  if (val == '\0') {
    func_080D3994(auStack_18,val2,2);
    func_0800DBC8(auStack_14);
    func_080D3994(val2,auStack_14,2);
    func_080D3994(arg0,auStack_18,2);
  }
  else {
    func_0800DBC8(arg0);
  }
  return arg0;
}
