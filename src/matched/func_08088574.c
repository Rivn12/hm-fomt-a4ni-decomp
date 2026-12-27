#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080884F4();
extern u32 func_080CEB80();
void func_08088574(int arg0) {
  u32 val;
  val = func_080CEB80(*(u32 *)(arg0 + 0x94));
  func_080884F4(arg0,val);
}
