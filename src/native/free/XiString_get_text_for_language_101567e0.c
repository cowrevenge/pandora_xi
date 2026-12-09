/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101567e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiString_get_text_for_language_101567e0.h"

void XiString_get_text_for_language(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((*(uint32_t *)((char *)(param_1) + 4u)) == 2) || ((*(uint32_t *)((char *)(param_1) + 4u)) == 3)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(uintptr_t)((uint32_t)((*(uint32_t *)((char *)(param_1) + 24u)))); return;
/* COW_LIFTED END */
}
