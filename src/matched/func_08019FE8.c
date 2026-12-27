#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800BF14();
extern u32 func_0800C560();
extern u32 func_0800CE64();
extern u32 func_0800E324();
extern u32 func_0803A8A4();
extern u32 func_080A4698();
u32 func_08019FE8(int arg0,u32 arg1) {
  u32 val;
  u32 val2;
  u32 val3;
  u32 val4;
  int val5;
  int *mem_ptr;
  mem_ptr = (int *)(arg0 + 0x00001038);
  val = func_0800E324(*mem_ptr + 0x10);
  val2 = func_0800BF14(*mem_ptr + 500);
  val3 = func_0800C560(*mem_ptr + 0x410);
  val4 = func_0800CE64(*mem_ptr + 0x5f0);
  func_0803A8A4(arg1,val,val2,val3,val4);
  val5 = func_080A4698();
  return ((u32)*(u16 *)(val5 + 0x22) << 3);
}
