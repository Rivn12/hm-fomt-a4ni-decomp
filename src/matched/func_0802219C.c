#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08022048();
extern u32 func_080220D4();
extern u32 func_08032198();
extern u32 func_0809BC40();
void func_0802219C(int arg0,u32 arg1,u32 arg2) {
  u32 val;
  u32 local_buf;
  if (0x3b < arg2) {
    if (*(u8 *)(arg0 + 0x20) != arg1) {
      func_08032198(arg0);
    }
    local_buf = local_buf & 0xFFFF0000 | 0x3c;
    func_0809BC40(*(u32 *)(arg0 + 0x34),&local_buf);
    if (*(char *)(arg0 + 0x3d) == '\0') {
      val = func_080220D4(arg0);
      func_08022048(arg0,val,*(u8 *)(arg0 + 0x20));
    }
  }
}
