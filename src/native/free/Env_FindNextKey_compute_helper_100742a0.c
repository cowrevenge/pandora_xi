/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100742a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Env_FindNextKey_compute_helper_100742a0.h"

void Env_FindNextKey_compute_helper(uint32_t *param_1, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = (*out_ecx);
*out_ecx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
