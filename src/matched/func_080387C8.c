#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08038E90();
void func_080387C8(int arg0) {
  if (*(int *)(arg0 + 0x10) != 0) {
    func_08038E90();
  }
}
