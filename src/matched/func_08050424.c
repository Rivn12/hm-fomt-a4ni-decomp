#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0804F0E0();
extern u32 func_080503E4();
extern u32 func_080ADD5C();
extern u32 func_080ADD74();
void func_08050424(int arg0,u32 arg1,u16 arg2,u32 arg3) {
  int val;
  val = *(int *)(arg0 + 8);
  if (-1 < val) {
    if (val < 3) {
      func_080503E4(arg0);
    }
    else if (val < 7) {
      func_0804F0E0(arg0 + 0xd0);
    }
  }
  func_080ADD5C(arg0 + 0xec,arg1,arg3);
  func_080ADD74(arg0 + 0xec,arg2);
  *(u32 *)(arg0 + 8) = 4;
}
