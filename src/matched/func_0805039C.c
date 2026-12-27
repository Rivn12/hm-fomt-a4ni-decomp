#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08009940();
extern u32 func_0804F0E0();

void func_0805039C(int arg0) {
  if (*(int *)(arg0 + 8) == 0) {
    func_0804F0E0(arg0 + 0xd0);
    if (*(int *)(arg0 + 4) != 1) {
      func_08009940(arg0 + 0x20,arg0 + 0x130);
    }
    func_08009940(arg0 + 0x20,arg0 + 0x148);
    *(u8 *)(arg0 + 0xc) = 0;
  }
  if (*(int *)(arg0 + 8) >= 0) {
    if (*(int *)(arg0 + 8) <= 2) {
      *(u32 *)(arg0 + 8) = 1;
    }
  }
}
