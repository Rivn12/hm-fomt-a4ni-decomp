#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0809C22C();
extern u32 func_0809C3E0();
/* paridad 91.8% preset agbcc_O2 */
u32 func_0809C4B4(int arg0) {
  register u8 val2;
  register u32 val;
  val = func_0809C22C();
  val2 = 0;
  if ((*(char *)(arg0 + val) != '\0') && ((val == 5 || (val == 2)))) {
    val2 = 0xff & val2;
    val2 = func_0809C3E0(arg0);
  }
  return val2;
}
