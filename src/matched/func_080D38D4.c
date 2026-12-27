#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3800();
extern u32 func_080D3870();
u32 func_080D38D4(u32 arg0,u32 arg1,u32 arg2,int arg3) {
  u8 val;
  for (val = 0; val < 3; val = val + 1) {
    func_080D3800(arg0,arg1,arg2);
    arg3 = func_080D3870(arg0,arg1,arg2);
    if (arg3 == 0) break;
  }
  return arg3;
}
