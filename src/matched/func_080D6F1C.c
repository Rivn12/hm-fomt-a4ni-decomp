#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D6F0C();
void func_080D6F1C(u8 *arg0) {
  func_080D6F0C(arg0 + 0x10);
  func_080D6F0C(arg0 + 4);
  *arg0 = 0;
  arg0[1] = 1;
}
