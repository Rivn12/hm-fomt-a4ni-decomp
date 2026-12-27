#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0808EE9C();
extern u32 func_080CEBC0();
void func_0808EF4C(int arg0) {
  u32 val;
  val = func_080CEBC0(*(u32 *)(arg0 + 0x94));
  func_0808EE9C(arg0,val);
}
