/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c7e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IsGameStatus_101c7e20.h"

void IsGameStatus(uint32_t *param_1, uint32_t *out_eax)
{
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    int iVar3;
    int iVar4;
    uint32_t piVar5;
    uint32_t puVar6;
    uint32_t uVar7;
    iVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 8u)));
      iVar3 = 0;
      if (0 < iVar1) {
    piVar5 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 16u)));
        do {
          if (xi_ld32(XI_PTR(unsigned char *, piVar5) + (0)) == -2) {
            *out_eax = (uint32_t)(iVar3); return;
          }
          iVar3 = iVar3 + 1;
          piVar5 = piVar5 + 4u * (uint32_t)(1);
        } while (iVar3 < iVar1);
      }
    puVar6 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 16u)));
      iVar4 = 1;
      iVar3 = 0;
      uVar7 = xi_ld32(XI_PTR(unsigned char *, puVar6) + (0));
      if (1 < iVar1) {
        do {
          puVar6 = puVar6 + 4u * (uint32_t)(1);
          uVar2 = xi_ld32(XI_PTR(unsigned char *, puVar6) + (0));
          if ((-1 < (int)uVar2) && (uVar2 < uVar7)) {
            iVar3 = iVar4;
            uVar7 = uVar2;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar1);
      }
      *out_eax = (uint32_t)(iVar3); return;
/* COW_LIFTED END */
}
