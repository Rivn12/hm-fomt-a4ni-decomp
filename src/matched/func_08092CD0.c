#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_0800F124();
extern u32 func_0800F528();
extern u32 func_0800FCDC();
extern u32 func_0809ACC0();
extern u32 func_080A0A54();
extern u32 func_080CC728();
extern u32 func_080CCE58();
extern u32 func_080CE184();
void func_08092CD0(int arg0,int arg1) {
  u32 val;
  u32 val2;
  u32 val3;
  if (9 == arg1) {
    func_0800F528(*(u32 *)(arg0 + 0x100));
    func_080CCE58(*(u32 *)(arg0 + 0x7c),0x086678A0,0x160,1);
  }
  else {
    val2 = *(u32 *)(arg0 + 0x104);
    val = func_080CE184(arg0,arg1,0);
    func_0800FCDC(val2,val);
    func_0800F124();
    val3 = *(u32 *)(arg0 + 0x7c);
    val = func_080CE184(arg0,arg1,0);
    func_080CC728(val3,val,0x086678A0,0x160,1);
  }
  func_0809ACC0(*(int *)(arg0 + 8) + 0x00001AA8,100);
  func_080A0A54(*(int *)(8 + arg0) + 0x00001CD4,1);
}
