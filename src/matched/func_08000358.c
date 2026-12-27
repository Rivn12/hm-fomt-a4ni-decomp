/* func_08000358 @ 0x08000358 — MATCH 100% (agbcc_O2) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef long long s64;
typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u64 undefined5;
typedef u64 undefined6;
typedef u64 undefined7;
typedef u64 undefined8;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 uint3;
typedef s32 int3;
typedef u32 bool;
typedef int (*code)();
#define true 1
#define false 0
int func_080006A4();
void func_08000358(u32 param_1) {
  volatile u16 *puVar1;
  u32 uStack_10;
  func_080006A4(param_1, 0, 0x080E862C, 0x20);
  puVar1 = (volatile u16 *)0x03000400;
  if (*puVar1 == 0) {
    uStack_10 = 0;
    func_080006A4(param_1, 0x20, &uStack_10, 4);
    if (*puVar1 == 0) {
      func_080006A4(param_1, 0x24, &uStack_10, 4);
    }
  }
}
