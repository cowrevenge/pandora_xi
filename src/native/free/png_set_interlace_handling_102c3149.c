/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3149.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_interlace_handling_102c3149.h"

void png_set_interlace_handling(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint8_t *)((char *)(param_1) + 291u)) == '\0') {
        *out_eax = (uint32_t)(1); return;
      }
      *(uint32_t *)((char *)(param_1) + 112u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 112u)) | 2);
;
      *out_eax = (uint32_t)(7); return;
/* COW_LIFTED END */
}
