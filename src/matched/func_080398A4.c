#include "types.h"
#define NULL 0

extern void func_0809B114();
extern void func_08020038();
extern u32 *func_080005D4();
extern void func_08000608();
extern u32 func_080D3914();
extern u32 func_08039D5C();
extern void func_08020080();
extern u32 func_08039D4C();
extern void func_080321B0();
u32 func_080398A4(int param_1, u32 param_2, u32 param_3) {
    int iVar1;
    int *piVar2;
    u32 uVar3;
    u32 uVar4;
    u32 uVar5;
    u32 *puVar6;
    u32 *p;
    u8 auStack_18[8];
    func_0809B114(auStack_18, param_3);
    func_08020038(param_1, param_2, auStack_18, 0x000009C7);
    *(u32 *)(param_1 + 0x14) = 0x080E74DC;
    *(u32 *)(param_1 + 0x34) = param_3;
    p = (u32 *)(param_1 + 0x38);
    iVar1 = 4;
    do {
        *p = 0;
        p = p + 1;
        iVar1 = iVar1 - 1;
    } while (iVar1 != -1);
    puVar6 = func_080005D4(4);
    *puVar6 = 0x080E74CC;
    if (puVar6 != *(u32 **)(param_1 + 0x38)) {
        func_08000608();
    }
    *(u32 **)(param_1 + 0x38) = puVar6;
    puVar6 = func_080005D4(4);
    *puVar6 = 0x080E74BC;
    if (puVar6 != *(u32 **)(param_1 + 0x3c)) {
        func_08000608();
    }
    *(u32 **)(param_1 + 0x3c) = puVar6;
    puVar6 = func_080005D4(4);
    *puVar6 = 0x080E74AC;
    if (puVar6 != *(u32 **)(param_1 + 0x40)) {
        func_08000608();
    }
    *(u32 **)(param_1 + 0x40) = puVar6;
    puVar6 = func_080005D4(4);
    *puVar6 = 0x080E749C;
    if (puVar6 != *(u32 **)(param_1 + 0x44)) {
        func_08000608();
    }
    *(u32 **)(param_1 + 0x44) = puVar6;
    puVar6 = func_080005D4(4);
    *puVar6 = 0x080E748C;
    if (puVar6 != *(u32 **)(param_1 + 0x48)) {
        func_08000608();
    }
    *(u32 **)(param_1 + 0x48) = puVar6;
    piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x34) + 0xc) * 4 + param_1 + 0x38);
    uVar3 = func_080D3914(piVar2, param_1, *(u32 *)(*piVar2 + 0xc));
    uVar4 = func_08039D5C(param_1, uVar3);
    func_08020080(param_1, uVar4);
    uVar5 = func_08039D4C(param_1, uVar3);
    if (*(u16 *)(param_1 + 0x22) != uVar5) {
        func_080321B0(param_1, uVar5);
    }
    *(u32 *)(param_1 + 0x4c) = uVar3;
    *(u32 *)(param_1 + 0x50) = *(u8 *)(param_1 + 0x20);
    return param_1;
}
