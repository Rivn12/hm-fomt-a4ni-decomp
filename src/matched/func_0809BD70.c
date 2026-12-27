#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0809B870();
u32 func_0809BD70(int arg0) {
  func_0809B870();
  *(u8 *)(arg0 + 0x34) = *(s8 *)(arg0 + 0x34) & 0xfe;
  return arg0;
}
