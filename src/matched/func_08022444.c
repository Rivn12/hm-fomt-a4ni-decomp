#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080228B4();
extern u32 func_08022950();
extern u32 func_0809BD20();
void func_08022444(int arg0, u16 arg1) {
  u32 val;
  u32 local_buf;
  local_buf = (local_buf & 0xFFFF0000 | arg1 & 0xffff) & 0xFF00FFFF;
  func_0809BD20(*(u32 *)(arg0 + 0x34),&local_buf);
  val = func_08022950(arg0);
  func_080228B4(arg0,val,*(u8 *)(arg0 + 0x20));
}
