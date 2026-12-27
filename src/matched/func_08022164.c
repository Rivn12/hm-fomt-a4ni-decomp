#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080200C4();
extern u32 func_08032384();
extern u32 func_0809B230();
extern u32 func_0809B278();
extern u32 func_0809B2A8();
void func_08022164(int arg0) {
  char val;
  val = func_0809B230(*(u32 *)(arg0 + 0x34));
  if (val == '\0') {
    func_0809B2A8(*(u32 *)(arg0 + 0x34),1);
    func_0809B278(*(u32 *)(arg0 + 0x34));
  }
  func_08032384(arg0,1,0);
  func_080200C4(arg0,0xa7);
}
