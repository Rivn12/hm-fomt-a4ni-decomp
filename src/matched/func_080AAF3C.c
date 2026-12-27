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
u32 func_080AAF3C(u32 *arg0) {
  u32 val;
  u32 val2;
  u32 val3;
  u32 val4;
  int *mem_ptr;
  mem_ptr = arg0 + 0x25;
  val = func_0800E324(*mem_ptr + 0x10);
  val2 = func_0800BF14(*mem_ptr + 500);
  val3 = func_0800C560(*mem_ptr + 0x410);
  val4 = func_0800CE64(*mem_ptr + 0x5f0);
  return func_0803A8A4(*arg0,val,val2,val3,val4);
}
