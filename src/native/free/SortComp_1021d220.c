/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021d220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SortComp_1021d220.h"

void SortComp(uint32_t *param_1, uint32_t *param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 0u)));
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)));
      if (uVar2 == uVar1) {
    uVar1 = (uint32_t)(uintptr_t)((uint32_t)(uint16_t)(*(uint32_t *)((char *)(param_1) + 4u)));
    uVar2 = (uint32_t)(uintptr_t)((uint32_t)(uint16_t)(*(uint32_t *)((char *)(param_2) + 4u)));
      }
      *out_eax = (uint32_t)(uVar1 - uVar2); return;
/* COW_LIFTED END */
}
