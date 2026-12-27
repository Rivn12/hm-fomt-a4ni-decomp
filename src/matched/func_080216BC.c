#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08020038();
extern u32 func_08022048();
extern u32 func_080220D4();
extern u32 func_0809B114();
extern u32 func_080D3910();
extern u32 func_080D3914();
/* paridad 96.6% preset agbcc_O1 */
u32 func_080216BC(int arg0,int *arg1,u32 arg2) {
  u8 val;
  int val2;
  u32 val3;
  u32 val4;
  u8 auStack_18 [8];
  func_0809B114(auStack_18,arg2);
  func_08020038(arg0,arg1,auStack_18,0x00000782);
  *(u32 *)(arg0 + 0x14) = 0x080E6428;
  *(u32 *)(arg0 + 0x34) = arg2;
  *(u8 *)(arg0 + 0x3d) = 0;
  val2 = func_080D3914(arg1,0,*(u32 *)(*arg1 + 0x40));
  val = 0;
  if (val2 != 0) {
    val3 = (u8)func_080D3910(val2,*(u32 *)(*(int *)(val2 + 0x14) + 0x40));
    val = (u8)(-(val3 & 0xff) >> 0x1f);
  }
  *(u8 *)(arg0 + 0x3e) = val;
  val4 = func_080220D4(arg0);
  func_08022048(arg0,val4,*(u8 *)(arg0 + 0x20));
  return arg0;
}
