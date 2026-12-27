#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D1EAC();

void func_080D2AF0(int arg0) {
  int val;
  int val2;
  if (*(int *)(arg0 + 0x34) == 0x68736D53) {
    *(int *)(arg0 + 0x34) = *(int *)(arg0 + 0x34) + 1;
    *(u32 *)(arg0 + 4) = *(u32 *)(arg0 + 4) | 0x80000000;
    val = (int)*(u8 *)(arg0 + 8);
    val2 = *(int *)(arg0 + 0x2c);
    if (0 < val) {
      do {
        func_080D1EAC(arg0,val2);
        val = val - 1;
        val2 = val2 + 0x50;
      } while (0 < val);
    }
    *(int *)(arg0 + 0x34) = 0x68736D53;
  }
}
