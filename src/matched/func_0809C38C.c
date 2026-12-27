#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
u32 func_0809C38C(int arg0) {
  u32 val;
  val = 0;
  if ((((*(char *)(arg0 + 7) != '\0') && (*(char *)(arg0 + 6) != '\0')) &&
      (*(char *)(arg0 + 8) != '\0')) &&
     ((*(char *)(arg0 + 9) != '\0' && (*(char *)(arg0 + 10) != '\0')))) {
    val = -(u32)*(u8 *)(arg0 + 0xb) >> 0x1f;
  }
  return val;
}
