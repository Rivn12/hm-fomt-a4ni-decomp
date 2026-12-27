#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_0809ED64(int arg0)

{
  u8 val;
  u8 val2;
  
  switch(((u32)*(u8 *)(arg0 + 0x14) << 26) >> 26) {
  case 4:
    val = *(u8 *)(arg0 + 0x15);
    val2 = 2;
    break;
  default:
    goto case_0809EE12;
  case 9:
    val = *(u8 *)(arg0 + 0x15);
    val2 = 4;
    break;
  case 0xe:
    val = *(u8 *)(arg0 + 0x15);
    val2 = 8;
    break;
  case 0x13:
    val = *(u8 *)(arg0 + 0x15);
    val2 = 0x10;
    break;
  case 0x18:
    val = *(u8 *)(arg0 + 0x15);
    val2 = 0x20;
    break;
  case 0x1d:
    val = *(u8 *)(arg0 + 0x15);
    val2 = 0x40;
  }
  *(u8 *)(arg0 + 0x15) = val | val2;
case_0809EE12:
  *(u8 *)(arg0 + 0x14) = *(s8 *)(arg0 + 0x14) & 0xc0;
  return 0;
}
