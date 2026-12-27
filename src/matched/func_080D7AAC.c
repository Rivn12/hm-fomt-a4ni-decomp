#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08000608();
/* paridad 95.6% preset agbcc_O2 */
void func_080D7AAC(u32 *arg0,u32 arg1) {
  arg0[1] = 0x080E5B54;
  *(int *)0x03000410 = *arg0;
  if ((arg1 & 1) != 0) {
    func_08000608(arg0);
  }
}
