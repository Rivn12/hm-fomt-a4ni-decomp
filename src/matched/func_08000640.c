#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
/* paridad 90.6% preset agbcc_O2 */
u32 func_08000640(u32 arg0) {
  if (*(u8 *)0x03000402 == '\0') {
    *(u8 *)0x03000402 = '\x01';
    *(u16 *)0x03000400 = 0;
  }
  return arg0;
}
