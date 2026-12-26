/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102374c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NameGenReadAlloc_102374c0.h"

void NameGenReadAlloc(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_1 == 0) && (param_2 != 0)) {
        XI_GLOBAL(uint32_t, 0x10668fe0u) = (uint32_t)(0);
;
        *out_eax = (uint32_t)((uint32_t)0x0); return;
      }
      *out_eax = (uint32_t)(0x10668ee8u); return;
/* COW_LIFTED END */
}
