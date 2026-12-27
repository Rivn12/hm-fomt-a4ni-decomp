#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08000608();
void func_080098AC(u32 *arg0,u32 arg1) {
  u32 *mem_ptr;
  arg0[2] = 0x080E5BE8;
  mem_ptr = (u32 *)*arg0;
  if (mem_ptr != (u32 *)0x0) {
    *mem_ptr = arg0[1];
    *(u32 **)arg0[1] = mem_ptr;
  }
  if ((arg1 & 1) != 0) {
    func_08000608(arg0);
  }
}
