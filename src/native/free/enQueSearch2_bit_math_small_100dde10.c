/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dde10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "enQueSearch2_bit_math_small_100dde10.h"

void enQueSearch2_bit_math_small(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u)));
      if (((int32_t)(iVar1) < (int32_t)((*(uint32_t *)((char *)(param_1) + 12u))))) {
        iVar1 = -iVar1;
      }
      else {
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)) - iVar1);
      }
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 12u)) + iVar1);
      if (((int32_t)((*(uint32_t *)((char *)(param_1) + 20u))) < (int32_t)(iVar1))) {
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(iVar1 - (*(uint32_t *)((char *)(param_1) + 20u)))); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
