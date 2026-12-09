/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseAllocator_Alloc_10265270.h"

void CBaseAllocator_Alloc(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((((int32_t)((*(uint32_t *)((char *)(param_1) + 56u))) < (int32_t)(1))) || (((int32_t)((*(uint32_t *)((char *)(param_1) + 64u))) < (int32_t)(1)))) ||
         (((int32_t)((*(uint32_t *)((char *)(param_1) + 68u))) < (int32_t)(1)))) {
        *out_eax = (uint32_t)(0x80040212); return;
      }
      *out_eax = (uint32_t)(uintptr_t)((uint32_t)((uint32_t)((*(uint32_t *)((char *)(param_1) + 76u)) == 0))); return;
/* COW_LIFTED END */
}
