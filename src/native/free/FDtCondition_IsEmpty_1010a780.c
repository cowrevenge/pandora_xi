/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtCondition_IsEmpty_1010a780.h"

void FDtCondition_IsEmpty(uint32_t *param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint32_t *)((char *)(param_1) + 0u)) == 0) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
      }
      if ((*(uint32_t *)((char *)(param_1) + 12u)) == 0) {
        *out_eax = (uint32_t)(1); return;
      }
      if ((*(uint32_t *)((char *)(param_1) + 24u)) == 3) {
        *out_eax = (uint32_t)(1); return;
      }
      *out_eax = (uint32_t)(uintptr_t)((uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)((*(uint32_t *)((char *)(param_1) + 28u)) == 6) & 0xffu))); return;
/* COW_LIFTED END */
}
