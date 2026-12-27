#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800DCA8();
u32 func_0800DE68(int arg0) {
  func_0800DCA8(arg0,0xab);
  *(u8 *)(arg0 + 3) = 0;
  return arg0;
}
