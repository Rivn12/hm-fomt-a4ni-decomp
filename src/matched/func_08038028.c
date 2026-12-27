#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0801FD78();
extern u32 func_08020460();
extern u32 func_08038374();
extern u32 func_080D3914();
u32 func_08038028(int arg0,int *arg1,u32 arg2) {
  char val;
  int val2;
  func_0801FD78();
  *(u32 *)(arg0 + 0x14) = 0x080E73B4;
  *(u32 *)(arg0 + 0x18) = arg2;
  *(u32 *)(arg0 + 0x1c) = 0;
  *(u8 *)(arg0 + 0x25) = 0;
  *(u8 *)(arg0 + 0x26) = 0;
  *(u16 *)(arg0 + 0x28) = 0x31;
  val2 = func_080D3914(arg1,0x2b,*(u32 *)(*arg1 + 0x40));
  if (((val2 != 0) && (*(short *)(val2 + 4) == *(short *)(arg0 + 4))) &&
     (val = func_08020460(val2), val != '\0')) {
    func_08038374(arg0,*(u32 *)(val2 + 8),*(u32 *)(val2 + 0xc),
                  *(u16 *)(val2 + 0x22),*(u8 *)(val2 + 0x20));
  }
  return arg0;
}
