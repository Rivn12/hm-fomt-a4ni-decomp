#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08009F8C();
extern u32 func_080A4A94();
u32 func_080CFB28(int arg0) {
  int val;
  int val2;
  func_080A4A94();
  *(u32 *)(arg0 + 0x90) = 0x080E85E8;
  val = arg0 + 0x94;
  val2 = 0x53;
  do {
    func_08009F8C(val);
    val = val + 4;
    val2 = val2 + -1;
  } while (val2 != -1);
  return arg0;
}
