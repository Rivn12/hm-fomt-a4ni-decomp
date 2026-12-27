#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0809B504();
extern u32 func_0809B624();
extern u32 func_0809B644();
void func_080236E4(int arg0) {
  char val;
  func_0809B624(*(u32 *)(arg0 + 0x34));
  val = func_0809B504(*(u32 *)(arg0 + 0x34));
  if (val != '\0') {
    func_0809B644(*(u32 *)(arg0 + 0x34));
  }
}
