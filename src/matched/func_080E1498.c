#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08000608();
void func_080E1498(u32 *arg0,u32 arg1) {
  *arg0 = 0x080E76F8;
  if ((arg1 & 1) != 0) {
    func_08000608(arg0);
  }
}
