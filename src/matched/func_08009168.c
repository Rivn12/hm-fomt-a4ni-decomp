#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08009140();
u32 func_08009168(u16 *arg0) {
  func_08009140();
  arg0[2] = *arg0;
  return arg0;
}
