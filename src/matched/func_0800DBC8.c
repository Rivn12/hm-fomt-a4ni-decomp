#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800DB2C();
u32 func_0800DBC8(int arg0) {
  func_0800DB2C(arg0,0x51);
  *(u8 *)(arg0 + 1) = 0;
  return arg0;
}
