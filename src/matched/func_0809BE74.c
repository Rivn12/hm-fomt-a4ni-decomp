#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0809B970();
void func_0809BE74(int arg0) {
  func_0809B970(arg0,0x08103680);
  *(u8 *)(arg0 + 0x34) = *(s8 *)(arg0 + 0x34) & 0xfe;
}
