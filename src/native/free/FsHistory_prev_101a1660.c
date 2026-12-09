/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsHistory_prev_101a1660.h"

void FsHistory_prev(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int32_t)(*(uint32_t *)((char *)(param_1) + 1560u)) < (int32_t)(*(uint32_t *)((char *)(param_1) + 1556u))) {
        *(uint32_t *)((char *)(param_1) + 1560u) = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 1560u)) + 1);
;
        *out_eax = (uint32_t)(1); return;
      }
      *out_eax = (uint32_t)(0xffffffff); return;
/* COW_LIFTED END */
}
