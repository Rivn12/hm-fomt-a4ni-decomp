#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D01F8();
extern u32 func_080D390C();
/* paridad 95.4% preset agbcc_O2 */
u32 func_0800059C(u32 arg0) {
  int val;
  do {
    val = func_080D01F8(arg0);
    if (val != 0) {
exit_label:
      return val;
    }
    if (*(u32 *)0x030004C0 == 0) {
      val = 0;
      goto exit_label;
    }
    func_080D390C();
  } while( true );
}
