/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101080a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step_a_101080a0.h"

void YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step_a(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((*(uint32_t *)((char *)(param_1) + 0u)) & 0x40) == 0) {
        *(uint32_t *)((char *)(param_1) + 96u) = (uint32_t)(param_2);
;
        *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)) | 0x40);
;
        *(uint32_t *)((char *)(param_1) + 100u) = (uint32_t)(param_3);
;
        *out_eax = (uint32_t)(1); return;
      }
      *(uint32_t *)((char *)(param_1) + 100u) = (uint32_t)(param_3);
;
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
