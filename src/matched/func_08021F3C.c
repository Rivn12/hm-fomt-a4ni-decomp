#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08022048();
extern u32 func_080220D4();
extern u32 func_0809BC24();
void func_08021F3C(int arg0) {
  u32 val;
  u32 local_buf;
  *(u8 *)(arg0 + 0x3e) = 0;
  local_buf = (local_buf & 0xFFFF0000 | 0x78) & 0xFF00FFFF;
  func_0809BC24(*(u32 *)(arg0 + 0x34),&local_buf);
  val = func_080220D4(arg0);
  func_08022048(arg0,val,*(u8 *)(arg0 + 0x20));
}
