#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
void func_080BEA34(int arg0) {
  int val;
  *(u32 *)(arg0 + 0x5a0) = 0;
  val = 0x000005A4;
  *(u32 *)(arg0 + 0x000005A4) = 0;
  *(u32 *)(arg0 + 0x5a8) = 0;
  *(u32 *)(arg0 + val + 8) = 0;
  *(u8 *)(arg0 + 0x5fb) = 0;
  *(u8 *)(arg0 + val + 0x56) = 0;
  *(u8 *)(arg0 + 0x5f9) = 0;
  *(u8 *)(arg0 + val + 0x54) = 0;
  *(u8 *)(arg0 + 0x5fd) = 0x3c;
  *(u8 *)(arg0 + 0x000005FE) = 0;
  *(u8 *)(arg0 + 0x5ff) = 0;
  *(u8 *)(arg0 + 0x608) = 0x85;
  val = 0x00000609;
  *(u8 *)(arg0 + 0x00000609) = 0;
  *(u8 *)(arg0 + 0x60a) = 0;
  *(u8 *)(arg0 + val + 2) = 0;
  *(u8 *)(arg0 + 0x60e) = 1;
  *(u8 *)(arg0 + 0x60c) = 0;
  *(u8 *)(arg0 + 0x60d) = 1;
  *(u8 *)(arg0 + 0x0000060F) = 0;
  *(u8 *)(arg0 + 0x610) = 0;
}
