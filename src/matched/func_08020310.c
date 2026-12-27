#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08020038();
extern u32 func_08020410();
extern u32 func_080211E4();
extern u32 func_08021264();
extern u32 func_08038374();
extern u32 func_0809B114();
extern u32 func_080D3914();
u32 func_08020310(int arg0,int *arg1,int arg2,u32 arg3) {
  int val;
  u32 val2;
  u8 auStack_1c [8];
  func_0809B114(auStack_1c,arg2);
  func_08020038(arg0,arg1,auStack_1c,0x340);
  *(u32 *)(arg0 + 0x14) = 0x080E64C8;
  *(int *)(arg0 + 0x34) = arg2;
  *(u32 *)(arg0 + 0x38) = arg3;
  *(u8 *)(arg0 + 0x40) = 0;
  if ((*(int *)(arg2 + 0x20) == 5) &&
     (val = func_080D3914(arg1,0x4b,*(u32 *)(*arg1 + 0x40)), val != 0)) {
    if (*(short *)(val + 4) == *(short *)(arg0 + 4)) {
      func_08038374(val,*(u32 *)(arg0 + 8),*(u32 *)(arg0 + 0xc),
                    *(u16 *)(arg0 + 0x22),*(u8 *)(arg0 + 0x20));
    }
    else {
      func_08020410(arg0,0);
    }
  }
  val2 = func_08021264(arg0);
  func_080211E4(arg0,val2,*(u8 *)(arg0 + 0x20));
  return arg0;
}
