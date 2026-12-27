#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08022048();
extern u32 func_080220D4();
extern u32 func_0809BC24();
void func_08022100(int arg0) {
  u32 val;
  u32 local_buf;
  if (*(int *)(*(int *)(arg0 + 0x34) + 0x20) == 2) {
    local_buf = (local_buf & 0xFFFF0000 | 0xb4) & 0xFF00FFFF;
    func_0809BC24(*(int *)(arg0 + 0x34),&local_buf);
    if (*(char *)(arg0 + 0x3d) == '\0') {
      val = func_080220D4(arg0);
      func_08022048(arg0,val,*(u8 *)(arg0 + 0x20));
    }
  }
}
