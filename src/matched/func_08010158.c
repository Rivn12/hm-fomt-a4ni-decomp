#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080007EC();
extern u32 func_0803EEC8();
extern u32 func_080D4480();
extern u32 func_080D7E64();
/* paridad 97.4% preset agbcc_O2 */
void func_08010158(u32 *arg0,u32 arg1) {
  *arg0 = 0x080E5BF8;
  *(s32 *)0x0300040C = 0;
  func_080D7E64(arg0 + 0xde,2);
  func_0803EEC8(arg0 + 2,2);
  if (arg0[1] != 0) {
    func_080D4480(arg0[1],3);
  }
  func_080007EC(arg0,arg1);
}
