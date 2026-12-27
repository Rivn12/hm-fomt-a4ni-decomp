#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800C570();
extern u32 func_0800CD20();
void func_0800C8F8(u8 *arg0,int arg1) {
  u32 val;
  val = func_0800C570();
  if ((u32)arg1 < val) {
    func_0800CD20(arg0 + (arg1 * 0x30 + 0x18));
  }
}
