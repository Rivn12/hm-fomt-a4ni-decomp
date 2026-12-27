#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800E924();
extern u32 func_080320DC();
u32 func_0802B908(int arg0,u32 arg1,int arg2) {
  u8 auStack_14 [8];
  func_0800E924(auStack_14,arg2 + 0x00001BD8);
  func_080320DC(arg0,arg1,auStack_14,2,0x192);
  *(u32 *)(arg0 + 0x14) = 0x080E676C;
  return arg0;
}
