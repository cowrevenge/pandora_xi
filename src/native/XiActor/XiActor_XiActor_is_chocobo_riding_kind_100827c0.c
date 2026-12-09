/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100827c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_is_chocobo_riding_kind_100827c0.h"

void XiActor_XiActor_is_chocobo_riding_kind(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((*(uint32_t *)((char *)(param_1) + 164u)) == 3) || ((*(uint32_t *)((char *)(param_1) + 164u)) == 4)) {
        *out_eax = (uint32_t)(1); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
