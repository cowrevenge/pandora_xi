/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101249e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_fn_101249e0_101249e0.h"

void CTkMouse_fn_101249e0(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((*(uint32_t *)((char *)(param_1) + 100u)) & 1) == 0) {
        *(uint32_t *)((char *)(param_1) + 88u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 88u)) ^ 1);
;
        *(uint32_t *)((char *)(param_1) + 100u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 100u)) | 1);
;
      }
      return;
/* COW_LIFTED END */
}
