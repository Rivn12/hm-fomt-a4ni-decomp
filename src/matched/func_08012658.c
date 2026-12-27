#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08050D74();
extern u32 func_080D7F60();
extern u32 func_080D7F74();
extern u32 func_080D7F88();
void func_08012658(int arg0) {
  int val;
  val = *(int *)(arg0 + 4);
  if (*(int *)(val + 0xac) != 0) {
    func_08050D74();
    func_080D7F88(val);
    func_080D7F74(val);
    func_080D7F60(val);
    *(u32 *)(val + 0x9c) = 0xf;
  }
}
