#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08000608();
extern u32 func_08000614();
void func_08094814(int arg0,u32 arg1) {
  if (*(int *)(arg0 + 4) != 0) {
    func_08000614();
  }
  if (*(int *)(arg0 + 8) != 0) {
    func_08000614();
  }
  if ((arg1 & 1) != 0) {
    func_08000608(arg0);
  }
}
