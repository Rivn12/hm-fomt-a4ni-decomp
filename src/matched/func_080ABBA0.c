#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080AC388();
void func_080ABBA0(u32 *arg0) {
  *arg0 = arg0[9];
  func_080AC388(arg0 + 4,arg0 + 7,arg0,0,0,0);
}
