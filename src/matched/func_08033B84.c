#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08034BFC();
void func_08033B84(int arg0) {
  if (*(int *)(arg0 + 0x10) != 0) {
    func_08034BFC();
  }
}
