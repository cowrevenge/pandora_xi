/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101076e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaClrQueryName_101076e0.h"

void FFWCaClrQueryName(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((*(uint32_t *)((char *)(param_1) + 0u)) & 1) == 0) {
        *out_eax = (uint32_t)((0x0u & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *(uint8_t *)((char *)(param_1) + 12u) = (uint8_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)) & 0xfffffffe);
;
      *out_eax = (uint32_t)((0x0u & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
