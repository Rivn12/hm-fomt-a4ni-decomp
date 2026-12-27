#include "types.h"
#define TRUE 1
#define FALSE 0
#define true 1
#define false 0
#define NULL ((void *)0)
extern u32 func_080C7F58();

struct S_0807DDC4 {
    u32 unk0;
    u32 unk4;
    u8 pad8[0x6A4 - 8];
    u32 unk6a4;
    u8 pad6a8[0x6a8 - 0x6a8];
    u8 unk6a8_arr[0x64];
    u8 unk70c;
};

/* 0xd5 * 8 = 0x6a8. 0x6a8 + 0x64 = 0x70c. */
struct S_0807DDC4_V2 {
    u32 unk0;
    u32 unk4;
    u8 pad8[0x6A4 - 8];
    u32 unk6a4;
    u8 unk6a8;
    u8 pad6a9[0x63];
    u32 unk70c;
};

s32 func_0807DDC4(struct S_0807DDC4_V2 *p, u32 unused, u32 val5) {
    func_080C7F58();
    p->unk4 = 0x080E7C08;
    p->unk6a4 = val5;
    p->unk6a8 = 0;
    p->unk70c = 0;
    return (s32)p;
}
