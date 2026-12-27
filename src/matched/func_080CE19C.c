#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080CD578();
u32 func_080CE19C(int arg0) {
  func_080CD578();
  *(u32 *)(arg0 + 4) = 0x080E85DC;
  *(u32 *)(arg0 + 0x8c) = 0;
  *(u32 *)(arg0 + 0x90) = 0;
  *(u32 *)(arg0 + 0x94) = 0;
  return arg0;
}
