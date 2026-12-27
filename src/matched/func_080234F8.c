#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08023308();
extern u32 func_08023378();
extern u32 func_0809B940();
void func_080234F8(int arg0) {
  u32 val;
  u32 local_buf;
  if (*(int *)(*(int *)(arg0 + 0x34) + 0x28) == 3) {
    local_buf = (local_buf & 0xFFFF0000 | 0xb4) & 0xFF00FFFF;
    func_0809B940(*(int *)(arg0 + 0x34),&local_buf);
    val = func_08023378(arg0);
    func_08023308(arg0,val,*(u8 *)(arg0 + 0x20));
  }
}
