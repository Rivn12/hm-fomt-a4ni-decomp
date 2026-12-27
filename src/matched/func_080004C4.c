#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08000528();
extern u32 func_080D100C();
void func_080004C4(void) {
  u32 val;
  func_08000528(0x0000FFFF);
  *(u32 *)0x03007FFC = 0x03000958;
  val = 0;
  do {
    func_080D100C(val,0);
    val = val + 1;
  } while (val < 0xe);
}
