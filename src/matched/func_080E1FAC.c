#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_08007184();
extern u32 func_080073E0();
extern u32 func_080079E8();
extern u32 func_08007C28();
extern u32 func_080086BC();
extern u32 func_08050D0C();
void func_080E1FAC(int arg0,u32 arg1) {
  u32 *sub;
  sub = (u32 *)(arg0 + 0x30);
  func_080073E0(sub, sub[1]);
  func_08007184(sub,2);
  sub = (u32 *)(arg0 + 0x28);
  func_08007C28(sub, sub[1]);
  func_080079E8(sub,2);
  sub = (u32 *)(arg0 + 0x20);
  func_080073E0(sub, sub[1]);
  func_08007184(sub,2);
  sub = (u32 *)(arg0 + 0x18);
  func_08007C28(sub, sub[1]);
  func_080079E8(sub,2);
  if (*(int *)(arg0 + 0xc) != 0) {
    func_08050D0C(*(int *)(arg0 + 0xc),3);
  }
  func_080086BC(arg0,arg1);
}
