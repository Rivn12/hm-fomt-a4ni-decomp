#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080CD8A0();
extern u32 func_080CDDD4();
extern u32 func_080CE790();
extern u32 func_080CECE8();
void func_080CE2C4(int arg0) {
  if (*(int *)(arg0 + 0x8c) != 0) {
    func_080CDDD4();
  }
  if (*(int *)(arg0 + 0x90) != 0) {
    func_080CECE8();
  }
  if (*(int *)(arg0 + 0x94) != 0) {
    func_080CE790();
  }
  func_080CD8A0(arg0);
}
