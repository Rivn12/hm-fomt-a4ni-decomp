#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08037008();

u32 func_08037BE0(u32 *arg0, u32 a1, u32 a2) {
  func_08037008(arg0, a1, a2, 0x379, 12);
  arg0[5] = 0x080E725C;
  return (u32)arg0;
}
