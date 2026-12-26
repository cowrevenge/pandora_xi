/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101abe90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_do_clearCompletionBuffer_101abe90.h"
#include "FsPhraseConstructor_clearCompletionBuffer_101acf90.h"

void FsPhraseConstructor_do_clearCompletionBuffer(uint32_t *param_1, uint32_t in_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
*out_esi = (*out_ecx);
*out_ebx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 164u)));
      if (iVar1 == 0) {
        *(uint8_t *)((char *)(param_1) + 0u) = (uint8_t)(0);
;
        *(uint8_t *)((char *)(param_1) + 1u) = (uint8_t)(0);
;
        *(uint8_t *)((char *)(param_1) + 2u) = (uint8_t)(0);
;
        *(uint8_t *)((char *)(param_1) + 3u) = (uint8_t)(0);
;
        *(uint8_t *)((char *)(param_1) + 4u) = (uint8_t)(0);
;
        *(uint32_t *)((char *)(param_1) + 56u) = (uint32_t)(0);
;
        *(uint32_t *)((char *)(param_1) + 112u) = (uint32_t)(0);
;
        return;
      }
      if (iVar1 != 0) {
        *(uint32_t *)((char *)(param_1) + 164u) = (uint32_t)(iVar1 + -1);
;
      }
      (FsPhraseConstructor_clearCompletionBuffer(XI_CAST(uint32_t *, (*out_ecx)), &pnx_callee_eax), pnx_callee_eax);
      *(uint8_t *)((char *)(param_1) + 0u) = (uint8_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 1u) = (uint8_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 2u) = (uint8_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 3u) = (uint8_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 4u) = (uint8_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 3192u) = (uint8_t)(1);
;
      *(uint32_t *)((char *)(param_1) + 56u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 112u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
