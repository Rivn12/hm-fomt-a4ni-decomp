#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08032198();
void func_08032B68(int arg0,u32 arg1) {
  if (*(u8 *)(arg0 + 0x20) != arg1) {
    func_08032198(arg0);
  }
}
