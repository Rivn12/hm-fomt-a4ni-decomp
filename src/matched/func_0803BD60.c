#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0803BCF8();
/* paridad 94.8% preset agbcc_O2 */
void func_0803BD60(int arg0) {
  func_0803BCF8();
  *(u8 *)(arg0 + 0xb) = *(u8 *)(arg0 + 0xb) | 0x80;
  *(u8 *)(arg0 + 0xc) = (s8)*(u8 *)(arg0 + 0xc) & 0x80 | 1;
  *(u8 *)(arg0 + 0xd) = 9;
}
