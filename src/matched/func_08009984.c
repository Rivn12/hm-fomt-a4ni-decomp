#include "types.h"
#define NULL 0

struct Node { struct Node *prev; struct Node *next; };
struct List { u8 pad[0xc]; struct Node *head; struct Node *tail; };
void func_08009984(int arg0) {
    u32 *p = *(u32 **)(arg0 + 0xc);
    u32 *end = (u32 *)(arg0 + 0x10);
    while (p != end) {
        u32 *cur = p;
        p = (u32 *)p[1];
        cur[0] = 0;
        cur[1] = 0;
    }
    *(u32 *)(arg0 + 0xc) = arg0 + 0x10;
    *(u32 *)(arg0 + 0x10) = arg0 + 0xc;
}
