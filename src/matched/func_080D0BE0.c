#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080D0F4E();
struct Item { u8 data[0x20]; };
struct Container {
  u8 pad[0x34];
  int a;
  int b;
  struct Item items[1];
};
void func_080D0BE0(void) {
  int val;
  struct Container *c = *(struct Container **)0x03000420;
  if (c->a != c->b) {
    val = func_080D0F4E(c->a + 1, 10);
    c->a = val;
    *(struct Item **)0x0300041C = &c->items[val];
  }
}
