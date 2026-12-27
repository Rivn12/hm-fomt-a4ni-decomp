#include "types.h"
void func_0802C908(u32 *param_1) {
  u8 bVar1;
  char cVar2;
  int *piVar3;
  u32 uVar4;
  char *pcVar5;
  u8 *pbVar6;
  u32 *puVar7;
  u32 *puVar8;
  if ((*(u8 *)((int)param_1 + 0x41) != 0) &&
     (pbVar6 = (u8 *)(param_1 + 0x10),
     (int)(u32)*pbVar6 < (int)(*(u8 *)((int)param_1 + 0x41) - 1))) {
    pcVar5 = (char *)((int)param_1 + 0x42);
    cVar2 = *pcVar5;
    *pcVar5 = cVar2 + '\x01';
    if ((char)(cVar2 + '\x01') == '\x14') {
      *pcVar5 = '\0';
      bVar1 = *pbVar6;
      *pbVar6 = bVar1 + 1;
      if ((u8)(bVar1 + 1) == 5) {
        piVar3 = (int *)func_080D3910((int *)*param_1,*(u32 *)(*(int *)*param_1 + 0x14c));
        puVar7 = (u32 *)*piVar3;
        puVar8 = (u32 *)piVar3[1];
        for (; puVar7 != puVar8; puVar7 = puVar7 + 1) {
          cVar2 = func_08008CD0(*puVar7);
          if (cVar2 == '\0') {
            uVar4 = *puVar7;
            goto LAB_0802c978;
          }
        }
        uVar4 = puVar8[-1];
LAB_0802c978:
        func_08008B6C(uVar4,0xb8);
      }
    }
  }
}
