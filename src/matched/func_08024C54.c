#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080323C8();
void func_08024C54(int arg0) {
  *(u8 *)(arg0 + 6) = 1;
  func_080323C8();
}
