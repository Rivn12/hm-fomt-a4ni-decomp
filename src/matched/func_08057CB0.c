#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08057D34();
extern u32 func_080D0EC8();
/* paridad 95.7% preset agbcc_O2 */
void func_08057CB0(u32 arg0,int arg1,int arg2,int arg3,int arg4) {
  s16 val;
  register s16 val3;
  int val2;
  int val4;
  val4 = 100;
  val3 = (u8)0;
  if (0 != arg4) {
    val3 = 0xc;
  }
  val = 8;
  if (0 == arg4) {
    val = 0x10;
  }
  do {
    val2 = func_080D0EC8(arg3,val4);
    func_08057D34(arg0,arg1,arg2,val2 + val3);
    arg1 = arg1 + val;
    arg3 = arg3 - val2 * val4;
    val4 = func_080D0EC8(val4,10);
    if (val4 == 1) {
      func_08057D34(arg0,arg1,arg2 + val,val3 + 10);
      arg1 = arg1 + 8;
    }
  } while (0 < val4);
}
