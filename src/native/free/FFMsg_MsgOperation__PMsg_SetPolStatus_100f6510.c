/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f6510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_SetPolStatus_100f6510.h"

void FFMsg_MsgOperation__PMsg_SetPolStatus(uint32_t *param_1, uint32_t param_2, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uint32_t uVar2;
    int iVar3;
    switch(param_2) {
      case 0:
        uVar1 = ((uint32_t (*)(void))(uintptr_t)0x1031012bu)();
    uVar2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x103100a7u)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 212u))), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 216u))), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 220u))), 0, (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 224u))), uVar1));
        *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(uVar2);
;
        *(uint16_t *)((char *)(param_1) + 16u) = (uint16_t)(0);
;
        *out_eax = (uint32_t)(0x16); return;
      case 1:
        break;
      case 2:
        if (((int32_t)(-1) < (int32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 12u))))) {
          ((uint32_t (*)(uint32_t))(uintptr_t)0x103103d5u)((uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 12u))));
          *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0xffffffff);
;
        }
        *out_eax = (uint32_t)(6); return;
      case 3:
        *out_eax = (uint32_t)(3); return;
      default:
        *out_eax = (uint32_t)(0x15); return;
      }
    iVar3 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 12u)));
      if (iVar3 < 0) {
        *(uint16_t *)((char *)(param_1) + 16u) = (uint16_t)(uintptr_t)((int16_t)(*(uint16_t *)((char *)(param_1) + 16u)) + 1);
;
        if ((*(uint16_t *)((char *)(param_1) + 16u)) < 0x3d) {
          uVar1 = ((uint32_t (*)(void))(uintptr_t)0x1031012bu)();
    uVar2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x103100a7u)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 212u))), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 216u))), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 220u))), 0, (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 224u))), uVar1));
          *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(uVar2);
;
          *out_eax = (uint32_t)(0x16); return;
        }
        *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(iVar3);
;
        *out_eax = (uint32_t)(5); return;
      }
      iVar3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x103100b2u)(iVar3);
      if (iVar3 == 0) {
        *out_eax = (uint32_t)(0x16); return;
      }
      if (iVar3 < 0) {
        *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(iVar3);
;
        *out_eax = (uint32_t)(5); return;
      }
      *out_eax = (uint32_t)(0x17); return;
/* COW_LIFTED END */
}
