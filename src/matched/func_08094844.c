#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08009AF4();
extern u32 func_0800E4E0();
extern u32 func_08094974();
extern u32 func_08094994();
extern u32 func_0809EACC();
extern u32 func_080A0A04();
void func_08094844(int *arg0) {
  u32 val;
  u32 val2;
  u32 val3;
  int val7;
  int val4;
  int val5;
  int val6;
  int *mem_ptr;
  val6 = arg0[1];
  mem_ptr = (int *)(*arg0 + 0x000021CC);
  val7 = *mem_ptr;
  val4 = mem_ptr[1];
  val = func_08009AF4(*arg0 + 0x14);
  val2 = func_0800E4E0(*arg0 + 0x00001BD8);
  func_080A0A04(*arg0 + 0x00001CD4);
  val3 = func_0809EACC();
  val5 = *arg0 + 0x000021DC;
  arg0[3] = val7;
  arg0[4] = val4;
  func_08094994(arg0,val6,val);
  func_08094994(arg0,val6 + 0xd,val2);
  func_08094994(arg0,val6 + 0x1a,val3);
  func_08094974(arg0,val6 + 0x27,val5,4);
}
