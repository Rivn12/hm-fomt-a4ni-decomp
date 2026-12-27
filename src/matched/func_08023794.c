#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08023308();
extern u32 func_08023378();
extern u32 func_08032198();
extern u32 func_0809B8B0();
extern u32 func_0809B968();
void func_08023794(int arg0,u32 arg1,u32 arg2) {
  char val;
  u32 val2;
  u32 local_buf;
  val = func_0809B8B0(*(u32 *)(arg0 + 0x34));
  if ((val == '\0') && (0x3b < arg2)) {
    if (*(u8 *)(arg0 + 0x20) != arg1) {
      func_08032198(arg0,arg1);
    }
    local_buf = local_buf & 0xFFFF0000 | 0x3c;
    func_0809B968(*(u32 *)(arg0 + 0x34),&local_buf);
    val2 = func_08023378(arg0);
    func_08023308(arg0,val2,*(u8 *)(arg0 + 0x20));
  }
}
