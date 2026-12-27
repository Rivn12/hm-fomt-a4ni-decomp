#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080006A4();
extern u32 func_080006E4();
/* paridad 91.2% preset agbcc_O2 */
void func_0800042C(u32 arg0, u32 arg1) {
  u32 local_buf;
  local_buf = 0;
  func_080006E4(arg0,&local_buf,0x20,4);
  if (*(u16 *)0x03000400 == 0) {
    local_buf = local_buf & ~(1 << arg1);
    func_080006A4(arg0,0x20,&local_buf,4);
  }
}
