#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080A5BD8();
void func_080AA89C(int arg0) {
  func_080A5BD8(arg0,0x08106DAC,0x21,0x14);
  *(u8 *)(arg0 + 0x29) = 1;
}
