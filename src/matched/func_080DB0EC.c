#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08000608();
extern u32 func_08008A68();
extern u32 func_08009324();
extern u32 func_080098DC();
extern u32 func_08050D0C();
extern u32 func_080D0260();
extern u32 func_080D3914();
/* paridad 96.2% preset agbcc_O2 */
void func_080DB0EC(int *arg0,u32 arg1) {
  int val;
  int *mem_ptr;
  arg0[0x3d] = 0x080E5C08;
  func_08000608(arg0[0x3c]);
  if (arg0[0x34] != 0) {
    func_080D0260();
  }
  val = arg0[0x2e];
  if (val != 0) {
    func_080D3914(val,3,*(u32 *)(*(int *)(val + 4) + 8));
  }
  val = arg0[0x2d];
  if (val != 0) {
    func_080D3914(val,3,*(u32 *)(*(int *)(val + 4) + 8));
  }
  mem_ptr = (int *)arg0[0x2c];
  if (mem_ptr != (int *)0x0) {
    func_080D3914(mem_ptr,3,*(u32 *)(*mem_ptr + 8));
  }
  if (arg0[0x2b] != 0) {
    func_08050D0C(arg0[0x2b],3);
  }
  mem_ptr = (int *)arg0[0x2a];
  if (mem_ptr != (int *)0x0) {
    func_080D3914(mem_ptr,3,*(u32 *)(*mem_ptr + 8));
  }
  mem_ptr = (int *)arg0[0x29];
  if (mem_ptr != (int *)0x0) {
    func_080D3914(mem_ptr,3,*(u32 *)(*mem_ptr + 8));
  }
  if (arg0[0x28] != 0) {
    func_08009324(arg0[0x28],3);
  }
  func_080098DC(arg0 + 0x1b,2);
  func_08008A68(arg0 + 0x1a,2);
  
  {
    u32 *cur;
    u32 *end = (u32 *)arg0[1];
    for (cur = (u32 *)*arg0; cur != end; cur = (u32 *)((int)cur + 0x10)) {
    }
  }

  if (*arg0 != 0) {
    func_080D0260();
  }
  if ((arg1 & 1) != 0) {
    func_08000608(arg0);
  }
}
