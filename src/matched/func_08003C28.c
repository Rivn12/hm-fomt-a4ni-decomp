#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080088DC();
extern u32 func_08008918();
extern u32 func_08008920();
extern u32 func_08008940();
extern u32 func_0800894C();
extern u32 func_08050D3C();
/* paridad 97.5% preset agbcc_O2 */
void func_08003C28(int arg0) {
  u32 val;
  u32 val2;
  u32 val3;
  u32 val4;
  u32 val5;
  u32 tmp_all_a6;
  u32 tmp_all_a0;
  val = func_080088DC();
  val2 = func_08008920(arg0);
  val3 = func_08008918(arg0);
  val4 = func_08008940(arg0);
  val5 = func_0800894C(arg0);
  tmp_all_a0 = arg0 + 0x10;
  tmp_all_a6 = arg0 + 0x14;
  func_08050D3C(tmp_all_a0, val, val2, val3, val4, val5, tmp_all_a6);
}
