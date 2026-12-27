#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08032690();
extern u32 func_08032900();
void func_080222F4(int *arg0,u32 arg1) {
  u8 val;
  int val2;
  val2 = *arg0;
  val = func_08032900(*(u16 *)(val2 + 4),(int)*(short *)(val2 + 10),
                          (int)*(short *)(val2 + 0xe));
  *(u8 *)((int)arg0 + 0x8b) = val;
  func_08032690(arg0,arg1);
}
