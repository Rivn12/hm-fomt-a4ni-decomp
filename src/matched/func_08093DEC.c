#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D3918();
void func_08093DEC(int *arg0,u32 arg1,u32 arg2,int arg3,int arg4,int arg5
             ,int arg6,int arg7) {
  func_080D3918(arg0,arg1,arg2,*(u32 *)(*arg0 + 0x20));
  arg0[5] = arg3;
  arg0[6] = arg4;
  arg0[7] = arg5;
  arg0[8] = arg6;
  arg0[9] = arg7;
  arg0[2] = 0x081007AC;
  *(u8 *)((int)arg0 + 0xd) = 0;
}
