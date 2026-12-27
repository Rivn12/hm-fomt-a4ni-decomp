#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3994();
extern u32 func_080D3B28();
extern u32 func_080D3B78();
u32 func_080E19A4(u8 *arg0,int arg1,int arg2) {
  u32 val;
  u32 val2;
  u8 auStack_30 [32];
  if (arg2 == 0xff) {
    val2 = *(u32 *)(arg1 + 4);
    val = func_080D3B78(val2);
    if (0x1f < val) {
      val = 0x1f;
    }
    func_080D3994(auStack_30,val2,val);
    auStack_30[val] = 0;
    *arg0 = 1;
    func_080D3B28(arg0 + 4,auStack_30);
  }
  else {
    auStack_30[0] = 0;
    *arg0 = 0;
    func_080D3B28(arg0 + 4);
  }
  return arg0;
}
