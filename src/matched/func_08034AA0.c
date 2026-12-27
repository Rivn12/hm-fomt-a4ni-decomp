#include "types.h"
#define NULL 0

struct Sub { s32 flg:2; };
extern void func_0803260C();
extern struct Sub func_0805E8F0();
void func_08034AA0(int param_1) {
    func_0803260C(param_1);
    if (*(u16 *)(param_1 + 0xd0) != 0) {
        if (*(u8 *)(param_1 + 0xcb) == 0) {
            if (func_0805E8F0(param_1 + 0xb4).flg < 0) {
                *(u8 *)(param_1 + 0xc8) = 1;
            }
        } else {
            *(u8 *)(param_1 + 0xcb) = 0;
        }
        *(u16 *)(param_1 + 0xd0) -= 1;
    }
}
