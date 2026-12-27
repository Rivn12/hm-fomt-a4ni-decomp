#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08020038();
extern u32 func_08023308();
extern u32 func_08023378();
extern u32 func_0809B114();
u32 func_08022C18(int arg0,u32 arg1,u32 arg2) {
  u32 val;
  u8 auStack_18 [8];
  func_0809B114(auStack_18,arg2);
  func_08020038(arg0,arg1,auStack_18,0x2b0);
  *(u32 *)(arg0 + 0x14) = 0x080E6310;
  *(u32 *)(arg0 + 0x34) = arg2;
  val = func_08023378(arg0);
  func_08023308(arg0,val,*(u8 *)(arg0 + 0x20));
  return arg0;
}
