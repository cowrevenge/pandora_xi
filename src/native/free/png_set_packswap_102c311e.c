/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c311e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_packswap_102c311e.h"

void png_set_packswap(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint8_t *)((char *)(param_1) + 295u)) < 8) {
        *(uint8_t *)((char *)(param_1) + 114u) = (uint8_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 114u)) | 1);
;
      }
      return;
/* COW_LIFTED END */
}
