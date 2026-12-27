#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08007184();
extern u32 func_080073E0();
extern u32 func_080079E8();
extern u32 func_08007C28();
extern u32 func_080086BC();
extern u32 func_08050D0C();
extern u32 func_080D3914();
void func_080D406C(int arg0, u32 arg1) {
  int *mem_ptr;
  u32 *sub;
  sub = (u32 *)(arg0 + 0x54);
  func_080073E0(sub, sub[1]);
  func_08007184(sub, 2);
  sub = (u32 *)(arg0 + 0x4c);
  func_08007C28(sub, sub[1]);
  func_080079E8(sub, 2);
  *(u32 *)(arg0 + 0x1c) = 0x080E5A28;
  func_08050D0C(arg0 + 0x10, 2);
  mem_ptr = *(int **)(arg0 + 0xc);
  if (mem_ptr != (int *)0) {
    func_080D3914(mem_ptr, 3, *(u32 *)(*mem_ptr + 8));
  }
  func_080086BC(arg0, arg1);
}
